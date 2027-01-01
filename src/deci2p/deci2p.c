#include "common.h"
#include "deci2p.h"
#include "likely.h"

/* the DECI2P manager: sockets, interfaces and the delivery of the packets between them */

/* arguments of func_00009C74, passed on as one block */
typedef struct Deci2pIfParam {
    u16 node;
    void *opt;
    Deci2pIfFunc func;
    Deci2pInterHandler interHandler;
} Deci2pIfParam;

s32 prnt(void *func, void *arg, const char *fmt, void *ap);

s32 func_00009A80(s32 s);
s32 func_00009AB8(void);
void func_0000A264(s32 event, s32 param, Deci2pRelay *relay);
void func_0000A4AC(s32 event, s32 param, Deci2pRelay *relay);
void func_0000A610(Deci2pIf *ifp, s32 len, s32 proto, s32 dst);
void func_0000A7E4(Deci2pIf *ifp, Deci2pIf *to, s32 len, s32 proto, s32 dst);
void func_0000A958(Deci2pIf *ifp, s32 len, s32 proto, s32 dst, s32 error);
void func_0000AA3C(Deci2pIf *ifp);
void func_0000AB0C(void);
s32 func_00008958(s32 arg0, void *arg1);
s32 func_00008A90(s32 arg0, void *arg1);
s32 func_00008B24(s32 code, Deci2p *mgr);
s32 func_00008C84(void);
s32 func_00008CAC(s32 *arg0);

s32 func_00008764(void) {
    s32 intr;
    s32 i;

    clearMemory(&g_deci2p, sizeof(g_deci2p));
    clearMemory(g_relay, sizeof(g_relay));
    clearMemory(g_interHandlers, sizeof(g_interHandlers));
    g_deci2p.interHandlers = g_interHandlers;
    intr = func_00000000();
    g_deci2p.sockets[0].proto = DECI2P_PROTO_DCMP;
    g_deci2p.sockets[0].opt = NULL;
    g_deci2p.sockets[0].handler = (Deci2pHandler)func_000052BC;
    for (i = 0; i < DECI2P_MAX_IF; i++) {
        g_deci2p.sockets[i + 1].opt = &g_relay[i];
        g_deci2p.sockets[i + 1].proto = -1;
        g_deci2p.sockets[i + 1].handler = (Deci2pHandler)func_0000A264;
        g_deci2p.sockets[i + 1].flag = SOCKET_EX;
        g_relay[i].socket = i + 1;
    }
    sceKernelRegisterIntrHandler(0x40, 1, func_00008B24, &g_deci2p, 0);
    sceKernelEnableIntr(0x40);
    UnSupportIntr(0x40);
    func_00005264();
    func_0000017C();
    sceKernelSetBootCallbackLevel(func_00008C84, 2, 0);
    sceKernelSetBootCallbackLevel(func_00008CAC, 3, 0);
    sceKernelRegisterSuspendHandler(0x1B, func_00008958, 0);
    sceKernelRegisterResumeHandler(0x1B, func_00008A90, 0);
    func_0000002C(intr);
    return 0;
}

static inline void controlIfs(Deci2p *mgr, s32 cmd) {
    Deci2pIf *ifp = mgr->ifs;
    s32 i;

    
    for (i = 0; i < DECI2P_MAX_IF; i++, ifp++) {
        if (ifp->func != NULL) {
            ifp->func(cmd, ifp->opt, 0, 0);
        }
    }
}
static inline Deci2pIf *getIf(Deci2p *mgr, s32 i) {
    return &mgr->ifs[i];
}
static inline void controlIf(Deci2pIf *ifp, s32 cmd) {
    if (ifp->func != NULL) {
        ifp->func(cmd, ifp->opt, 0, 0);
    }
}
s32 func_00008958(s32 arg0, void *arg1) {
    s32 intr = func_00000000();
    s32 busy;
    s32 i;

    do {
        busy = 0;
        for (i = 0; i < DECI2P_MAX_SOCKET; i++) {
            if (g_deci2p.sockets[i].handler != NULL) {
                while (g_deci2p.sockets[i].recvIf != NULL || g_deci2p.sockets[i].sendIf != NULL) {
                    busy = 1;
                    sceDeci2pExPoll();
                }
            }
        }
    } while (busy);
    for (i = 0; i < DECI2P_MAX_IF; i++) {
        controlIf(getIf(&g_deci2p, i), IFM_SUSPEND);
    }
    func_0000209C();
    func_0000002C(intr);
    return 0;
}

