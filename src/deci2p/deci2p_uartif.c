#include "common.h"
#include "deci2p.h"

/* interface driver: UART3 for the signals, the shared memory of the external bus for the data */

typedef struct Uart {
    u32 data;
    u32 status;
    u32 unk08[4];
    u32 flags;
    u32 unk1C;
    u32 unk20;
    u32 divInt;
    u32 divFrac;
    u32 lineCtrl;
    u32 ctrl;
    u32 fifoLevel;
    u32 intrMask;
    u32 unk3C[2];
    u32 intrClear;
} Uart;

#define UART3 ((volatile Uart *)0xBE480000)
#define UART_TX_FULL 0x20
#define UART_RX_EMPTY 0x10

typedef struct DualPort {
    u8 unk00[0x10];
    u8 sema;
} DualPort;

#define DUALPORT ((volatile DualPort *)0xB1800000)
#define DUALPORT_RECV 0xB1000000
#define DUALPORT_SEND 0xB1010000

#define INTR_UART3 0x22

/* Uartif.flag */
#define UIF_SENDING 0x1
#define UIF_SEND_OFF 0x10
#define UIF_SEND_READY 0x20
#define UIF_SEND_DONE 0x40
#define UIF_RECEIVING 0x100
#define UIF_RECV_OFF 0x1000
#define UIF_RECV_FOUND 0x2000
#define UIF_RECV_DONE 0x4000

/* Uartif.counter: buffers the host may fill or has filled */
#define UIF_TX_BUSY 0x1
#define UIF_RX_FULL 0x100

/* Uartif.debug */
#define UIF_DEBUG_PACKET 0x100
#define UIF_DEBUG_DATA 0x200

typedef s32 (*UartifFunc)(Uartif *uif, s32 arg, s32 arg2);

s32 func_000072BC(Uartif *uif);
s32 func_00007308(Uartif *uif, void *buf, s32 len);
s32 func_00007428(Uartif *uif);
s32 func_000074BC(Uartif *uif);
s32 func_00007518(Uartif *uif, void *buf, s32 len);
s32 func_00007654(Uartif *uif);
s32 func_000076C4(Uartif *uif);
s32 func_000077E0(Uartif *uif);
s32 func_00007830(Uartif *uif);
s32 func_000078AC(Uartif *uif);
s32 func_000078FC(Uartif *uif);
void func_00007950(Uartif *uif, u32 debug);
void func_00007958(void);
void func_00007974(Uartif *uif);
void func_000079B4(Uartif *uif);
s32 func_00007208(s32 cmd, Uartif *uif, s32 arg, s32 arg2);
void func_000072B4(void);
void func_00007A34(Uartif *uif);
void func_00007AA0(Uartif *uif);
s32 func_00007B78(Uartif *uif);
void func_00007CF0(Uartif *uif, void *src, s32 offset, s32 size);
void func_00007DB8(Uartif *uif, void *dst, s32 offset, s32 size);
void func_00007E80(void);
void func_00007F10(u32 val);
void func_00007F44(u32 baud);
void func_00007FA0(u32 val);
void func_00007FD8(u32 val);
void func_00008010(u32 val);
void func_00008050(s32 level);
void func_000080BC(void);
void func_000080F0(void);
void func_0000815C(s8 c);
void func_000081F0(s8 *c);
void func_00008288(void);
void func_000082B8(void);
s32 func_00008304(void);

UartifFunc g_uartifFuncs[15] = {
    (UartifFunc)func_000072BC, (UartifFunc)func_00007308, (UartifFunc)func_00007428, (UartifFunc)func_000074BC,
    (UartifFunc)func_00007518, (UartifFunc)func_00007654, (UartifFunc)func_000076C4, (UartifFunc)func_000077E0,
    (UartifFunc)func_00007830, (UartifFunc)func_000078AC, (UartifFunc)func_000078FC, (UartifFunc)func_00007950,
    (UartifFunc)func_00007958, (UartifFunc)func_00007974, (UartifFunc)func_000079B4,
};

