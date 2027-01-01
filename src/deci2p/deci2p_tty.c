#include "common.h"
#include "deci2p.h"

/* the "tty" device: ten terminals, each on a socket of its own */

typedef struct TtyIob {
    u32 flag;
    s32 unit;
} TtyIob;

s32 func_00006460(void);
s32 func_00006468(void);
s32 func_00006470(TtyIob *iob, const char *name, s32 flags, s32 mode);
s32 func_00006604(TtyIob *iob);
s32 func_00006824(TtyIob *iob, u8 *data, s32 size);
s32 func_000069D0(TtyIob *iob, u8 *data, s32 size);
s64 func_00006A84(void);
s32 func_00006A94(TtyIob *iob, s32 cmd, void *in, s32 inLen);
s32 func_00006BDC(void);
void func_00006BE8(s32 unit, s32 size, u8 *data);
void func_00006D68(s32 unit, s32 mode);
void func_00006FA4(TtyRecvBuf *buf, s8 c);
s32 func_0000704C(TtyRecvBuf *buf);
void func_000070A8(s32 c, TtyRecvBuf *buf);
void func_00006168(s32 event, DcmpPacket *param, Tty *tty);

typedef struct IoDrv {
    const char *name;
    u32 type;
    u32 unitSize;
    const char *comment;
    void **funcs;
} IoDrv;

void *g_ttyDrvFuncs[22] = {
    func_00006460, /* init */
    func_00006468, /* exit */
    func_00006470, /* open */
    func_00006604, /* close */
    func_00006824, /* read */
    func_000069D0, /* write */
    func_00006A84, /* lseek */
    func_00006A94, /* ioctl */
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
    func_00006BDC,
};

IoDrv g_ttyDrv = { "tty", 3, 1, "DECI2P CONSOLE", g_ttyDrvFuncs };

s32 func_00005FC8(void) {
    TtyRecvBuf *buf;
    Tty *tty;
    s32 i;

    clearMemory(g_ttyBuf, sizeof(g_ttyBuf));
    clearMemory(g_tty, sizeof(g_tty));
    for (i = 0; i < TTY_MAX; i++) {
                buf = &g_ttyBuf[i];
        tty = &g_tty[i];
        buf->flag = 0;
        tty->evfid = sceKernelCreateEventFlag("SceDeci2pTty", 0x200, 0, 0);
        g_tty[i].flag = TTY_CONNECTED;
        tty->recvBuf = buf;
        buf->read = buf->buf;
        tty->sendBuf[0].hdr.deci2p.proto = DECI2P_PROTO_TTY + i;
        buf->write = buf->buf;
        tty->sendBuf[0].hdr.deci2p.src = DECI2P_NODE_KERNEL;
        tty->sendBuf[0].hdr.deci2p.dst = DECI2P_NODE_HOST;
        tty->sendBuf[1].hdr.deci2p.proto = DECI2P_PROTO_TTY + i;
        tty->sendBuf[1].hdr.deci2p.src = DECI2P_NODE_KERNEL;
        tty->sendBuf[1].hdr.deci2p.dst = DECI2P_NODE_HOST;
        tty->sock = sceDeci2pOpen(DECI2P_PROTO_TTY + i, tty, (Deci2pHandler)func_00006168);
        if (tty->sock < 0) {
            return 1;
        }
    }
    sceIoDelDrv("tty");
    sceIoAddDrv(&g_ttyDrv);
    return 0;
}