s32 func_00008A90(s32 arg0, void *arg1) {
    s32 intr = func_00000000();
    Deci2p *mgr = &g_deci2p;
    Deci2pIf *ifp;
    s32 i;

    ifp = mgr->ifs;
    for (i = 0; i < DECI2P_MAX_IF; i++, ifp++) {
        if (ifp->func != NULL) {
            ifp->func(IFM_RESUME, ifp->opt, 0, 0);
        }
    }
    func_000020BC();
    func_0000002C(intr);
    return 0;
}

Deci2p *func_00008B18(void) {
    return &g_deci2p;
}

s32 func_00008B24(s32 code, Deci2p *mgr) {
    s32 i;
    u32 j;

    mgr->flag &= ~2;
    for (i = 0; i < DECI2P_MAX_SOCKET; i++) {
        if (mgr->sockets[i].handler != NULL && mgr->sockets[i].wakeupType > 0) {
            switch (mgr->sockets[i].wakeupType) {
            case WAKEUP_THREAD:
                for (j = 0; j < mgr->sockets[i].wakeupArg; j++) {
                    sceKernelWakeupThread(mgr->sockets[i].wakeupId);
                }
                break;
            case WAKEUP_SEMA:
                for (j = 0; j < mgr->sockets[i].wakeupArg; j++) {
                    sceKernelSignalSema(mgr->sockets[i].wakeupId, 1);
                }
                break;
            case WAKEUP_EVENT_FLAG:
                sceKernelSetEventFlag(mgr->sockets[i].wakeupId, mgr->sockets[i].wakeupArg);
                break;
            }
            mgr->sockets[i].wakeupType = WAKEUP_NONE;
        }
    }
    return -2;
}

/* raises the software interrupt handled by func_00008B24 */
void func_00008C60(void) {
    __asm__ __volatile__("syscall 6");
}

void deci2pForKernel_A9AAABF2(s32 (*vprnt)(void *func, void *arg, const char *fmt, void *ap)) {
    g_deci2p.vprnt = vprnt;
}

void deci2pForKernel_F42CEF5F(u32 debug) {
    g_deci2p.debug = debug;
}

s32 func_00008C84(void) {
    sceKernelEnableIntr(0x40);
    UnSupportIntr(0x40);
    return 0;
}

s32 func_00008CAC(s32 *arg0) {
    g_deci2p.started = 1;
    sceKernelEnableIntr(0x40);
    UnSupportIntr(0x40);
    if (*arg0 != 0) {
        return 0;
    }
    sceKernelChangeThreadPriority(0, 126);
    for (;;) {
        sceKernelDelayThread(2000000);
    }
}

s32 sceDeci2pExOpen(s32 proto, void *opt, Deci2pHandler handler) {
    s32 i;

    if (proto == 0 || proto > 0xEFFF) {
        return -1;
    }
    for (i = 0; i < DECI2P_MAX_SOCKET; i++) {
        if (g_deci2p.sockets[i].proto == proto) {
            return -3;
        }
    }
    for (i = 0; i < DECI2P_MAX_SOCKET; i++) {
        if (g_deci2p.sockets[i].handler == NULL) {
            clearMemory(&g_deci2p.sockets[i], sizeof(g_deci2p.sockets[i]));
            g_deci2p.sockets[i].opt = opt;
            g_deci2p.sockets[i].handler = handler;
            g_deci2p.sockets[i].proto = proto;
            if (proto == DECI2P_PROTO_DBGP) {
                g_deci2p.dbgpSocket = i;
            }
            if (g_deci2p.started) {
                func_000054BC(1, proto);
            }
            return i;
        }
    }
    return -4;
}

s32 sceDeci2pOpen(s32 proto, void *opt, Deci2pHandler handler) {
    s32 intr = func_00000000();
    s32 ret = sceDeci2pExOpen(proto, opt, handler);

    func_00000054(intr);
    return ret;
}

s32 sceDeci2pExClose(s32 s) {
    if (!func_00009A80(s) || s < 3) {
        return -2;
    }
    if (g_deci2p.sockets[s].handler == NULL) {
        return -2;
    }
    g_deci2p.sockets[s].proto = -1;
    while (g_deci2p.sockets[s].recvIf != NULL || g_deci2p.sockets[s].sendIf != NULL) {
        sceDeci2pExPoll();
    }
    if (g_deci2p.sockets[s].proto == DECI2P_PROTO_DBGP) {
        g_deci2p.dbgpSocket = 0;
    }
    clearMemory(&g_deci2p.sockets[s], sizeof(g_deci2p.sockets[s]));
    return 1;
}

s32 sceDeci2pClose(s32 s) {
    s32 intr = func_00000000();
    s32 ret = sceDeci2pExClose(s);

    func_00000054(intr);
    return ret;
}