char *g_uartifCmdNames[12] = {
    "RCV_START", "RCV_READ", "RCV_END", "SND_START", "SND_WRITE", "SND_END",
    "POLL", "RCV_OFF", "RCV_ON", "SND_OFF", "SND_ON", "DEBUG",
};

s32 func_000070DC(void) {
    clearMemory(&g_uartif, sizeof(g_uartif));
    deci2pForKernel_FBB0494C(func_000072B4, &g_uartif);
    func_00007E80();
    func_00007F10(0);
    func_00007F44(115200);
    func_00007FA0(0x70);
    func_00007FD8(0x50);
    func_00008010(0x301);
    func_00008050(0);
    func_000080BC();
    g_uartif.interHandler = func_00008304;
    g_uartif.ifp = func_00009C74(DECI2P_NODE_HOST, &g_uartif, (Deci2pIfFunc)func_00007208, func_00008304);
    g_uartif.counter |= UIF_TX_BUSY;
    g_uartif.intr = -1;
    UnSupportIntr(INTR_UART3);
    func_000080F0();
    sceKernelEnableIntr(INTR_UART3);
    func_00009CC8(IFM_ACTIVE, g_uartif.ifp, 0, 0, 0);
    return 0;
}

s32 func_00007208(s32 cmd, Uartif *uif, s32 arg, s32 arg2) {
    if ((uif->debug & UIF_DEBUG_DATA) && cmd != IFM_POLL) {
        sceDeci2pExPanic("uart if func %s flag = %x.\n", g_uartifCmdNames[cmd], uif->flag);
    }
    return g_uartifFuncs[cmd](uif, arg, arg2);
}

void func_000072B4(void) {
}

s32 func_000072BC(Uartif *uif) {
    uif->flag |= UIF_RECEIVING;
    if (uif->debug & UIF_DEBUG_PACKET) {
        sceDeci2pExPanic("\tuart if receive start.\n");
    }
    return 0;
}

s32 func_00007308(Uartif *uif, void *buf, s32 len) {
    s32 offset;
    s32 rest = uif->recvHdr.len - uif->recvCnt;

    /* the header was read alone; the packet starts again with it */
    if (uif->recvCnt == sizeof(Deci2pHdr)) {
        rest += sizeof(Deci2pHdr);
    }
    if (uif->debug & UIF_DEBUG_DATA) {
        sceDeci2pExPanic("\tuart if can read %d byte.\n", rest);
    }
    if (len > rest) {
        len = rest;
    }
    if (len > 0) {
        offset = uif->recvCnt;
        if (offset == sizeof(Deci2pHdr)) {
            offset = 0;
        }
        func_00007DB8(uif, buf, offset, len);
        if (uif->recvCnt == sizeof(Deci2pHdr)) {
            uif->recvCnt = 0;
        }
        uif->recvCnt += len;
        if (uif->recvCnt < uif->recvHdr.len) {
            uif->flag |= UIF_RECV_FOUND;
        } else {
            uif->flag |= UIF_RECV_DONE;
        }
    }
    if (uif->debug & UIF_DEBUG_DATA) {
        sceDeci2pExPanic("\tuart if read %d byte, %d/%d in packet.\n", len, uif->recvCnt, uif->recvHdr.len);
    }
    return len;
}

s32 func_00007428(Uartif *uif) {
    if (uif->debug & UIF_DEBUG_PACKET) {
        sceDeci2pExPanic("\tuart if RxCounter Dec.\n");
    }
    uif->flag &= ~(UIF_RECEIVING | UIF_RECV_FOUND);
    uif->counter &= ~UIF_RX_FULL;
    uif->recvHdr.len = 0;
    if (!(uif->flag & UIF_RECV_OFF)) {
        func_000080F0();
        func_00007AA0(uif);
    }
    func_0000815C('R');
    return 0;
}

