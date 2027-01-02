/* 1.00: UART/debug-port object, -mno-split-addresses; the psp-0.10.4 object (movz/movn) starts at 0x3580 (reboot_003580.c) */
/* compiler[100]: 1.3.1 */
/* compiler[150,151]: 1.6.1 */
/* cflags[100]: -O2 -mno-split-addresses -g */
/* cflags[150,151]: -O2 -frename-registers -mno-split-addresses -g */
/* -mno-split-addresses: see reboot.c */
/* -g: as in 1.00; func_000040CC stores to 0x30(reg) right before a jal whose delay slot is a nop, which only the
   block label kept by -g explains */
/* -g: cc1 marks the start of the block with its own local in func_000040CC with a label, which keeps the
   assembler from moving the store before it into the delay slot of the following jal; no other code changes */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/reboot_nand", func_00003ABC);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003B3C);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003B48);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003B78);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003BC4);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003CA8);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003D8C);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003E7C);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003ED8);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003F0C);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003F18);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003F58);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00004034);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00004090);

INCLUDE_ASM("nonmatchings/reboot_nand", func_000040C4);

void func_000030F0(s32 mode) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    s32 v;

    if (mode == 0) {
        hw[11] = hw[11] & ~0x10;
        return;
    }
    hw[11] = hw[11] | 0x10;
    switch (mode) {
    case 8:
        v = 9;
        break;
    case 16:
        v = 0x12;
        break;
    case 24:
        v = 0x1B;
        break;
    case 28:
        v = 0x24;
        break;
    case 4:
    default:
        hw[13] = 0;
        return;
    }
    hw[13] = v;
}

/* starts the debug UART at 9600 baud, once */
s32 func_000040CC(void) {
    volatile u32 *hw;
    s32 intr;

    if (D_00014CFC <= 0) {
        intr = func_00002C2C();
        *(volatile u32 *)0xBC100050 |= 0x4000;
        *(volatile u32 *)0xBC100058 |= 0x200;
        *(volatile u32 *)0xBC100078 |= 0x80000;
        __asm__ volatile("sync");
        func_0000326C(9600);
        hw = (volatile u32 *)0xBE4C0000;
        hw[11] = 0x60;
        hw[12] = *(volatile u32 *)0xBE4C0030 | 0x301;
        {   /* inner block with its own local: the only matching form, reproduces the original source */
            s32 intr2;

            func_000030F0(4);
            intr2 = func_00002C2C();
            hw[17] = hw[17] | 0x7FF;
            func_00002C58(intr2);
        }
        func_00002C58(intr);
        D_00014CFC++;
    }
    return 0;
}

s32 func_0000326C(s32 baud) {
    volatile u32 *uart = (volatile u32 *)0xBE4C0000;
    u32 div = 96000000 / baud;
    s32 intr = func_00002C2C();
    uart[9] = div >> 6;
    uart[10] = (div + 32) & 0x3F;
    func_00002C58(intr);
    return 0;
}

s32 func_00004244(s8 c) {
    if (*(volatile u32 *)0xBE4C0018 & 0x20) {
        return -1;
    }
    *(volatile u32 *)0xBE4C0000 = c;
    return 0;
}

s32 func_000032F8(s8 no) {
    do {

    } while (func_00004244((s32) no) < 0);
    return 0;
}

s32 func_00004298(u8 *buf, s32 n)
{
    s32 i;

    for (i = 0; i < n; i++) {
        if (*buf == '\n') {
            if (func_000032F8('\r') < 0)
                return -1;
        }
        if (func_000032F8(*buf) < 0)
            return -1;
        buf++;
    }
    return 0;
}

s32 func_000033C4(void) {
    if (*(volatile u32 *)0xBE4C0018 & 0x10) {
        return -1;
    }
    return *(volatile u32 *)0xBE4C0000 & 0xFF;
}

s32 func_000033EC(void) {
    s32 c;

    do {
        c = func_000033C4();
    } while (c < 0);
    return c;
}

s32 func_0000436C(u8 *buf, s32 n) {
    s32 i;
    s32 c;

    for (i = 0; i < n; i++) {
        c = func_000033EC();
        if (c < 0) {
            break;
        }
        *buf++ = c;
    }
    return i;
}

void func_000043B8(void) {
    func_000040CC();
}

void func_0000348C(s8 no) {
    func_000032F8(no);
}

s32 func_000043FC(s32 unused, s32 a1, s32 a2) {
    return func_00004298(a1, a2);
}

s32 func_0000441C(s32 unused, s32 a1, s32 a2) {
    return func_0000436C(a1, a2);
}

s32 func_0000443C(void) {
    return 0;
}

s32 func_00004444(void) {
    return 0;
}