s32 sceDeci2pExRecv(s32 s, void *buf, s32 len) {
    Deci2pSocket *sock;
    Deci2pIf *ifp;
    s32 valid;

    valid = func_00009A80(s);
    sock = &g_deci2p.sockets[s];
    if (!valid) {
        return -2;
    }
    ifp = sock->recvIf;
    if (ifp == NULL || !(ifp->recvFlag & IF_READING)) {
        return -7;
    }
    if ((u32)buf & 3) {
        return -5;
    }
    if (ifp->recvLen == 0) {
        if ((u32)len < sizeof(Deci2pHdr)) {
            return -6;
        }
        ifp->recvHdr = buf;
    }
    return ifp->func(IFM_RCV_READ, ifp->opt, (s32)buf, len);
}

s32 sceDeci2pExRecvSuspend(s32 s) {
    Deci2pSocket *sock = &g_deci2p.sockets[s];
    Deci2pIf *ifp;

    if (!func_00009A80(s) || s < 3) {
        return -2;
    }
    ifp = sock->recvIf;
    if (unlikely(ifp != NULL)) { /* the only form that puts the call after the return */
        ifp->func(IFM_RCV_OFF, ifp->opt, 0, 0);
        return 1;
    }
    return -2;
}

s32 sceDeci2pExRecvUnSuspend(s32 s) {
    Deci2pSocket *sock = &g_deci2p.sockets[s];
    Deci2pIf *ifp;

    if (!func_00009A80(s) || s < 3) {
        return -2;
    }
    ifp = sock->recvIf;
    if (unlikely(ifp != NULL)) { /* the only form that puts the call after the return */
        ifp->recvFlag |= IF_WAKEUP;
        ifp->func(IFM_RCV_ON, ifp->opt, 0, 0);
        return 1;
    }
    return -2;
}

s32 sceDeci2pExReqSend(s32 s, s32 dst) {
    Deci2pSocket *sock;
    Deci2pIf *ifp;
    s32 i;
    s32 ret;

    ret = -2;
    if (!func_00009A80(s)) {
        goto end;
    }
    sock = &g_deci2p.sockets[s];
    ret = -7;
    if (sock->sendIf != NULL) {
        goto end;
    }
    if (dst == DECI2P_NODE_HOST) {
        if (g_deci2p.hostRoute == NULL) {
            ret = g_deci2p.hostIf == NULL ? -13 : -10;
            return ret;
        }
        if (g_deci2p.debug & DEBUG_SOCKET) {
            sceDeci2pExPanic("socket = %d point to if = %d (host route)\n", sock - g_deci2p.sockets,
                             g_deci2p.hostRoute - g_deci2p.ifs);
        }
        sock->sendIf = g_deci2p.hostRoute;
        sock->dst = dst;
    } else {
        ifp = g_deci2p.ifs;
        for (i = 0; i < DECI2P_MAX_IF; i++, ifp++) {
            if (ifp->node == dst) {
                if (!(ifp->sendFlag & IF_ACTIVE)) {
                    ret = -10;
                    goto end;
                }
                if (g_deci2p.debug & DEBUG_SOCKET) {
                    sceDeci2pExPanic("socket = %d point to if = %d.\n", sock - g_deci2p.sockets,
                                     ifp - g_deci2p.ifs);
                }
                sock->sendIf = ifp;
                sock->dst = dst;
                break;
            }
        }
    }
    func_0000AB0C();
    ret = 1;
end:
    return ret;
}

s32 sceDeci2pReqSend(s32 s, s32 dst) {
    s32 intr;
    s32 ret;

    if (!func_00009A80(s) || s < 3) {
        return -2;
    }
    intr = func_00000000();
    ret = sceDeci2pExReqSend(s, dst);
    func_0000002C(intr);
    if (ret == 1) {
        intr = func_00000000();
        func_00009AB8();
        func_0000002C(intr);
    }
    if (g_deci2p.flag & 2) {
        func_00008C60();
    }
    return ret;
}

s32 sceDeci2pExSend(s32 s, void *buf, s32 len) {
    Deci2pIf *ifp;

    if (!func_00009A80(s)) {
        return -2;
    }
    ifp = g_deci2p.sockets[s].sendIf;
    if (ifp == NULL || ifp->sendSocket != &g_deci2p.sockets[s]) {
        return -2;
    }
    if (!(ifp->sendFlag & IF_WRITING)) {
        return -7;
    }
    if ((u32)buf & 3) {
        return -5;
    }
    if (ifp->sendLen == 0) {
        if ((u32)len < sizeof(Deci2pHdr)) {
            return -6;
        }
        ifp->sendLen = ((Deci2pHdr *)buf)->len;
    }
    return ifp->func(IFM_SND_WRITE, ifp->opt, (s32)buf, len);
}