s32 func_000074BC(Uartif *uif) {
    uif->sendCnt = 0;
    uif->flag |= UIF_SENDING;
    func_00007A34(uif);
    if (uif->debug & UIF_DEBUG_PACKET) {
        sceDeci2pExPanic("\tuart if send start flg = %x.\n", uif->flag);
    }
    return 0;
}

s32 func_00007518(Uartif *uif, void *buf, s32 len) {
    s32 rest;

    if (uif->sendCnt == 0) {
        copyMemory(&uif->sendHdr, buf, sizeof(uif->sendHdr));
    }
    rest = uif->sendHdr.len - uif->sendCnt;
    if (uif->debug & UIF_DEBUG_DATA) {
        sceDeci2pExPanic("\tuart if must write %d byte.\n", rest);
    }
    if (len > rest) {
        len = rest;
    }
    if (len > 0) {
        func_00007CF0(uif, buf, uif->sendCnt, len);
        uif->sendCnt += len;
        if (uif->sendCnt < uif->sendHdr.len) {
            uif->flag |= UIF_SEND_READY;
        } else {
            uif->flag |= UIF_SEND_DONE;
        }
    }
    if (uif->debug & UIF_DEBUG_DATA) {
        sceDeci2pExPanic("\tuart if write %d byte, %d/%d in packet.\n", len, uif->sendCnt, uif->sendHdr.len);
    }
    return len;
}

s32 func_00007654(Uartif *uif) {
    if (uif->debug & UIF_DEBUG_PACKET) {
        sceDeci2pExPanic("\tuart if TxCounter inc.\n");
    }
    uif->flag &= ~(UIF_SENDING | UIF_SEND_READY);
    uif->counter &= ~UIF_TX_BUSY;
    func_0000815C('Y');
    return 0;
}

s32 func_000076C4(Uartif *uif) {
    s32 intr;
    s8 c;

    intr = func_00000000();
    if (uif->interHandler()) {
        if (UART3->status != 0) {
            if (UART3->status & 4) {
                UART3->status = UART3->status;
            }
        } else if (!(UART3->flags & UART_RX_EMPTY)) {
            for (;;) {
                if (UART3->flags & UART_RX_EMPTY) {
                    break;
                }
                func_000081F0(&c);
                if (c == 'a') {
                    uif->counter |= UIF_RX_FULL;
                } else if (c == 'r') {
                    uif->counter |= UIF_TX_BUSY;
                }
            }
            func_000080BC();
            func_00007A34(uif);
            func_00007AA0(uif);
        }
    }
    func_00000054(intr);
    func_00007B78(uif);
    return 0;
}

s32 func_000077E0(Uartif *uif) {
    uif->flag |= UIF_RECV_OFF;
    if (uif->debug & UIF_DEBUG_DATA) {
        sceDeci2pExPanic("\tuart if rcv off flag = %x.\n", uif->flag);
    }
    return 0;
}

s32 func_00007830(Uartif *uif) {
    uif->flag &= ~UIF_RECV_OFF;
    if (uif->debug & UIF_DEBUG_DATA) {
        sceDeci2pExPanic("\tuart if rcv on flag = %x.\n", uif->flag);
    }
    if (!(uif->flag & (UIF_RECV_FOUND | UIF_RECV_DONE))) {
        func_000080F0();
    }
    return 0;
}

s32 func_000078AC(Uartif *uif) {
    uif->flag |= UIF_SEND_OFF;
    if (uif->debug & UIF_DEBUG_DATA) {
        sceDeci2pExPanic("\tuart if send off flag = %x.\n", uif->flag);
    }
    return 0;
}

s32 func_000078FC(Uartif *uif) {
    uif->flag &= ~UIF_SEND_OFF;
    if (uif->debug & UIF_DEBUG_DATA) {
        sceDeci2pExPanic("\tuart if send on flag = %x.\n", uif->flag);
    }
    return 0;
}

void func_00007950(Uartif *uif, u32 debug) {
    uif->debug = debug;
}

void func_00007958(void) {
    sceKernelDisableIntr(INTR_UART3);
}