void func_00006168(s32 event, DcmpPacket *param, Tty *tty) {
    TtyRecvBuf *buf = tty->recvBuf;
    TtySendBuf *send;
    u8 *p;
    s32 n;

    switch (event) {
    case DECI2P_WRITE:
        send = &tty->sendBuf[tty->current ^ 1];
        send->cnt += sceDeci2pExSend(tty->sock, (u8 *)&send->hdr + send->cnt, send->hdr.deci2p.len - send->cnt);
        break;
    case DECI2P_READDONE:
        tty->debug = (u32)param;
    case DECI2P_READ:
        if (tty->recvLen > 0 && tty->recvCnt > sizeof(tty->recvHdr)) {
            n = tty->recvLen;
            tty->recvLen = 0;
            p = tty->recvData;
            sceDeci2pExSetEventFlag(tty->sock, tty->evfid, 3);
            do {
                if (!(buf->flag & TTY_RAW) && *p == 3 && (buf->flag & TTY_BREAK)) {
                    tty->flag |= TTY_INTERRUPTED;
                    break;
                }
                func_00006FA4(buf, *p);
                n--;
                p++;
            } while (n != 0);
        }
        if (event == DECI2P_READDONE) {
            tty->recvCnt = 0;
        }
        if (event == DECI2P_READ) {
            if ((u32)tty->recvCnt < sizeof(tty->recvHdr)) {
                tty->recvCnt += sceDeci2pExRecv(tty->sock, &tty->recvHdr, sizeof(tty->recvHdr));
            } else {
                tty->recvLen = sceDeci2pExRecv(tty->sock, tty->recvData, sizeof(tty->recvData));
                tty->recvCnt += tty->recvLen;
            }
        }
        break;
    case DECI2P_WRITEDONE:
        send = &tty->sendBuf[tty->current ^ 1];
        send->len = 0;
        sceDeci2pExSetEventFlag(tty->sock, tty->evfid, 2);
        if (tty->sendBuf[tty->current].len > 0) {
            send = &tty->sendBuf[tty->current];
            tty->current ^= 1;
            send->cnt = 0;
            send->hdr.deci2p.len = send->len + sizeof(TtyPacketHdr);
            sceDeci2pExReqSend(tty->sock, DECI2P_NODE_HOST);
        }
        break;
    case DECI2P_CHSTATUS:
        switch (param->hdr.code) {
        case 0:
            buf->flag &= ~TTY_STOP;
            sceDeci2pExSetEventFlag(tty->sock, tty->evfid, 2);
            break;
        case 1:
            tty->flag |= TTY_CONNECTED;
            sceDeci2pExSetEventFlag(tty->sock, tty->evfid, 2);
            break;
        }
        break;
    case DECI2P_ERROR:
        switch (param->hdr.code) {
        case 0:
            buf->flag |= TTY_STOP;
            sceDeci2pExSetEventFlag(tty->sock, tty->evfid, 2);
            break;
        case 1:
            tty->flag &= ~TTY_CONNECTED;
            sceDeci2pExSetEventFlag(tty->sock, tty->evfid, 2);
            break;
        }
        break;
    default:
        sceDeci2pExPanic("TtyHandler: unknown event 0x%x.\n", event);
        break;
    }
}

s32 func_00006460(void) {
    return 0;
}

s32 func_00006468(void) {
    return 0;
}

s32 func_00006470(TtyIob *iob, const char *name, s32 flags, s32 mode) {
    TtyRecvBuf *buf;
    s32 intr;

    if (iob->unit >= TTY_MAX) {
        return 0x800203E8;
    }
    intr = func_00000000();
    if (g_tty[iob->unit].openCount == 0) {
        buf = g_tty[iob->unit].recvBuf;
        iob->flag |= 0x1000;
        buf->read = buf->buf;
        buf->write = buf->buf;
        g_tty[iob->unit].readSema = sceKernelCreateSema("SceDeci2pTtyRead", 0x100, 1, 1, 0);
        if (g_tty[iob->unit].readSema < 0) {
            sceDeci2pExPanic("sceKernelCreateSema[r] failed 0x%x\n", g_tty[iob->unit].readSema);
        }
        g_tty[iob->unit].writeSema = sceKernelCreateSema("SceDeci2pTtyWrite", 0x100, 1, 1, 0);
        if (g_tty[iob->unit].writeSema < 0) {
            sceDeci2pExPanic("sceKernelCreateSema[w] failed 0x%x\n", g_tty[iob->unit].writeSema);
        }
    }
    g_tty[iob->unit].openCount++;
    func_00000054(intr);
    return 0;
}