void deci2pForKernel_FBB0494C(void *putcharFunc, void *putcharArg) {
    s32 i;

    g_deci2p.putcharFunc = putcharFunc;
    g_deci2p.putcharArg = putcharArg;
    sceDeci2pExPanic("\n\nDECI2P start d3manCB = 0x%x debug flag = 0x%x, interhandlers = 0x%x.\n", &g_deci2p,
                     &g_deci2p.debug, g_interHandlers);
    for (i = 0; i < DECI2P_MAX_SOCKET; i++) {
        if (g_deci2p.sockets[i].handler != NULL) {
            sceDeci2pExPanic("socket %2d proto = 0x%x handler = 0x%x opt = 0x%x.\n", i, g_deci2p.sockets[i].proto,
                             g_deci2p.sockets[i].handler, g_deci2p.sockets[i].opt);
        }
    }
    sceDeci2pExPanic("\r");
}

void *func_000095FC(void (*poll)(void)) {
    void *old = g_deci2p.poll;

    g_deci2p.poll = poll;
    return old;
}

static inline void requestWakeup(void) {
    Deci2pSocket *dbgp;

    if (g_deci2p.dbgpSocket != 0) {
        g_deci2p.flag |= 2;
        dbgp = &g_deci2p.sockets[g_deci2p.dbgpSocket];
        dbgp->handler(DECI2PEX_WAKEUP, 0, dbgp->opt);
    }
}

s32 sceDeci2pExWakeupThread(s32 s, s32 thid) {
    Deci2pSocket *sock = &g_deci2p.sockets[s];

    if (!func_00009A80(s)) {
        return -2;
    }
    if (sock->wakeupType == WAKEUP_THREAD && sock->wakeupId == thid) {
        sock->wakeupArg++;
    } else if (sock->wakeupType != WAKEUP_NONE) {
        return -1;
    } else {
        sock->wakeupType = WAKEUP_THREAD;
        sock->wakeupId = thid;
        sock->wakeupArg = 1;
    }
    requestWakeup();
    return 1;
}

s32 sceDeci2pExSetSignalSema(s32 s, s32 semaid) {
    Deci2pSocket *sock = &g_deci2p.sockets[s];

    if (!func_00009A80(s)) {
        return -2;
    }
    if (sock->wakeupType == WAKEUP_SEMA && sock->wakeupId == semaid) {
        sock->wakeupArg++;
    } else if (sock->wakeupType != WAKEUP_NONE) {
        return -1;
    } else {
        sock->wakeupType = WAKEUP_SEMA;
        sock->wakeupId = semaid;
        sock->wakeupArg = 1;
    }
    requestWakeup();
    return 1;
}

s32 sceDeci2pExSetEventFlag(s32 s, s32 evfid, u32 bits) {
    Deci2pSocket *sock = &g_deci2p.sockets[s];

    if (!func_00009A80(s)) {
        return -2;
    }
    if (sock->wakeupType == WAKEUP_EVENT_FLAG && sock->wakeupId == evfid) {
        sock->wakeupArg |= bits;
    } else if (sock->wakeupType != WAKEUP_NONE) {
        return -1;
    } else {
        sock->wakeupType = WAKEUP_EVENT_FLAG;
        sock->wakeupId = evfid;
        sock->wakeupArg = bits;
    }
    requestWakeup();
    return 1;
}

void sceDeci2pExPoll(void) {
    Deci2pIf *ifp;
    s32 busy;
    s32 i;

    do {
        busy = 0;
        ifp = g_deci2p.ifs;
        for (i = 0; i < DECI2P_MAX_IF; i++, ifp++) {
            if (ifp->func != NULL) {
                ifp->func(IFM_POLL, ifp->opt, 0, 0);
            }
        }
        ifp = g_deci2p.ifs;
        for (i = 0; i < DECI2P_MAX_IF; i++, ifp++) {
            if ((ifp->sendFlag & IF_WAKEUP) || (ifp->recvFlag & IF_WAKEUP)) {
                ifp->sendFlag &= ~IF_WAKEUP;
                ifp->recvFlag &= ~IF_WAKEUP;
                busy = 1;
            }
        }
    } while (busy);
}

void sceDeci2pPoll(void) {
    if (g_deci2p.poll != NULL) {
        g_deci2p.poll();
    }
    __asm__ __volatile__("syscall 7");
}

s32 sceDeci2pExPanic(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 ret;

    if (g_deci2p.putcharFunc == NULL) {
        return 0;
    }
    __builtin_va_start(ap, fmt);
    if (g_deci2p.vprnt != NULL) {
        ret = g_deci2p.vprnt(g_deci2p.putcharFunc, g_deci2p.putcharArg, fmt, ap);
    } else {
        ret = prnt(g_deci2p.putcharFunc, g_deci2p.putcharArg, fmt, ap);
    }
    return ret;
}