void func_00007974(Uartif *uif) {
    *(volatile u32 *)0xBC100078 &= ~0x40000;
    sceKernelSuspendIntr(INTR_UART3, &uif->intr);
}

void func_000079B4(Uartif *uif) {
    func_00007E80();
    func_00007F10(0);
    func_00007F44(115200);
    func_00007FA0(0x70);
    func_00007FD8(0x50);
    func_00008010(0x301);
    func_00008050(0);
    if (uif->intr != -1) {
        sceKernelResumeIntr(INTR_UART3, uif->intr);
        uif->intr = -1;
    }
}

void func_00007A34(Uartif *uif) {
    s32 intr = func_00000000();

    if (uif->flag & UIF_SENDING) {
        if (uif->counter & UIF_TX_BUSY) {
            uif->flag |= UIF_SEND_READY;
        } else {
            func_000080F0();
        }
    }
    func_00000054(intr);
}

void func_00007AA0(Uartif *uif) {
    if (uif->counter & UIF_RX_FULL) {
        uif->flag |= UIF_RECV_FOUND;
        if (uif->recvHdr.len == 0) {
            if (uif->debug & UIF_DEBUG_PACKET) {
                sceDeci2pExPanic("uif new rcv packet found flag = %x.\n", uif->flag);
            }
            func_00007DB8(uif, &uif->recvHdr, 0, sizeof(uif->recvHdr));
            uif->recvCnt = sizeof(uif->recvHdr);
            if (uif->recvHdr.len < sizeof(uif->recvHdr)) {
                uif->flag &= ~UIF_RECV_FOUND;
                func_000080F0();
                sceDeci2pExPanic("uif receive packet have illegal length.\n");
            }
        } else if (uif->debug & UIF_DEBUG_PACKET) {
            sceDeci2pExPanic("uif rcv packet continue flag = %x.\n", uif->flag);
        }
    }
}

s32 func_00007B78(Uartif *uif) {
    s32 again;
    s32 ret;

    do {
        again = 0;
        if (uif->flag & UIF_SEND_DONE) {
            uif->flag &= ~UIF_SEND_DONE;
            func_00009CC8(IFM_OUTDONE, uif->ifp, uif->sendCnt, 0, 0);
            again = 1;
            if (uif->flag & UIF_SENDING) {
                func_00007A34(uif);
            }
        }
        if (!(uif->flag & UIF_SEND_OFF)) {
            if ((uif->flag & (UIF_SENDING | UIF_SEND_READY)) == (UIF_SENDING | UIF_SEND_READY)) {
                if (uif->debug & UIF_DEBUG_DATA) {
                    sceDeci2pExPanic("uif report_events IFM_OUT.\n");
                }
                uif->flag &= ~UIF_SEND_READY;
                func_00009CC8(IFM_OUT, uif->ifp, 0, 0, 0);
                again = 1;
            }
        }
        if (uif->flag & UIF_RECV_DONE) {
            uif->flag &= ~UIF_RECV_DONE;
            func_00009CC8(IFM_INDONE, uif->ifp, uif->recvCnt, 0, 0);
            func_000080F0();
            again = 1;
        }
        if (!(uif->flag & UIF_RECV_OFF)) {
            if (uif->flag & UIF_RECV_FOUND) {
                uif->flag &= ~UIF_RECV_FOUND;
                ret = func_00009CC8(IFM_IN, uif->ifp, uif->recvHdr.len, uif->recvHdr.proto, uif->recvHdr.dst);
                if (ret >= 0) {
                    again = 1;
                    continue;
                }
                return ret;
            }
        }
    } while (again);
    return 0;
}

static inline void copyFifo(void *dst, const void *src, s32 size) {
    if (dst == NULL) {
        return;
    }
    if (((u32)dst | (u32)src | size) & 3) {
        u8 *d = dst;
        const u8 *s = src;
        s32 i;

        for (i = size; i > 0; i--) {
            *d++ = *s++;
        }
    } else {
        func_000000A0(dst, src, size);
    }
}

