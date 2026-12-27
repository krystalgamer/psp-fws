/* cflags[150,152]: -O2 -frename-registers */
/* cflags: -O2 */
#include "common.h"
#include "uart4_decls.h"

#if FW_VERSION < 150
s32 sceKernelUart4SetBps(s32 bps) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    u32 div = 96000000 / bps;
    s32 intr = sceKernelCpuSuspendIntr();

    hw[9] = div >> 6;
    hw[10] = (div + 32) & 0x3F;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelUart4PostChar(s8 c) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;

    if (hw[6] & 0x20)
        return -1;
    hw[0] = c;
    return 0;
}

s32 sceKernelUart4SendChar(s8 arg0) {
    do {

    } while (sceKernelUart4PostChar(arg0) < 0);
    return 0;
}

s32 sceKernelUart4SendBytes(const u8 *buf, s32 len) {
    const u8 *p = buf;
    s32 i;

    for (i = 0; i < len; i++) {
        if (*p == '\n') {
            if (sceKernelUart4SendChar('\r') < 0)
                return -1;
        }
        if (sceKernelUart4SendChar(*p) < 0)
            return -1;
        p++;
    }
    return 0;
}

s32 func_00000458(void) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;

    if (hw[6] & 0x10)
        return -1;
    return hw[0] & 0xFF;
}

s32 func_00000480(void) {
    s32 c;

    do {
        c = func_00000458();
    } while (c < 0);
    return c;
}

s32 func_0000034C(u8 *buf, s32 len) {
    s32 i;
    s32 c;

    for (i = 0; i < len; i++) {
        c = func_00000480();
        if (c < 0)
            break;
        *buf++ = c;
    }
    return i;
}

void func_00000504(void) {
    sceKernelUart4Init();
}

void sceKernelUart4SendCharFix(s8 arg0) {
    sceKernelUart4SendChar(arg0);
}

s32 sceKernelUart4SendBytesFix(s32 port, const void *data, s32 len) {
    return sceKernelUart4SendBytes(data, len);
}

s32 sceKernelUart4ReceiveBytesFix(s32 port, void *data, s32 len) {
    return func_0000034C(data, len);
}

s32 module_bootstart(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelUart4Init();
    sceKernelRegisterDebugPutchar(&func_00000000);
    sceKernelRegisterDebugWrite(&sceKernelUart4SendBytesFix);
    sceKernelRegisterDebugRead(&sceKernelUart4ReceiveBytesFix);
    sceKernelDebugEchoSet(1);
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}
#elif FW_VERSION == 150 || FW_VERSION == 152
s32 sceKernelUart4SetBps(s32 bps) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    u32 div = 96000000 / bps;
    s32 intr = sceKernelCpuSuspendIntr();

    hw[9] = div >> 6;
    hw[10] = (div + 32) & 0x3F;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelUart4PostChar(s8 c) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;

    if (hw[6] & 0x20)
        return -1;
    hw[0] = c;
    return 0;
}

static inline s32 _postChar(s8 c) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;

    if (hw[6] & 0x20)
        return -1;
    hw[0] = c;
    return 0;
}

static inline s32 _sendChar(s8 arg0) {
    do {
    } while (_postChar(arg0) < 0);
    return 0;
}

s32 sceKernelUart4SendChar(s8 arg0) {
    return _sendChar(arg0);
}

s32 sceKernelUart4SendBytes(const u8 *buf, s32 len) {
    const u8 *p = buf;
    s32 i;

    for (i = 0; i < len; i++) {
        if (*p == '\n') {
            if (_sendChar('\r') < 0)
                return -1;
        }
        if (_sendChar(*p++) < 0)
            return -1;
    }
    return 0;
}

s32 func_000002F4(void) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;

    if (hw[6] & 0x10)
        return -1;
    return hw[0] & 0xFF;
}

s32 func_0000031C(void) {
    s32 c;

    do {
        while (*(volatile u32 *)0xBE4C0018 & 0x10)
            ;
        c = *(volatile u32 *)0xBE4C0000 & 0xFF;
    } while (c < 0);
    return c;
}

s32 func_0000034C(u8 *buf, s32 len) {
    s32 i = 0;
    while (i < len) {
        s32 c;
        do {
            while (*(volatile u32 *)0xBE4C0018 & 0x10)
                ;
            c = *(volatile u32 *)0xBE4C0000 & 0xFF;
        } while (c < 0);
        *buf++ = c;
        i++;
    }
    return i;
}

void func_00000504(void) {
    sceKernelUart4Init();
}

s32 sceKernelUart4SendCharFix(s8 arg0) {
    return _sendChar(arg0);
}

s32 sceKernelUart4SendBytesFix(s32 port, const void *data, s32 len) {
    return sceKernelUart4SendBytes(data, len);
}

s32 sceKernelUart4ReceiveBytesFix(s32 port, void *data, s32 len) {
    return func_0000034C(data, len);
}

s32 module_bootstart(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelUart4Init();
    sceKernelRegisterDebugPutchar(&func_00000000);
    sceKernelRegisterDebugWrite(&sceKernelUart4SendBytesFix);
    sceKernelRegisterDebugRead(&sceKernelUart4ReceiveBytesFix);
    sceKernelDebugEchoSet(1);
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}

void func_0000047C(s32 mode) {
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

#if FW_VERSION == 152
void func_00000504_v152(void) {
#else
void func_00000504_v150(void) {
#endif
    u32 st;
loop:
    st = *(volatile u32 *)0xBE4C0018;
    if ((st & 0x80) == 0) goto loop;
    if ((st & 8) != 0) goto loop;
    *(volatile u32 *)0xBC100078 &= ~0x80000;
    __asm__ volatile("sync");
}

void func_00000548(void) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    *(volatile u32 *)0xBC100050 |= 0x4000;
    *(volatile u32 *)0xBC100058 |= 0x200;
    *(volatile u32 *)0xBC100078 |= 0x80000;
    hw[9] = 0x9C;
    hw[10] = 0x30;
    hw[11] = 0x70;
    hw[13] = 0;
    hw[12] = 0x301;
    __asm__ volatile("sync");
}
#endif