s32 deci2pForKernel_4036FDD5(void) {
    return g_deci2p.status;
}

s32 deci2pForKernel_A1061F97(s32 status) {
    if (status >= 1 && status <= 3) {
        g_deci2p.status = status;
        return 0;
    }
    return 0x800200D2;
}

s32 func_00009A80(s32 s) {
    return (u32)s < DECI2P_MAX_SOCKET && g_deci2p.sockets[s].handler != NULL;
}

s32 func_00009AB8(void) {
    Deci2pIf *ifp = g_deci2p.ifs;
    s32 i;

    if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
        sceDeci2pExPanic("new_bind_poll()\n");
    }
    for (i = 0; i < DECI2P_MAX_IF; i++, ifp++) {
        if (ifp->func != NULL && (ifp->sendFlag & IF_BOUND)) {
            if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
                sceDeci2pExPanic("  new_bind_poll() #%d\n", i);
            }
            ifp->func(IFM_POLL, ifp->opt, 0, 0);
        }
    }
    if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
        sceDeci2pExPanic("new_bind_poll() end\n");
    }
    return 0;
}

Deci2pIf *func_00009BB4(Deci2pIfParam *param) {
    Deci2pIf *ifp;
    s32 i;

    for (i = 0; i < DECI2P_MAX_IF; i++) {
        if (g_deci2p.ifs[i].func == NULL) {
            if (param->node == DECI2P_NODE_HOST) {
                g_deci2p.hostIf = &g_deci2p.ifs[i];
            }
            g_deci2p.ifs[i].node = param->node;
            g_deci2p.ifs[i].func = param->func;
            g_deci2p.ifs[i].opt = param->opt;
            g_deci2p.interHandlers[i] = param->interHandler;
            ifp = &g_deci2p.ifs[i];
            ifp->func(IFM_DEBUG, ifp->opt, g_deci2p.debug, 0);
            return ifp;
        }
    }
    return NULL;
}

Deci2pIf *func_00009C74(u16 node, void *opt, Deci2pIfFunc func, Deci2pInterHandler interHandler) {
    Deci2pIfParam param;
    Deci2pIf *ifp;
    s32 intr;

    param.node = node;
    param.opt = opt;
    param.func = func;
    param.interHandler = interHandler;
    intr = func_00000000();
    ifp = func_00009BB4(&param);
    func_00000054(intr);
    return ifp;
}