void func_00007CF0(Uartif *uif, void *src, s32 offset, s32 size) {
    func_00008288();
    copyFifo((void *)(offset + DUALPORT_SEND), src, size);
    __asm__ __volatile__("sync");
    func_000082B8();
    if (uif->debug & 0x21C) {
        sceDeci2pExPanic("\tfifo_write: %d words.\n", size);
    }
}

void func_00007DB8(Uartif *uif, void *dst, s32 offset, s32 size) {
    func_00008288();
    copyFifo(dst, (void *)(offset + DUALPORT_RECV), size);
    __asm__ __volatile__("sync");
    func_000082B8();
    if (uif->debug & 0x21C) {
        sceDeci2pExPanic("\tfifo_read: %d bytes.\n", size);
    }
}

void func_00007E80(void) {
    s32 intr = func_00000000();

    *(volatile u32 *)0xBC100040 |= 0x8;
    *(volatile u32 *)0xBC100078 |= 0x2;
    *(volatile u32 *)0xBC100050 |= 0x2000;
    *(volatile u32 *)0xBC100050 |= 0x4000;
    *(volatile u32 *)0xBC100058 |= 0x100;
    *(volatile u32 *)0xBC100078 |= 0x40000;
    func_00000054(intr);
}

void func_00007F10(u32 val) {
    s32 intr = func_00000000();

    UART3->unk1C = val;
    func_00000054(intr);
}

void func_00007F44(u32 baud) {
    u32 div = 96000000 / baud;
    s32 intr = func_00000000();

    UART3->divInt = div >> 6;
    UART3->divFrac = (div + 32) & 0x3F;
    func_00000054(intr);
}

void func_00007FA0(u32 val) {
    s32 intr = func_00000000();

    UART3->lineCtrl = val & 0xFF;
    func_00000054(intr);
}

void func_00007FD8(u32 val) {
    s32 intr = func_00000000();

    UART3->intrMask = val & 0x7FF;
    func_00000054(intr);
}

void func_00008010(u32 val) {
    s32 intr = func_00000000();

    UART3->ctrl |= val & 0xFFFF;
    func_00000054(intr);
}

void func_00008050(s32 level) {
    s32 intr = func_00000000();

    if (level == -1) {
        UART3->lineCtrl &= ~0x10;
    } else {
        UART3->lineCtrl |= 0x10;
        UART3->fifoLevel = level;
    }
    func_00000054(intr);
}

void func_000080BC(void) {
    s32 intr = func_00000000();

    UART3->intrClear |= 0x7FF;
    func_00000054(intr);
}

void func_000080F0(void) {
    s32 intr = func_00000000();

    UART3->intrMask |= 0x50;
    func_00000054(intr);
}

void func_00008124(void) {
    s32 intr = func_00000000();

    UART3->intrMask &= ~0x50;
    func_00000054(intr);
}

void func_0000815C(s8 c) {
    s32 intr = func_00000000();
    s32 i;

    for (i = 0; i < 100000; i++) {
        if (!(UART3->flags & UART_TX_FULL)) {
            UART3->data = c;
            break;
        }
    }
    if (i == 100000) {
        sceDeci2pExPanic("UART3 fifo full\n");
    }
    func_00000054(intr);
}

void func_000081F0(s8 *c) {
    s32 intr = func_00000000();
    s32 i;

    for (i = 0; i < 100000; i++) {
        if (UART3->flags & UART_RX_EMPTY) {
            continue;
        }
        *c = UART3->data;
        break;
    }
    if (i == 100000) {
        sceDeci2pExPanic("UART fifo empty\n");
    }
    func_00000054(intr);
}

INCLUDE_ASM("nonmatchings/deci2p_uartif", func_00008288);

void func_000082B8(void) {
    *(volatile u8 *)0xB1800010 = 0;
    __asm__ __volatile__("sync");
}

void func_000082D0(void) {
    s32 intr = func_00000000();

    func_0000815C('y');
    func_00000054(intr);
}

INCLUDE_ASM("nonmatchings/deci2p_uartif", func_00008304);