void func_000044D0(void *p, s32 c)
{
    struct { s16 fd; s16 cnt; u8 data[0x100]; } *b = p;

    if (c == 0x200) {
        b->cnt = 0;
        return;
    }
    if (c == 0x201) {
        if (b->cnt > 0)
            func_000043FC(b->fd, (s32)b->data, b->cnt);
        return;
    }
    b->cnt++;
    b->data[b->cnt - 1] = c;
    if (b->cnt == 0xFF) {
        b->cnt = 0;
        func_000043FC(b->fd, (s32)b->data, 0xFF);
    }
}
#else
INCLUDE_ASM("nonmatchings/reboot_nand", func_00003ABC);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003B3C);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003B48);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003B78);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003BC4);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003CA8);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003D8C);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003E7C);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003ED8);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003F0C);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003F18);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00003F58);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00004034);

INCLUDE_ASM("nonmatchings/reboot_nand", func_00004090);

INCLUDE_ASM("nonmatchings/reboot_nand", func_000040C4);

static inline s32 uart_set_baud(s32 bps) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    u32 div = 96000000 / bps;
    s32 intr = func_00002C2C();

    hw[9] = div >> 6;
    hw[10] = (div + 32) & 0x3F;
    func_00002C58(intr);
    return 0;
}

s32 func_000040CC(void) {
    volatile u32 *hw;
    s32 intr;
    s32 v; /* one local for both read-modify-writes: the only matching form found */

    if (D_00014CFC <= 0) {
        intr = func_00002C2C();
        *(volatile u32 *)0xBC100050 |= 0x4000;
        *(volatile u32 *)0xBC100058 |= 0x200;
        *(volatile u32 *)0xBC100078 |= 0x80000;
        __asm__ volatile("sync");
        uart_set_baud(9600);
        hw = (volatile u32 *)0xBE4C0000;
        hw[11] = 0x60;
        v = hw[12];
        v |= 0x301;
        hw[12] = v;
        {
            s32 intr2;

            func_0000444C(4);
            intr2 = func_00002C2C();
            hw[17] = hw[17] | 0x7FF;
            func_00002C58(intr2);
        }
        func_00002C58(intr);
        v = D_00014CFC;
        D_00014CFC = v + 1;
    }
    return 0;
}

s32 func_000041E4(s32 bps) {
    return uart_set_baud(bps);
}

static inline s32 uart_putc(s8 c) {
    if (*(volatile u32 *)0xBE4C0018 & 0x20) {
        return -1;
    }
    *(volatile u32 *)0xBE4C0000 = c;
    return 0;
}

static inline s32 uart_putc_wait(s8 c) {
    while (uart_putc(c) < 0) {
    }
    return 0;
}

static inline s32 uart_getc(void) {
    if (*(volatile u32 *)0xBE4C0018 & 0x10) {
        return -1;
    }
    return *(volatile u32 *)0xBE4C0000 & 0xFF;
}

static inline s32 uart_getc_wait(void) {
    s32 c;

    do {
        c = uart_getc();
    } while (c < 0);
    return c;
}

s32 func_00004244(s8 c) {
    return uart_putc(c);
}

s32 func_00004270(s8 c) {
    return uart_putc_wait(c);
}

s32 func_00004298(u8 *buf, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (*buf == '\n') {
            if (uart_putc_wait('\r') < 0)
                return -1;
        }
        if (uart_putc_wait(*buf++) < 0)
            return -1;
    }
    return 0;
}

s32 func_00004314(void) {
    return uart_getc();
}

s32 func_0000433C(void) {
    return uart_getc_wait();
}

s32 func_0000436C(u8 *buf, s32 n) {
    s32 i;
    s32 c;

    for (i = 0; i < n; i++) {
        c = uart_getc_wait();
        if (c < 0) {
            break;
        }
        *buf++ = c;
    }
    return i;
}

void func_000043B8(void) {
    func_000040CC();
}

s32 func_000043D4(s8 c) {
    return uart_putc_wait(c);
}

s32 func_000043FC(s32 unused, s32 a1, s32 a2) {
    return func_00004298(a1, a2);
}

s32 func_0000441C(s32 unused, s32 a1, s32 a2) {
    return func_0000436C(a1, a2);
}

s32 func_0000443C(void) {
    return 0;
}

s32 func_00004444(void) {
    return 0;
}

void func_0000444C(s32 mode) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    s32 v;

    if (mode == 0) {
        hw[11] = hw[11] & ~0x10;
        return;
    }
    hw[11] = hw[11] | 0x10;
    switch (mode) {
    case 8:
        v = 9;
        break;
    case 16:
        v = 0x12;
        break;
    case 24:
        v = 0x1B;
        break;
    case 28:
        v = 0x24;
        break;
    case 4:
    default:
        hw[13] = 0;
        return;
    }
    hw[13] = v;
}

void func_000044D0(void *p, s32 c)
{
    struct { s16 fd; s16 cnt; u8 data[0x100]; } *b = p;

    if (c == 0x200) {
        b->cnt = 0;
        return;
    }
    if (c == 0x201) {
        if (b->cnt > 0)
            func_000043FC(b->fd, (s32)b->data, b->cnt);
        return;
    }
    b->cnt++;
    b->data[b->cnt - 1] = c;
    if (b->cnt == 0xFF) {
        b->cnt = 0;
        func_000043FC(b->fd, (s32)b->data, 0xFF);
    }
}
#endif