s32 func_00009CC8(s32 event, Deci2pIf *ifp, s32 arg, s32 proto, s32 dst) {
    s32 ret;

    switch (event) {
    case IFM_IN:
        if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
            sceDeci2pExPanic("IFM_IN event from if driver %d.\n", ifp - g_deci2p.ifs);
        }
        if (ifp->recvSocket == NULL) {
            func_0000A610(ifp, arg, proto, dst);
            ifp->func(IFM_DEBUG, ifp->opt, g_deci2p.debug, 0);
            ret = ifp->func(IFM_RCV_START, ifp->opt, 0, 0);
            if (ret < 0) {
                return ret;
            }
        } else if (ifp->recvLen == 0) {
            ifp->recvLen = ifp->recvHdr->len;
        }
        if (g_deci2p.debug & DEBUG_SOCKET) {
            sceDeci2pExPanic("Send DECI2P_READ event to socket = %d.\n", ifp->recvSocket - g_deci2p.sockets);
        }
        ifp->recvFlag |= IF_READING;
        ifp->recvSocket->handler(DECI2P_READ, arg, ifp->recvSocket->opt);
        ifp->recvFlag &= ~IF_READING;
        break;
    case IFM_INDONE:
        if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
            sceDeci2pExPanic("IFM_INDONE event from if driver %d.\n", ifp - g_deci2p.ifs);
        }
        if (ifp->recvSocket == NULL) {
            sceDeci2pExPanic("IFM_INDONE: Receive Socket not found.\n");
            break;
        }
        if (ifp->recvLen == 0) {
            ifp->recvLen = ifp->recvHdr->len;
        }
        if (ifp->recvLen < ifp->recvCnt) {
            if (ifp->recvLen + 3 < ifp->recvCnt) {
                sceDeci2pExPanic("IFM_INDONE: Receive packet too large %d > %d.\n", ifp->recvCnt, ifp->recvLen);
            }
            arg = ifp->recvLen - ifp->recvCnt;
        }
        ifp->recvCnt += arg;
        if (ifp->recvSocket->flag & SOCKET_EX) {
            if (g_deci2p.debug & DEBUG_SOCKET) {
                sceDeci2pExPanic("Send DECI2PEx_RflagDone event to socket=%d.\n",
                                 ifp->recvSocket - g_deci2p.sockets);
            }
            ifp->recvSocket->handler(DECI2PEX_RFLAGDONE, arg, ifp->recvSocket->opt);
        }
        if (ifp->recvCnt >= ifp->recvLen) {
            if (g_deci2p.debug & DEBUG_SOCKET) {
                sceDeci2pExPanic("Send DECI2P_READDONE event to socket = %d.\n",
                                 ifp->recvSocket - g_deci2p.sockets);
            }
            ifp->recvSocket->handler(DECI2P_READDONE, g_deci2p.debug, ifp->recvSocket->opt);
            ifp->recvSocket->recvIf = NULL;
            ifp->recvSocket = NULL;
            ifp->func(IFM_RCV_END, ifp->opt, 0, 0);
        }
        break;
    case IFM_OUT:
        if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
            sceDeci2pExPanic("IFM_OUT event from if driver %d.\n", ifp - g_deci2p.ifs);
        }
        if (ifp->sendSocket == NULL) {
            sceDeci2pExPanic("IFM_OUT: Send Socket not found.\n");
            break;
        }
        ifp->sendFlag &= ~IF_BOUND;
        ifp->sendFlag |= IF_WRITING;
        if (g_deci2p.debug & DEBUG_SOCKET) {
            sceDeci2pExPanic("Send DECI2P_WRITE event to socket = %d.\n", ifp->sendSocket - g_deci2p.sockets);
        }
        ifp->sendSocket->handler(DECI2P_WRITE, 0, ifp->sendSocket->opt);
        ifp->sendFlag &= ~IF_WRITING;
        break;
    case IFM_OUTDONE:
        if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
            sceDeci2pExPanic("IFM_OUTDONE event from if driver %d.\n", ifp - g_deci2p.ifs);
        }
        if (ifp->sendSocket == NULL) {
            sceDeci2pExPanic("IFM_OUTDONE: Send Socket not found.\n");
            break;
        }
        ifp->sendCnt += arg;
        if (arg > 0 && (ifp->sendSocket->flag & SOCKET_EX)) {
            if (g_deci2p.debug & DEBUG_SOCKET) {
                sceDeci2pExPanic("Send DECI2PEx_WflagDone event to socket = %d.\n",
                                 ifp->sendSocket - g_deci2p.sockets);
            }
            ifp->sendSocket->handler(DECI2PEX_WFLAGDONE, arg, ifp->sendSocket->opt);
        }
        if (ifp->sendLen > 0 && ifp->sendCnt >= ifp->sendLen) {
            func_0000AA3C(ifp);
        }
        break;
    case IFM_ACTIVE:
        ifp->sendFlag |= IF_ACTIVE;
        func_000054BC(4, ifp->node);
        break;
    case IFM_INACTIVE:
        ifp->sendFlag &= ~IF_ACTIVE;
        sceDeci2pExPanic(" interface %d inactive\n\r", ifp - g_deci2p.ifs);
        break;
    }
    return 0;
}

void func_0000A264(s32 event, s32 param, Deci2pRelay *relay) {
    Deci2pSocket *sock = &g_deci2p.sockets[relay->socket];

    switch (event) {
    case DECI2P_READ:
        sceDeci2pExRecv(relay->socket, &relay->buf.data[relay->bufLen], RELAY_BUF_SIZE - relay->bufLen);
        break;
    case DECI2P_READDONE:
        break;
    case DECI2P_WRITE:
        sceDeci2pExSend(relay->socket, &relay->buf.data[relay->sendCnt], relay->bufLen - relay->sendCnt);
        break;
    case DECI2P_WRITEDONE:
        relay->flag &= ~RELAY_BUSY;
        break;
    case DECI2PEX_RFLAGDONE:
        if (relay->len == 0) {
            relay->len = relay->buf.hdr.len;
        }
        relay->bufLen += param;
        relay->recvCnt += param;
        if (relay->recvCnt < relay->len && relay->bufLen < RELAY_BUF_SIZE) {
            break;
        }
        relay->from->func(IFM_RCV_OFF, relay->from->opt, 0, 0);
        relay->sendCnt = 0;
        relay->flag |= RELAY_BUF_FULL;
        if (relay->flag & RELAY_SEND_WAIT) {
            relay->flag &= ~RELAY_SEND_WAIT;
            sock->sendIf->sendFlag |= IF_WAKEUP;
            sock->sendIf->func(IFM_SND_ON, sock->sendIf->opt, 0, 0);
        }
        break;
    case DECI2PEX_WRITESTART:
        if (relay->len == 0 || (relay->recvCnt < relay->len && relay->bufLen < RELAY_BUF_SIZE)) {
            relay->flag |= RELAY_SEND_WAIT;
            sock->sendIf->func(IFM_SND_OFF, sock->sendIf->opt, 0, 0);
        }
        break;
    case DECI2PEX_WFLAGDONE:
        relay->sendCnt += param;
        if (relay->sendCnt < relay->bufLen) {
            break;
        }
        relay->bufLen = 0;
        relay->flag &= ~RELAY_BUF_FULL;
        relay->from->recvFlag |= IF_WAKEUP;
        relay->from->func(IFM_RCV_ON, relay->from->opt, 0, 0);
        if (relay->len > relay->recvCnt) {
            relay->flag |= RELAY_SEND_WAIT;
            sock->sendIf->func(IFM_SND_OFF, sock->sendIf->opt, 0, 0);
        }
        break;
    default:
        sceDeci2pExPanic("RelayInOut: unknown event 0x%x.\n", event);
        break;
    }
}