s32 func_00006604(TtyIob *iob) {
    s32 intr;
    s32 readSema;
    s32 writeSema;

    if (iob->unit >= TTY_MAX) {
        return 0x800203E8;
    }
    if (sceKernelWaitSema(g_tty[iob->unit].writeSema, 1, 0) < 0) {
        return 0x800203E9;
    }
    while (g_tty[iob->unit].sendBuf[0].len != 0 || g_tty[iob->unit].sendBuf[1].len != 0) {
        if (sceKernelWaitEventFlag(g_tty[iob->unit].evfid, 2, 1, 0, 0) < 0) {
            break;
        }
        sceKernelClearEventFlag(g_tty[iob->unit].evfid, ~2);
    }
    intr = func_00000000();
    if (g_tty[iob->unit].openCount <= 1) {
        g_tty[iob->unit].openCount = 0;
        readSema = g_tty[iob->unit].readSema;
        writeSema = g_tty[iob->unit].writeSema;
        g_tty[iob->unit].readSema = 0;
        g_tty[iob->unit].writeSema = 0;
        func_00000054(intr);
        if (readSema > 0) {
            sceKernelDeleteSema(readSema);
        }
        if (writeSema > 0) {
            sceKernelDeleteSema(writeSema);
        }
        sceKernelSetEventFlag(g_tty[iob->unit].evfid, 4);
        sceKernelClearEventFlag(g_tty[iob->unit].evfid, ~4);
    } else {
        g_tty[iob->unit].openCount--;
        func_00000054(intr);
        sceKernelSignalSema(g_tty[iob->unit].writeSema, 1);
    }
    return 0;
}

s32 func_00006824(TtyIob *iob, u8 *data, s32 size) {
    TtyRecvBuf *buf = g_tty[iob->unit].recvBuf;
    u8 *p = data;
    s32 rest = size;
    u32 bits;
    s32 intr;

    if (sceKernelWaitSema(g_tty[iob->unit].readSema, 1, 0) < 0) {
        return 0x800203E9;
    }
    while (rest != 0) {
        if (!(iob->flag & 4)) {
            while (buf->write == buf->read) {
                if (sceKernelWaitEventFlag(g_tty[iob->unit].evfid, 5, 1, &bits, 0) < 0) {
                    break;
                }
                sceKernelClearEventFlag(g_tty[iob->unit].evfid, ~1);
                if (bits & 4) {
                    break;
                }
            }
        }
        if (buf->write == buf->read) {
            size -= rest;
            break;
        }
        rest--;
        intr = func_00000000();
        *p = func_0000704C(buf);
        func_0000002C(intr);
        p++;
    }
    sceKernelSignalSema(g_tty[iob->unit].readSema, 1);
    return size;
}

s32 func_000069D0(TtyIob *iob, u8 *data, s32 size) {
    if (sceKernelWaitSema(g_tty[iob->unit].writeSema, 1, 0) < 0) {
        return 0x800203E9;
    }
    func_00006BE8(iob->unit, size, data);
    sceKernelSignalSema(g_tty[iob->unit].writeSema, 1);
    return size;
}

s64 func_00006A84(void) {
    return 0x80020323;
}

s32 func_00006A94(TtyIob *iob, s32 cmd, void *in, s32 inLen) {
    TtyRecvBuf *buf = g_tty[iob->unit].recvBuf;
    s32 ret = 0;

    switch (cmd) {
    case 0x34002:
        sceDeci2pPoll();
        break;
    case 0x134001:
        if (inLen != 0) {
            buf->flag |= TTY_RAW;
        } else {
            buf->flag &= ~TTY_RAW;
        }
        break;
    case 0x134002:
        if (iob->flag & 2) {
            func_00006D68(iob->unit, *(s32 *)in);
        }
        if (iob->flag & 1) {
            buf->read = buf->buf;
            buf->write = buf->buf;
        }
        break;
    case 0x134003:
        ret = func_00006470(iob, 0, 0, 0);
        break;
    case 0x134005:
        if (inLen != 0) {
            buf->flag |= TTY_BREAK;
        } else {
            buf->flag &= ~TTY_BREAK;
        }
        break;
    default:
        return 0x80020324;
    }
    return ret;
}

