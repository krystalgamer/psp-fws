/* 1.00: UART/debug-port object, -mno-split-addresses; the psp-0.10.4 object (movz/movn) starts at 0x3580 (rebooti_003580.c) */
/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 -mno-split-addresses -g */
/* -g (1.00): cc1 marks the start of the block with its own local in func_00003174 with a label, which keeps the
   assembler from moving the store before it into the delay slot of the following jal; no other code changes */
#include "common.h"
#include "rebooti_decls.h"

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002AE0);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002B60);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002B6C);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002B9C);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002BE8);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002CCC);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002DB0);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002EA0);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002EFC);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002F30);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002F3C);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00002F7C);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_00003058);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_000030B4);

INCLUDE_ASM("nonmatchings/rebooti_002AE0", func_000030E8);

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
s32 func_00003174(void) {
    volatile u32 *hw;
    s32 intr;

    if (D_0001527C <= 0) {
        intr = func_00001C2C();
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
            intr2 = func_00001C2C();
            hw[17] = hw[17] | 0x7FF;
            func_00001C58(intr2);
        }
        func_00001C58(intr);
        D_0001527C++;
    }
    return 0;
}

s32 func_0000326C(s32 baud) {
    volatile u32 *uart = (volatile u32 *)0xBE4C0000;
    u32 div = 96000000 / baud;
    s32 intr = func_00001C2C();
    uart[9] = div >> 6;
    uart[10] = (div + 32) & 0x3F;
    func_00001C58(intr);
    return 0;
}

s32 func_000032CC(s8 c) {
    if (*(volatile u32 *)0xBE4C0018 & 0x20) {
        return -1;
    }
    *(volatile u32 *)0xBE4C0000 = c;
    return 0;
}

s32 func_000032F8(s8 arg0) {
    do {

    } while (func_000032CC((s32) arg0) < 0);
    return 0;
}

s32 func_00003328(u8 *buf, s32 n)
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

s32 func_0000340C(u8 *buf, s32 n) {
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

void func_00003470(void) {
    func_00003174();
}

void func_0000348C(s8 arg0) {
    func_000032F8(arg0);
}

s32 func_000034A8(s32 unused, s32 a1, s32 a2) {
    return func_00003328(a1, a2);
}

s32 func_000034C8(s32 unused, s32 a1, s32 a2) {
    return func_0000340C(a1, a2);
}

s32 func_000034E8(void) {
    return 0;
}

s32 func_000034F0(void) {
    return 0;
}

void func_000034F8(void *p, s32 c)
{
    struct { s16 fd; s16 cnt; u8 data[0x100]; } *b = p;

    if (c == 0x200) {
        b->cnt = 0;
        return;
    }
    if (c == 0x201) {
        if (b->cnt > 0)
            func_000034A8(b->fd, (s32)b->data, b->cnt);
        return;
    }
    b->cnt++;
    b->data[b->cnt - 1] = c;
    if (b->cnt == 0xFF) {
        b->cnt = 0;
        func_000034A8(b->fd, (s32)b->data, 0xFF);
    }
}