void func_0000A4AC(s32 event, s32 param, Deci2pRelay *relay) {
    s32 header;

    switch (event) {
    case DECI2P_READ:
    case DECI2P_READDONE:
        break;
    case DECI2PEX_RFLAGDONE:
        return;
    default:
        sceDeci2pExPanic("ErrorIn: unknown event 0x%x.\n", event);
        return;
    }
    if (relay->flag & RELAY_ERROR_HDR) {
        func_000053D8(relay->error, &relay->buf.hdr);
        relay->flag &= ~RELAY_ERROR_HDR;
    }
    if (event == DECI2P_READDONE) {
        relay->flag &= ~RELAY_ERROR;
    }
    if (event == DECI2P_READ) {
        header = (u32)relay->recvCnt < 0x18;
        if (header) {
            if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
                sceDeci2pExPanic("ErrorIn: read error packet header.\n");
            }
            relay->recvCnt += sceDeci2pExRecv(relay->socket, &relay->buf.data[relay->recvCnt], RELAY_BUF_SIZE - relay->recvCnt);
        } else {
            if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
                sceDeci2pExPanic("ErrorIn: skip error packet.\n");
            }
            relay->recvCnt += sceDeci2pExRecv(relay->socket, relay->buf.data, RELAY_BUF_SIZE);
        }
        if (header) {
            if ((u32)relay->recvCnt >= 0x18 || relay->recvCnt >= relay->len) {
                relay->flag |= RELAY_ERROR_HDR;
            }
        }
    }
}

void func_0000A610(Deci2pIf *ifp, s32 len, s32 proto, s32 dst) {
    Deci2pSocket *sock;
    s32 i;
    s32 j;

    if (ifp->recvSocket != NULL) {
        sceDeci2pExPanic("deliver_rcv_packet: rcvsocket %x.\n", ifp->recvSocket);
        return;
    }
    ifp->recvLen = 0;
    ifp->recvCnt = 0;
    if (dst == DECI2P_NODE_HOST) {
        if (g_deci2p.hostRoute != NULL) {
            func_0000A7E4(ifp, g_deci2p.hostRoute, len, proto, DECI2P_NODE_HOST);
        } else {
            func_0000A958(ifp, len, proto, dst, 0);
        }
        return;
    }if (dst != DECI2P_NODE_KERNEL && dst != DECI2P_NODE_PSP) {
        for (i = 0; i < DECI2P_MAX_IF; i++) {
            if (g_deci2p.ifs[i].node == dst && (g_deci2p.ifs[i].sendFlag & IF_ACTIVE)) {
                break;
            }
        }
        if (i < DECI2P_MAX_IF && (ifp->sendFlag & IF_ACTIVE)) {
            func_0000A7E4(ifp, &g_deci2p.ifs[i], len, proto, dst);
        } else {
            if (g_deci2p.debug & (DEBUG_IF | DEBUG_SOCKET)) {
                sceDeci2pExPanic("deliver_rcv_packet: no route error proto = %d dest = %c.\n", proto, dst);
            }
            func_0000A958(ifp, len, proto, dst, 0);
        }
    } else {
        sock = g_deci2p.sockets;
        for (j = 0; j < DECI2P_MAX_SOCKET; j++, sock++) {
            if (sock->proto == proto) {
                break;
            }
        }
        if (j < DECI2P_MAX_SOCKET) {
            sock->recvIf = ifp;
            ifp->recvSocket = sock;
        } else {
            func_0000A958(ifp, len, proto, dst, 1);
        }
    }
}

