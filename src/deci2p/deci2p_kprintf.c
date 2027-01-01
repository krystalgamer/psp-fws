#include "common.h"
#include "deci2p.h"

/* Kprintf output of the kernel, sent as a terminal to the host */

#define DECI2P_PROTO_KPRINTF 0x31F

/* characters the formatter sends to mark the start and the end of an output */
#define PRNT_START 0x200
#define PRNT_END 0x201

s32 prnt(void *func, void *arg, const char *fmt, void *ap);
s32 sceKernelDipsw(s32 no);
s32 sceKernelRegisterKprintfHandler(void *handler, void *arg);

void func_000083EC(s32 event, s32 param, KprintfSock *kp);
s32 func_00008490(KprintfSock *kp, const char *fmt, void *ap);
void func_0000854C(KprintfSock *kp, s32 c);
void func_000085F0(KprintfSock *kp);

s32 func_00008320(void) {
    clearMemory(&g_kprintf, sizeof(g_kprintf));
    g_kprintf.hdr.deci2p.proto = DECI2P_PROTO_KPRINTF;
    g_kprintf.hdr.deci2p.src = DECI2P_NODE_KERNEL;
    g_kprintf.hdr.deci2p.dst = DECI2P_NODE_HOST;
    g_kprintf.sock = sceDeci2pOpen(DECI2P_PROTO_KPRINTF, &g_kprintf, (Deci2pHandler)func_000083EC);
    if (g_kprintf.sock < 0) {
        return 1;
    }
    if (sceKernelDipsw(13) == 0) {
        sceKernelRegisterKprintfHandler(func_00008490, &g_kprintf);
    }
    return 0;
}

void func_000083EC(s32 event, s32 param, KprintfSock *kp) {
    u32 skip;

    switch (event) {
    case DECI2P_WRITE:
        kp->sendCnt += sceDeci2pExSend(kp->sock, (u8 *)&kp->hdr + kp->sendCnt, kp->hdr.deci2p.len - kp->sendCnt);
        break;
    case DECI2P_READ:
        sceDeci2pExRecv(kp->sock, &skip, sizeof(skip));
        break;
    case DECI2P_WRITEDONE:
        kp->len = 0;
        break;
    case DECI2P_READDONE:
    case DECI2P_CHSTATUS:
    case DECI2P_ERROR:
        break;
    default:
        sceDeci2pExPanic("KpHandler: unknown event 0x%x.\n", event);
        break;
    }
}

s32 func_00008490(KprintfSock *kp, const char *fmt, void *ap) {
    s32 intr = func_00000000();

    if (fmt != NULL) {
        prnt(func_0000854C, kp, fmt, ap);
    }
    func_00000054(intr);
    return 0;
}

s32 func_00008504(const char *fmt, ...) {
    __builtin_va_list ap;

    __builtin_va_start(ap, fmt);
    return func_00008490(&g_kprintf, fmt, ap);
}

void func_0000854C(KprintfSock *kp, s32 c) {
    if (c == PRNT_START) {
        kp->len = 0;
    } else if (c == PRNT_END) {
        if (kp->len > 0) {
            func_000085F0(kp);
        }
    } else {
        if (c == '\n') {
            func_0000854C(kp, '\r');
        }
        kp->buf[kp->len] = c;
        kp->len++;
        if (kp->len == KPRINTF_BUF_SIZE) {
            func_000085F0(kp);
        }
    }
}

void func_000085F0(KprintfSock *kp) {
    kp->sendCnt = 0;
    kp->hdr.deci2p.len = kp->len + sizeof(TtyPacketHdr);
    if (sceDeci2pReqSend(kp->sock, DECI2P_NODE_HOST) >= 0) {
        while (kp->len != 0) {
            sceDeci2pPoll();
        }
    }
}