s32 func_00006BDC(void) {
    return 0x800203E9;
}

void func_00006BE8(s32 unit, s32 size, u8 *data) {
    Tty *tty = &g_tty[unit];
    TtyRecvBuf *buf = tty->recvBuf;
    TtySendBuf *send;
    s32 intr;

    while (size != 0 && (tty->flag & TTY_CONNECTED)) {
        if (!(tty->flag & TTY_CONNECTED)) {
            sceDeci2pPoll();
            break;
        }
        while (buf->flag & TTY_STOP) {
            sceKernelWaitEventFlag(tty->evfid, 2, 1, 0, 0);
            sceKernelClearEventFlag(tty->evfid, ~2);
        }
        intr = func_00000000();
        send = &tty->sendBuf[tty->current];
        while (size != 0 && send->len < TTY_BUF_SIZE) {
            send->data[send->len++] = *data++;
            size--;
        }
        func_0000002C(intr);
        func_00006D68(unit, 0x100);
    }
}

void func_00006D68(s32 unit, s32 mode) {
    Tty *tty = &g_tty[unit];
    TtySendBuf *send;
    s32 current;
    s32 intr;
    s32 ret;

    if (mode >= 0x200) {
        sceDeci2pPoll();
        while (tty->sendBuf[0].len != 0 || tty->sendBuf[1].len != 0) {
            sceKernelWaitEventFlag(tty->evfid, 2, 1, 0, 0);
            sceKernelClearEventFlag(tty->evfid, ~2);
        }
        return;
    }
    intr = func_00000000();
    current = tty->current;
    if ((mode >= 0x100 && tty->sendBuf[current].len > 0) ||
        (tty->sendBuf[current ^ 1].len == 0 && mode < tty->sendBuf[current].len)) {
        if (tty->sendBuf[current ^ 1].len == 0) {
            tty->current ^= 1;
            send = &tty->sendBuf[current];
            send->cnt = 0;
            send->hdr.deci2p.len = send->len + sizeof(TtyPacketHdr);
            ret = sceDeci2pReqSend(tty->sock, DECI2P_NODE_HOST);
            if (ret > 0) {
                func_00000054(intr);
                sceDeci2pPoll();
            } else if (ret == -10) {
                tty->current ^= 1;
                tty->recvBuf->flag |= TTY_STOP;
            } else {
                tty->flag &= ~TTY_CONNECTED;
            }
        } else {
            func_00000054(intr);
            while (current == tty->current) {
                sceKernelWaitEventFlag(tty->evfid, 2, 1, 0, 0);
                sceKernelClearEventFlag(tty->evfid, ~2);
            }
        }
    }
    func_00000054(intr);
}

void func_00006FA4(TtyRecvBuf *buf, s8 c) {
    
    if (c != 0 && !(buf->flag & TTY_RAW)) {
        if ((c & 0xFF) == 3 && (buf->flag & TTY_BREAK)) {
            buf->flag &= ~TTY_STOP;
        }
        if ((c & 0x7F) == 0x13) {
            buf->flag |= TTY_STOP;
            return;
        }
        if ((c & 0x7F) == 0x11) {
            buf->flag &= ~TTY_STOP;
            return;
        }
    }
    if (!(buf->flag & TTY_STOP)) {
        func_000070A8(c, buf);
    }
}

s32 func_0000704C(TtyRecvBuf *buf) {
    s32 c;

    if (buf->write == buf->read) {
        sceDeci2pExPanic("_circgetc empty error.\n");
        return 0;
    }
    c = *buf->read++;
    if (buf->read >= buf->buf + TTY_BUF_SIZE) {
        buf->read = buf->buf;
    }
    return c;
}

void func_000070A8(s32 c, TtyRecvBuf *buf) {
    u8 *next = buf->write + 1;

    if (next >= buf->buf + TTY_BUF_SIZE) {
        next = buf->buf;
    }
    if (next != buf->read) {
        *buf->write = c;
        buf->write = next;
    }
}