void func_0000A7E4(Deci2pIf *ifp, Deci2pIf *to, s32 len, s32 proto, s32 dst) {
    s32 slot = ifp - g_deci2p.ifs;
    Deci2pRelay *relay = &g_relay[slot];
    Deci2pSocket *sock = &g_deci2p.sockets[relay->socket];

    if (relay->flag != 0) {
        sceDeci2pExPanic("relay_rcv_packet: flag = 0x%x.\n", relay->flag);
    }
    if (g_deci2p.debug & DEBUG_SOCKET) {
        sceDeci2pExPanic("Relay start slot %d (sock=%d) %c->%c.\n", slot, sock - g_deci2p.sockets, ifp->node, to->node);
    }
    relay->flag = RELAY_BUSY;
    relay->proto = proto;
    sock->dst = dst;
    sock->handler = (Deci2pHandler)func_0000A264;
    relay->error = 0;
    relay->bufLen = 0;
    sock->sendIf = to;
    relay->sendCnt = 0;
    relay->len = 0;
    relay->recvCnt = 0;
    sock->recvIf = ifp;
    ifp->recvSocket = sock;
    relay->from = ifp;
    func_0000AB0C();
}

void func_0000A958(Deci2pIf *ifp, s32 len, s32 proto, s32 dst, s32 error) {
    s32 slot = ifp - g_deci2p.ifs;
    Deci2pRelay *relay = &g_relay[slot];
    Deci2pSocket *sock = &g_deci2p.sockets[relay->socket];

    if (relay->flag != 0) {
        sceDeci2pExPanic("error_rcv_packet: flag = 0x%x.\n", relay->flag);
    }
    sock->recvIf = ifp;
    sock->handler = (Deci2pHandler)func_0000A4AC;
    relay->recvCnt = 0;
    relay->bufLen = 0;
    ifp->recvSocket = sock;
    relay->sendCnt = 0;
    relay->len = 0;
    relay->error = error;
    relay->flag = RELAY_ERROR;
}

void func_0000AA3C(Deci2pIf *ifp) {
    Deci2pSocket *sock = ifp->sendSocket;

    if (sock->sendIf != ifp) {
        sceDeci2pExPanic("interface_packet_send_done: 0x%x != 0x%x\n", sock->sendIf, ifp);
        sock = ifp->sendSocket;
    }
    sock->sendIf = NULL;
    ifp->sendSocket = NULL;
    ifp->func(IFM_SND_END, ifp->opt, 0, 0);
    if (g_deci2p.debug & DEBUG_SOCKET) {
        sceDeci2pExPanic("Send DECI2P_WRITEDONE event to socket = %d.\n", sock - g_deci2p.sockets);
    }
    sock->handler(DECI2P_WRITEDONE, 0, sock->opt);
    func_0000AB0C();
}

void func_0000AB0C(void) {
    Deci2pSocket *sock;
    Deci2pIf *ifp;
    s32 proto;
    Deci2pRelay *relay;
    s32 i;
    s32 j;

    if (g_deci2p.debug & DEBUG_SOCKET) {
        sceDeci2pExPanic("bind_socket_interface()\n");
    }
    ifp = g_deci2p.ifs;
    for (i = 0; i < DECI2P_MAX_IF; i++) {
        if (ifp->sendSocket == NULL) {
            sock = g_deci2p.sockets;
            for (j = 0; j < DECI2P_MAX_SOCKET; j++, sock++) {
                if (sock->sendIf == ifp) {
                    ifp->sendSocket = sock;
                    ifp->sendFlag |= IF_BOUND;
                    ifp->sendLen = 0;
                    ifp->sendCnt = 0;
                    if (g_deci2p.debug & DEBUG_SOCKET) {
                        sceDeci2pExPanic("Bind socket = %d and if = %d.\n", sock - g_deci2p.sockets,
                                         ifp - g_deci2p.ifs);
                    }
                    if (sock->flag & SOCKET_EX) {
                        if (g_deci2p.debug & DEBUG_SOCKET) {
                            sceDeci2pExPanic("Send DECI2PEx_WriteStart event to socket = %d.\n",
                                             sock - g_deci2p.sockets);
                        }
                        sock->handler(DECI2PEX_WRITESTART, 0, sock->opt);
                    }
                    if (sock->proto == -1) {
                        ifp->func(IFM_SND_START, ifp->opt, ((Deci2pRelay *)sock->opt)->proto, sock->dst);
                    } else {
                        ifp->func(IFM_SND_START, ifp->opt, sock->proto, sock->dst);
                    }
                    break;
                }
            }
        }
    }
    if (g_deci2p.debug & DEBUG_SOCKET) {
        sceDeci2pExPanic("bind_socket_interface() end\n");
    }
}
