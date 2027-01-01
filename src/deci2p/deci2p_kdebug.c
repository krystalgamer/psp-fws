#include "common.h"
#include "deci2p.h"

/* ---- KDBG: debugger of the stopped kernel ---- */

typedef struct KdbgConfig {
    s32 unk00[10];
    s32 breakPoint; /* 0x28: breakpoints enabled */
    s32 unk2C[3];
    s32 running; /* 0x38 */
    s32 unk3C[2];
} KdbgConfig;

typedef struct Kdbg {
    s32 ret;
    Dbgp *dbgp;
    s32 unk08;
    s32 nest; /* 0xC */
    KdbgConfig *config; /* 0x10 */
    KdbgRegs *regs; /* 0x14 */
    volatile s32 stopRequest; /* 0x18 */
    volatile s32 reason; /* 0x1C */
    volatile s32 running; /* 0x20 */
    s32 unk24;
    s32 code; /* 0x28 */
    s32 count; /* 0x2C */
    s32 stepCount; /* 0x30 */
    s8 *replyLen; /* 0x34: bytes to read per request */
} Kdbg;

/* DbgpHdr.result */
#define KDBG_RESULT_INVALID 1
#define KDBG_RESULT_BAD_ARG 2
#define KDBG_RESULT_TOO_LARGE 3
#define KDBG_RESULT_ALIGN 0x11
#define KDBG_RESULT_ACCESS 0x12
#define KDBG_RESULT_RUNNING 0x20

/* Kdbg.reason */
#define KDBG_STOP_REQUEST 0x21
#define KDBG_STOP_BREAK 0x22
#define KDBG_STOP_STEP 0x23
#define KDBG_STOP_EXCEPTION 0x24

/* instructions written for breakpoints: `break` with a code of its own */
#define BREAK_POINT 0x003C000D
#define BREAK_STEP 0x0003C00D
#define BREAK_RESTART 0x00003C0D
#define BREAK_JUMP 0x000003CD
#define BREAK_KERNEL 0x0200000D

/* ---- break points, kept in the dual port memory ---- */

#define BREAK_MAX 255

typedef struct BreakPoint {
    u32 addr;
    u32 insn;
    u32 count;
} BreakPoint;

typedef struct StepPoint {
    u32 addr;
    u32 insn;
} StepPoint;

typedef struct BreakTable {
    u32 unk00[2];
    s32 cnt;
    BreakPoint bp[BREAK_MAX];
    StepPoint step[2]; /* 0xC00 */
    long reg; /* 0xC10: register with the changed jump target */
    u32 jump; /* 0xC14: replaced jump */
    u32 jumpInsn;
} BreakTable;

#define BREAK_TABLE ((BreakTable *)0xB1080000)

/* ---- requests ---- */

typedef struct KdbgReg {
    u8 kind;
    u8 num;
    u16 rsvd;
    u32 val;
} KdbgReg;

typedef struct KdbgMem {
    DbgpHdr hdr;
    u8 space;
    u8 align;
    u16 rsvd;
    u32 addr;
    u32 len;
    u8 data[0];
} KdbgMem;

typedef struct KdbgBreak {
    u32 addr;
    u32 count;
} KdbgBreak;

typedef struct KdbgStopInfo {
    u32 kind;
    u32 val;
} KdbgStopInfo;

typedef struct KdbgStop {
    DbgpHdr hdr;
    u32 pc;
    KdbgStopInfo info[0];
} KdbgStop;

typedef struct KdbgConfigMsg {
    DbgpHdr hdr;
    KdbgConfig config;
} KdbgConfigMsg;

/* registers of a thread, in the order of the requests */
typedef struct KdbgThreadRegs {
    u32 gpr[32];
    u32 fpr[32];
    u32 fcr0; /* 0x100 */
    u32 fcr31;
    u32 hi;
    u32 lo;
    u32 unk110;
    u32 epc; /* 0x114 */
    u32 cause;
    u32 unk11C;
    u32 vfpr[128]; /* 0x120 */
    u32 vfcr[16]; /* 0x320 */
} KdbgThreadRegs;

/* saved context of a thread */
typedef struct KdbgContext {
    unsigned long gpr[32]; /* [0]: kind of the saved context */
    unsigned long fpr[32];
    unsigned long fcr31; /* 0x100 */
    unsigned long hi;
    unsigned long lo;
    unsigned long unk10C;
    unsigned long unk110;
    unsigned long unk114;
    unsigned long unk118;
} KdbgContext;

typedef struct KdbgVfpuContext {
    u32 vfpr[128][4];
} KdbgVfpuContext;

typedef struct KdbgThreadStatus {
    u32 size;
    char name[32];
    u32 attr;
    u32 status; /* 0x28 */
    u32 unk2C[18];
    KdbgContext *context; /* 0x74 */
    KdbgVfpuContext *vfpuContext;
    u32 unk7C[2];
} KdbgThreadStatus;

extern Kdbg g_kdbg;
extern u32 g_kdbgFlag;

s32 sceKernelRegisterPriorityExceptionHandler(s32 no, s32 prio, void (*func)(void));
s32 sceKernelRegisterDefaultExceptionHandler(void (*func)(void));
s32 sceKernelRegisterExceptionHandler(s32 no, void (*func)(void));
s32 sceKernelSetPrimarySyscallHandler(s32 no, void (*func)(void));
s32 sceKernelSysmemIsValidAccess(u32 addr, u32 len, s32 perm, s32 access);
s32 sceKernelReferThreadDebugStatus(SceUID id, void *info);
s32 sceKernelDipsw(u32 no);

/* deci2p_entry.s */
s32 func_00000890(void *dst, const void *src, u32 size); /* copy bytes, -1 after an access error */
s32 func_000008CC(void *dst, const void *src, u32 size); /* copy half words */
s32 func_0000090C(void *dst, const void *src, u32 size); /* copy words */
void func_0000094C(void);
void func_00000A04(void);
void func_00000AC0(void);
void func_00000AE8(void);
void func_00000B08(void);
void func_00000B18(void);
void func_00000B28(void);
u32 func_0000106C(s32 num); /* read fpr */
void func_0000119C(u32 val, s32 num);
u32 func_0000135C(s32 num); /* read vfpr */
u32 func_0000148C(s32 num);
u32 func_000015BC(s32 num);
u32 func_000016EC(s32 num);
u32 func_0000181C(s32 num); /* read vfpu control register */
void func_000018CC(u32 val, s32 num);
void func_000019FC(u32 val, s32 num);
void func_00001B2C(u32 val, s32 num);
void func_00001C5C(u32 val, s32 num);
void func_00001D8C(u32 val, s32 num);
void func_00001E40(void);
extern u32 func_00001E68[]; /* code, copied to 0xBFC01000 */
extern u32 func_00001E7C[]; /* its end */

/* deci2p_uartif.c: lock of the dual port memory */
/* defined without a result, called here without the prototype of deci2p_uartif.c */
s32 func_00008288(void);
s32 func_000082B8(void);

void func_0000B0F8(Kdbg *kdbg, s32 reason);
void func_0000B3C4(DbgpRequest *req);
void func_0000B400(DbgpRequest *req);
void func_0000B524(DbgpRequest *req);
void func_0000B65C(DbgpRequest *req);
void func_0000B690(DbgpRequest *req);
void func_0000B75C(DbgpRequest *req);
s32 func_0000B79C(KdbgMem *mem, s32 access);
void func_0000B894(Kdbg *kdbg);
void func_0000B934(Kdbg *kdbg);
void func_0000B960(Kdbg *kdbg);
void func_0000B9B0(DbgpPacket *packet);
void func_0000BB68(DbgpPacket *packet);
void func_0000BF3C(Kdbg *kdbg);
void func_0000BF8C(DbgpPacket *packet);
void func_0000C0EC(DbgpPacket *packet);
void func_0000C318(Kdbg *kdbg);
void func_0000C44C(Kdbg *kdbg);
void func_0000C5B4(Kdbg *kdbg);
void func_0000C6AC(Kdbg *kdbg);
void func_0000C844(Kdbg *kdbg);
void func_0000C86C(Kdbg *kdbg);
void func_0000C894(Kdbg *kdbg);
void func_0000C8EC(Kdbg *kdbg);
void func_0000C9A8(u32 pc, u32 status);
void func_0000CAA0(u32 pc, u32 status);
void func_0000CB98(u32 pc, u32 status);
s32 func_0000CCC4(u32 insn);
s32 func_0000CEC0(u32 addr);
void func_0000CF30(u32 addr);
void func_0000CFEC(void);
void func_0000D050(void);
void func_0000D0EC(u32 addr);
void func_0000D17C(u32 next, u32 alt);
void func_0000D2A4(u32 next, u32 alt);
void func_0000D3D4(u32 pc, u32 alt);
void func_0000D5AC(Kdbg *kdbg);
void func_0000D5E4(Kdbg *kdbg);
void func_0000D5FC(Kdbg *kdbg);

DbgpGroup g_kdbgGroup = {
    &g_kdbg, func_0000B3C4, func_0000B400, func_0000B524, func_0000B65C, func_0000B690, func_0000B75C,
};

KdbgConfig g_kdbgConfig = {
    { 4, 0, 0x340, 5, 0xF, 0x30001, 5, 0x3E, 0xFF, 1 }, 1, { 1, 7, 0x200 }, 0, { 0x514, 0x100 },
};

/* index in KdbgRegs of the cop0 and of the fpu control registers */
u8 g_kdbgCop0Index[32] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x28, 0x29, 0xFF, 0x2A,
    0x2B, 0x2C, 0x2D, 0xF0, 0xF0, 0xFF, 0xFF, 0xFF, 0xFF, 0x24, 0xF0, 0x26,
    0xFF, 0x27, 0xFF, 0xFF, 0x30, 0x31, 0x32, 0xFF,
};

u8 g_kdbgFcrIndex[32] = {
    0x33, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x34,
};

/* bytes of the requests to read first */
s8 g_kdbgReplyLen[48] = {
    0x14, 0x58, 0x58, 0x14, 0x14, 0x14, 0x14, 0x14, 0x20, 0x20, 0x20, 0x20,
    0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14,
    0x14, 0x14, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x14, 0x14, 0x14, 0x14,
    0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14,
};

/* write a data cache line back and drop the line of the instruction cache */
#define writebackLine(addr) __asm__ __volatile__("cache 0x1A, 0(%0)" : : "r"(addr))
#define invalidateInsnLine(addr) __asm__ __volatile__("cache 0x08, 0(%0)" : : "r"(addr))

s32 func_0000ACF0(Dbgp *dbgp) {
    clearMemory(&g_kdbg, sizeof(g_kdbg));
    g_kdbg.ret = func_000007FC(0, &g_kdbgGroup);
    g_kdbg.regs = &g_kdbgRegs;
    clearMemory(g_kdbg.regs, sizeof(g_kdbgRegs));
    g_kdbg.replyLen = g_kdbgReplyLen;
    g_kdbg.config = &g_kdbgConfig;
    g_kdbg.running = 1;
    g_kdbg.code = 0xFF;
    sceKernelRegisterPriorityExceptionHandler(0, 1, func_00000A04);
    sceKernelRegisterPriorityExceptionHandler(7, 1, func_0000094C);
    sceKernelRegisterDefaultExceptionHandler(func_00000B28);
    sceKernelRegisterPriorityExceptionHandler(9, 1, func_00000B08);
    sceKernelRegisterExceptionHandler(0x1F, func_00000B18);
    sceKernelSetPrimarySyscallHandler(6, func_00000AC0);
    sceKernelSetPrimarySyscallHandler(7, func_00000AE8);
    g_kdbg.dbgp = dbgp;
    return 0;
}

static inline void skipBreak(Kdbg *kdbg, KdbgRegs *regs, u32 pc) {
    kdbg->code = 0xFE;
    regs->epc = pc + 4;
}

/* called by the exception entry */
void func_0000AE64(void) {
    Kdbg *kdbg = &g_kdbg;
    KdbgRegs *regs;
    u32 cause;
    u32 code;
    s32 reason;
    s32 breakPoint;

    cause = kdbg->regs->cause & 0x7C;
    if (kdbg->nest != 0) {
        sceDeci2pExPanic("DECI2P dbgp panic ! nest = %x epc 0x%08x.\n", kdbg->nest, kdbg->regs->epc);
    }
    kdbg->nest++;
    if (g_kdbgFlag & 4) {
        kdbg->reason = KDBG_STOP_EXCEPTION;
    } else if (!(g_kdbgFlag & 2) && (cause == 0 || cause == 0x20)) {
        if (cause == 0 && (kdbg->dbgp->flag & 0x1000)) {
            sceDeci2pExPanic("\n");
            sceDeci2pExPanic("DECI2P interrupt start.\n");
            sceDeci2pExPoll();
            sceDeci2pExPanic("DECI2P interrupt end.\n");
        } else {
            sceDeci2pExPoll();
        }
        if (g_kdbg.stopRequest == 0) {
            g_kdbg.nest--;
            return;
        }
        g_kdbg.reason = KDBG_STOP_REQUEST;
    } else {
        breakPoint = g_kdbg.config->breakPoint;
        g_kdbg.reason = KDBG_STOP_EXCEPTION;
        regs = g_kdbg.regs;
        code = regs->breakCode;
        if (breakPoint != 0) {
            if (code == BREAK_JUMP >> 4) {
                g_kdbg.reason = KDBG_STOP_BREAK;
                func_0000CF30(-1);
                func_0000CFEC();
                func_0000D050();
                g_kdbg.regs->epc -= 0xC;
            } else if (code == BREAK_KERNEL >> 4) {
                skipBreak(&g_kdbg, regs, regs->epc);
            } else if (code == BREAK_POINT >> 4) {
                g_kdbg.reason = KDBG_STOP_BREAK;
                func_0000CF30(-1);
                func_0000CFEC();
            } else if (code == BREAK_STEP >> 4) {
                g_kdbg.reason = KDBG_STOP_STEP;
                func_0000CF30(-1);
                func_0000CFEC();
            } else if (code == BREAK_RESTART >> 4) {
                func_0000CFEC();
                func_0000D0EC(-1);
                goto done;
            }
        } else if (code == BREAK_KERNEL >> 4) {
            skipBreak(&g_kdbg, regs, regs->epc);
        }
    }
    g_kdbg.stopRequest = 0;
    g_kdbg.running = 0;
    while (g_kdbg.running == 0) {
        if (g_kdbg.reason != 0 && g_kdbg.dbgp->sendPacket == NULL && g_kdbg.dbgp->request == NULL) {
            reason = g_kdbg.reason;
            g_kdbg.reason = 0;
            func_0000B0F8(&g_kdbg, reason);
        }
        sceDeci2pExPoll();
    }
done:
    g_kdbg.nest--;
}

void func_0000B0F0(void) {
}

/* send the reason of the stop */
void func_00000758(Dbgp *dbgp);

static inline void addStopInfo(KdbgStopInfo *info, u32 kind, u32 val) {
    info->kind = kind;
    info->val = val;
}

void func_0000B0F8(Kdbg *kdbg, s32 reason) {
    KdbgStop *packet;
    KdbgStopInfo *info;
    volatile u32 cause;
    s32 cnt = 0;
    u32 pc;

    cause = *(volatile u32 *)0xBC100000;
    packet = (KdbgStop *)kdbg->dbgp->free;
    info = packet->info;
    kdbg->dbgp->free = kdbg->dbgp->free->next;
    kdbg->dbgp->request = (DbgpPacket *)packet;
    packet->hdr.deci2p.len = sizeof(KdbgStop);
    packet->hdr.deci2p.rsvd = 0;
    packet->hdr.deci2p.proto = DECI2P_PROTO_DBGP;
    packet->hdr.deci2p.src = DECI2P_NODE_KERNEL;
    packet->hdr.deci2p.dst = DECI2P_NODE_HOST;
    packet->hdr.id = 0;
    packet->hdr.type = 0x15;
    packet->hdr.code = kdbg->code;
    packet->hdr.result = reason;
    packet->hdr.unused = 0;
    if (g_kdbgFlag & 4) {
        if (cause & 0x1) {
            addStopInfo(info, 0x1, *(volatile u32 *)0xBC100034);
            cnt++;
            info++;
        }
        if (cause & 0x2) {
            addStopInfo(info, 0x2, *(volatile u32 *)0xBC100030);
            cnt++;
            info++;
        }
        if (cause & 0x4) {
            addStopInfo(info, 0x4, *(volatile u32 *)0xBC10002C);
            cnt++;
            info++;
        }
        if (cause & 0x8) {
            addStopInfo(info, 0x8, *(volatile u32 *)0xBC100028);
            cnt++;
            info++;
        }
        if (cause & 0x10) {
            addStopInfo(info, 0x10, *(volatile u32 *)0xBC100024);
            cnt++;
            info++;
        }
        if (cause & 0x20) {
            addStopInfo(info, 0x20, *(volatile u32 *)0xBC100020);
            cnt++;
            info++;
        }
        if (cause & 0x40) {
            addStopInfo(info, 0x40, *(volatile u32 *)0xBC10001C);
            cnt++;
            info++;
        }
        if (cause & 0x80) {
            addStopInfo(info, 0x80, *(volatile u32 *)0xBC100018);
            cnt++;
            info++;
        }
        if (cause & 0x100) {
            addStopInfo(info, 0x100, *(volatile u32 *)0xBC100010);
            cnt++;
            info++;
        }
        if (cause & 0x200) {
            addStopInfo(info, 0x200, *(volatile u32 *)0xBC100014);
            cnt++;
            info++;
        }
        packet->hdr.count = cnt;
        pc = g_kdbg.regs->errorEpc;
    } else {
        packet->hdr.count = kdbg->stepCount;
        pc = g_kdbg.regs->epc;
    }
    packet->hdr.deci2p.len += cnt * sizeof(packet->info[0]);
    packet->pc = pc;
    kdbg->code = 0xFF;
    kdbg->stepCount = 0;
    func_00000758(kdbg->dbgp);
}

/* ask for a software interrupt at the end of the exception */
void func_0000B38C(void) {
    KdbgRegs *regs;

    if (g_kdbg.nest > 0) {
        regs = g_kdbg.regs;
        regs->status |= 0x100;
        regs->cause |= 0x100;
    }
}

void func_0000B3C4(DbgpRequest *req) {
    Kdbg *kdbg = req->opt;
    DbgpPacket *packet = req->packet;

    if (packet->hdr.type < 0x30) {
        req->len = kdbg->replyLen[packet->hdr.type];
    } else {
        req->len = sizeof(DbgpHdr);
        packet->hdr.result = KDBG_RESULT_INVALID;
    }
}

void func_0000B400(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    Dbgp *dbgp = ((Kdbg *)req->opt)->dbgp;
    KdbgMem *mem;
    u32 len;

    switch (packet->hdr.type) {
    case 0xA:
        if (((KdbgMem *)packet)->align == 3) {
            dbgp->recvLen = sizeof(KdbgMem);
            if (req->cnt == sizeof(KdbgMem)) {
                if (func_0000B79C((KdbgMem *)packet, 2) != 0) {
                    dbgp->error = 1;
                }
            }
            if (dbgp->error != 0) {
                mem = (KdbgMem *)req->packet;
                req->buf = (u8 *)mem->addr + req->cnt - dbgp->recvLen;
                req->len = mem->hdr.deci2p.len - req->cnt;
            }
            break;
        }
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    case 0xC:
    case 0xE:
    case 0x10:
    case 0x12:
    case 0x14:
    case 0x16:
    case 0x18:
    case 0x24:
    case 0x2E:
        len = packet->hdr.deci2p.len;
        if (len > sizeof(DbgpPacket)) {
            sceDeci2pExPanic("sdbg ReadHandler (0x%02x): packet size over(%d).\n", req->packet->hdr.type, len);
            req->packet->hdr.type |= 1;
            req->packet->hdr.result = KDBG_RESULT_TOO_LARGE;
        } else {
            req->buf = (u8 *)packet + req->cnt;
            req->len = len - req->cnt;
        }
        break;
    default:
        packet->hdr.result = KDBG_RESULT_INVALID;
        break;
    }
}

void func_0000B524(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    Kdbg *kdbg = req->opt;

    switch (packet->hdr.type) {
    case 0x0:
        func_0000B894(kdbg);
        break;
    case 0x2:
        func_0000B934(kdbg);
        break;
    case 0x4:
        func_0000B960(kdbg);
        break;
    case 0x6:
        func_0000BF3C(kdbg);
        break;
    case 0x8:
        func_0000C318(kdbg);
        break;
    case 0xA:
        func_0000C44C(kdbg);
        break;
    case 0xC:
        func_0000C844(kdbg);
        break;
    case 0xE:
        func_0000C86C(kdbg);
        break;
    case 0x10:
        func_0000C5B4(kdbg);
        break;
    case 0x12:
        func_0000C6AC(kdbg);
        break;
    case 0x14:
        func_0000C894(kdbg);
        break;
    case 0x16:
        func_0000C8EC(kdbg);
        break;
    case 0x18:
        func_0000D5AC(kdbg);
        break;
    case 0x24:
        func_0000D5E4(kdbg);
        break;
    case 0x2E:
        func_0000D5FC(kdbg);
        break;
    default:
        packet->hdr.result = KDBG_RESULT_INVALID;
        break;
    }
}

void func_0000B65C(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    Dbgp *dbgp = ((Kdbg *)req->opt)->dbgp;
    u8 *buf;
    s32 len;

    len = packet->hdr.deci2p.len - req->cnt;
    buf = (u8 *)((KdbgMem *)packet)->addr + req->cnt - dbgp->sendLen;
    req->buf = buf;
    req->len = len;
}

static inline void writebackInvalidateDCache(void) {
    u32 size;
    u32 i;

    __asm__ __volatile__("mfc0 %0, $16" : "=r"(size));
    size = 1 << (((size & 0x1C0) >> 6) + 12);
    size >>= 1;
    for (i = 0; i < size; i += 64) {
        __asm__ __volatile__("cache 0x14, 0(%0)" : : "r"(i));
        __asm__ __volatile__("cache 0x14, 0(%0)" : : "r"(i));
    }
}

static inline void invalidateICache(void) {
    u32 size;
    u32 i;

    __asm__ __volatile__("mfc0 %0, $16" : "=r"(size));
    size = 1 << (((size & 0xE00) >> 9) + 12);
    size >>= 1;
    __asm__ __volatile__("mtc0 %0, $28" : : "r"(0));
    __asm__ __volatile__("mtc0 %0, $29" : : "r"(0));
    for (i = 0; i < size; i += 64) {
        __asm__ __volatile__("cache 0x01, 0(%0)" : : "r"(i));
    }
}

void func_0000B690(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    Kdbg *kdbg = req->opt;

    if (packet->hdr.type == 0x17 && packet->hdr.result == 0) {
        kdbg->running = 1;
        kdbg->code = packet->hdr.code;
        kdbg->count = packet->hdr.count;
        kdbg->stepCount = 1;
        writebackInvalidateDCache();
        invalidateICache();
    }
}

void func_0000B75C(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;

    req->len = packet->hdr.deci2p.len;
    if (packet->hdr.result == 0 && packet->hdr.type == 9 && ((KdbgMem *)packet)->align == 3) {
        req->len = sizeof(KdbgMem);
    }
}

/* 1 when the range of a memory request may be accessed */
s32 func_0000B79C(KdbgMem *mem, s32 access) {
    u8 align = mem->align;
    u32 addr = mem->addr;
    u32 len = mem->len;
    s32 result;

    if (((addr & 1) && align == 1) || ((addr & 3) && align == 2) || ((addr & 0xF) && align == 4)) {
        mem->hdr.type |= 1;
        mem->hdr.result = KDBG_RESULT_ALIGN;
        return 0;
    }
    switch (sceKernelSysmemIsValidAccess(addr, len, 2, access)) {
    case 0:
        return 1;
    case -1:
        mem->hdr.type |= 1;
        mem->hdr.result = KDBG_RESULT_ACCESS;
        break;
    case -2:
        mem->hdr.type |= 1;
        mem->hdr.result = KDBG_RESULT_ALIGN;
        break;
    case -3:
    default:
        mem->hdr.type |= 1;
        mem->hdr.result = KDBG_RESULT_TOO_LARGE;
        break;
    }
    return 0;
}

void func_0000B894(Kdbg *kdbg) {
    KdbgConfigMsg *reply = (KdbgConfigMsg *)kdbg->dbgp->request;

    reply->hdr.type = 1;
    reply->hdr.count = 0;
    reply->hdr.deci2p.len = sizeof(KdbgConfigMsg);
    copyMemory(&reply->config, kdbg->config, sizeof(KdbgConfigMsg));
    reply->config.running = kdbg->running != 0 ? 1 : 2;
}

void func_0000B934(Kdbg *kdbg) {
    KdbgConfigMsg *reply = (KdbgConfigMsg *)kdbg->dbgp->request;

    reply->hdr.type = 3;
    reply->hdr.count = 0;
    reply->hdr.deci2p.len = sizeof(DbgpHdr);
    kdbg->config->breakPoint = reply->config.breakPoint;
}

void func_0000B960(Kdbg *kdbg) {
    kdbg->dbgp->request->hdr.type = 5;
    if (kdbg->dbgp->request->hdr.unk10 == 0) {
        func_0000B9B0(kdbg->dbgp->request);
    } else {
        func_0000BB68(kdbg->dbgp->request);
    }
}

/* read registers of the stopped kernel */
void func_0000B9B0(DbgpPacket *packet) {
    KdbgReg *reg = (KdbgReg *)packet->data;
    KdbgReg *end = reg + (packet->hdr.deci2p.len - sizeof(DbgpHdr)) / sizeof(KdbgReg);
    s32 num;

    for (; reg < end; reg++) {
        reg->val = 0;
        num = reg->num;
        switch (reg->kind) {
        case 0:
            switch (num) {
            case 0:
                reg->val = g_kdbgRegs.lo;
                break;
            case 1:
                reg->val = g_kdbgRegs.hi;
                break;
            }
            break;
        case 1:
            reg->val = KDBG_SAVED_REG(num);
            break;
        case 2:
            if (num == 8 || num == 13 || num == 14) {
                reg->val = KDBG_SAVED_REG(g_kdbgCop0Index[num]);
            } else {
                reg->val = -1;
            }
            break;
        case 3:
            reg->val = func_0000106C(num);
            break;
        case 4:
            switch (num) {
            case 0:
                reg->val = KDBG_SAVED_REG(g_kdbgFcrIndex[0]);
                break;
            case 31:
                reg->val = KDBG_SAVED_REG(g_kdbgFcrIndex[31]);
                break;
            }
            break;
        case 5:
            reg->val = func_0000135C(num);
            break;
        case 6:
            reg->val = func_0000148C(num);
            break;
        case 7:
            reg->val = func_000015BC(num);
            break;
        case 8:
            reg->val = func_000016EC(num);
            break;
        case 9:
            if (num >= 5) {
                num += 2;
            }
            reg->val = func_0000181C(num);
            break;
        case 10:
            reg->val = -1;
            break;
        }
    }
}

void func_0000BB68(DbgpPacket *packet) {
    KdbgThreadRegs regs;
    KdbgThreadStatus status;
    KdbgReg *reg;
    KdbgReg *end;
    KdbgContext *context;
    s32 num;
    s32 i;
    u32 val;

    status.size = sizeof(status);
    switch (sceKernelReferThreadDebugStatus(packet->hdr.unk10, &status)) {
    case 0:
        break;
    case 0x80020198:
        packet->hdr.result = KDBG_RESULT_INVALID;
        return;
    case 0x80020197:
    default:
        packet->hdr.result = KDBG_RESULT_INVALID;
        return;
    }
    if (status.status == 0x10 || status.status == 0x20) {
        for (i = 0; i < 32; i++) {
            regs.gpr[i] = regs.fpr[i] = -1;
        }
        regs.fcr0 = regs.fcr31 = -1;
        regs.hi = regs.lo = -1;
        regs.unk110 = regs.epc = regs.cause = regs.unk11C = -1;
    } else {
        context = status.context;
        for (i = 0; i < 32; i++) {
            regs.gpr[i] = context->gpr[i];
            regs.fpr[i] = context->fpr[i];
        }
        regs.fcr0 = g_kdbgRegs.fcr0;
        regs.fcr31 = context->fcr31;
        regs.hi = context->hi;
        regs.lo = context->lo;
        regs.unk110 = context->unk10C;
        regs.epc = context->unk110;
        regs.cause = context->unk114;
        regs.unk11C = context->unk118;
        switch (context->gpr[0]) {
        case 0:
            regs.gpr[0] = 0;
            regs.gpr[8] = regs.gpr[9] = regs.gpr[10] = regs.gpr[11] = regs.gpr[12] = regs.gpr[13] = regs.gpr[14] = regs.gpr[15] = regs.gpr[16] =
                regs.gpr[17] = regs.gpr[18] = regs.gpr[19] = regs.gpr[20] = regs.gpr[21] = regs.gpr[22] = regs.gpr[23] = regs.gpr[24] = regs.gpr[25] = -1;
            for (i = 0; i < 32; i++) {
                regs.fpr[i] = -1;
            }
            break;
        case 1:
            regs.gpr[0] = 0;
            regs.gpr[1] = regs.gpr[4] = regs.gpr[5] = regs.gpr[6] = regs.gpr[7] = regs.gpr[8] = regs.gpr[9] = regs.gpr[10] = regs.gpr[11] =
                regs.gpr[12] = regs.gpr[13] = regs.gpr[14] = regs.gpr[15] = regs.gpr[24] = regs.gpr[25] = -1;
            for (i = 0; i < 23; i++) {
                regs.fpr[i] = -1;
            }
            regs.hi = regs.lo = -1;
            break;
        case 4:
            regs.gpr[0] = 0;
            break;
        }
        copyMemory(regs.vfpr, &status.vfpuContext, 0x240);
    }
    reg = (KdbgReg *)packet->data;
    end = reg + (packet->hdr.deci2p.len - sizeof(DbgpHdr)) / sizeof(KdbgReg);
    for (; reg < end; reg++) {
        reg->val = 0;
        num = reg->num;
        switch (reg->kind) {
        case 0:
            switch (num) {
            case 0:
                reg->val = regs.lo;
                break;
            case 1:
                reg->val = regs.hi;
                break;
            }
            break;
        case 1:
            reg->val = regs.gpr[num];
            break;
        case 2:
            switch (num) {
            case 13:
                reg->val = regs.cause;
                break;
            case 14:
                reg->val = regs.epc;
                break;
            default:
                reg->val = -1;
                break;
            }
            break;
        case 3:
            reg->val = regs.fpr[num];
            break;
        case 4:
            switch (num) {
            case 0:
                reg->val = regs.fcr0;
                break;
            case 31:
                reg->val = regs.fcr31;
                break;
            }
            break;
        case 5:
            reg->val = regs.vfpr[num];
            break;
        case 6:
            reg->val = regs.vfpr[num + 32];
            break;
        case 7:
            reg->val = regs.vfpr[num + 64];
            break;
        case 8:
            reg->val = regs.vfpr[num + 96];
            break;
        case 9:
            if (num == 0) {
                reg->val = regs.vfcr[0];
            } else if (num == 1) {
                reg->val = regs.vfcr[1];
            } else if (num == 2) {
                reg->val = regs.vfcr[2];
            } else if (num == 3) {
                reg->val = regs.vfcr[3];
            } else if (num == 4) {
                reg->val = regs.vfcr[4];
            } else if (num >= 5 && num <= 7) {
                reg->val = regs.vfcr[num];
            } else if (num >= 8 && num <= 15) {
                reg->val = regs.vfcr[num];
            }
            break;
        case 10:
            reg->val = -1;
            break;
        }
    }
}

void func_0000BF3C(Kdbg *kdbg) {
    kdbg->dbgp->request->hdr.type = 7;
    if (kdbg->dbgp->request->hdr.unk10 == 0) {
        func_0000BF8C(kdbg->dbgp->request);
    } else {
        func_0000C0EC(kdbg->dbgp->request);
    }
}

/* write registers of the stopped kernel */
void func_0000BF8C(DbgpPacket *packet) {
    KdbgReg *reg = (KdbgReg *)packet->data;
    KdbgReg *end = reg + (packet->hdr.deci2p.len - sizeof(DbgpHdr)) / sizeof(KdbgReg);
    s32 num;

    for (; reg < end; reg++) {
        num = reg->num;
        switch (reg->kind) {
        case 0:
            switch (num) {
            case 0:
                g_kdbgRegs.lo = reg->val;
                break;
            case 1:
                g_kdbgRegs.hi = reg->val;
                break;
            }
            break;
        case 1:
            KDBG_SAVED_REG(num) = reg->val;
            break;
        case 2:
        case 10:
            break;
        case 3:
            func_0000119C(reg->val, num);
            break;
        case 4:
            switch (num) {
            case 0:
                break;
            case 31:
                KDBG_SAVED_REG(g_kdbgFcrIndex[31]) = reg->val;
                break;
            }
            break;
        case 5:
            func_000018CC(reg->val, num);
            break;
        case 6:
            func_000019FC(reg->val, num);
            break;
        case 7:
            func_00001B2C(reg->val, num);
            break;
        case 8:
            func_00001C5C(reg->val, num);
            break;
        case 9:
            if (num >= 5) {
                num += 2;
            }
            func_00001D8C(reg->val, num);
            break;
        }
    }
}

/* write registers of a thread */
void func_0000C0EC(DbgpPacket *packet) {
    KdbgThreadStatus status;
    KdbgReg *reg;
    KdbgReg *end;
    s32 num;

    status.size = sizeof(status);
    switch (sceKernelReferThreadDebugStatus(packet->hdr.unk10, &status)) {
    case 0:
        break;
    case 0x80020198:
        packet->hdr.result = KDBG_RESULT_INVALID;
        return;
    case 0x80020197:
    default:
        packet->hdr.result = KDBG_RESULT_INVALID;
        return;
    }
    reg = (KdbgReg *)packet->data;
    end = reg + (packet->hdr.deci2p.len - sizeof(DbgpHdr)) / sizeof(KdbgReg);
    for (; reg < end; reg++) {
        num = reg->num;
        switch (reg->kind) {
        case 0:
            switch (num) {
            case 0:
                status.context->lo = reg->val;
                break;
            case 1:
                status.context->hi = reg->val;
                break;
            }
            break;
        case 1:
            status.context->gpr[num] = reg->val;
            break;
        case 2:
        case 10:
            break;
        case 3:
            status.context->fpr[num] = reg->val;
            break;
        case 4:
            switch (num) {
            case 0:
                break;
            case 31:
                status.context->fcr31 = reg->val;
                break;
            }
            break;
        case 5:
            status.vfpuContext->vfpr[num][0] = reg->val;
            break;
        case 6:
            status.vfpuContext->vfpr[num + 32][0] = reg->val;
            break;
        case 7:
            status.vfpuContext->vfpr[num + 64][0] = reg->val;
            break;
        case 8:
            status.vfpuContext->vfpr[num + 96][0] = reg->val;
            break;
        case 9:
            if (num == 0) {
                status.vfpuContext->vfpr[32][0] = reg->val;
            } else if (num == 1) {
                status.vfpuContext->vfpr[32][1] = reg->val;
            } else if (num == 2) {
                status.vfpuContext->vfpr[32][2] = reg->val;
            } else if (num == 3) {
                status.vfpuContext->vfpr[32][3] = reg->val;
            } else if (num == 4) {
                status.vfpuContext->vfpr[33][0] = reg->val;
            } else if (num >= 8 && num <= 15) {
                status.vfpuContext->vfpr[32][num] = reg->val;
            }
            break;
        }
    }
}

/* read memory */
void func_0000C318(Kdbg *kdbg) {
    KdbgMem *mem = (KdbgMem *)kdbg->dbgp->request;

    mem->hdr.type = 9;
    mem->hdr.deci2p.len = sizeof(KdbgMem);
    if (func_0000B79C(mem, 1) == 0) {
        return;
    }
    switch (mem->align) {
    case 0:
        if (func_00000890((void *)mem->addr, mem->data, mem->len) == -1) {
            mem->hdr.result = KDBG_RESULT_ACCESS;
            return;
        }
        mem->hdr.deci2p.len += mem->len;
        break;
    case 1:
        if ((mem->addr & 1) || (mem->len & 1)) {
            mem->hdr.result = KDBG_RESULT_ALIGN;
            return;
        }
        if (func_000008CC((void *)mem->addr, mem->data, mem->len) == -1) {
            mem->hdr.result = KDBG_RESULT_ACCESS;
            return;
        }
        mem->hdr.deci2p.len += mem->len;
        break;
    case 2:
        if ((mem->addr & 3) || (mem->len & 3)) {
            mem->hdr.result = KDBG_RESULT_ALIGN;
            return;
        }
        if (func_0000090C((void *)mem->addr, mem->data, mem->len) == -1) {
            mem->hdr.result = KDBG_RESULT_ACCESS;
            return;
        }
        mem->hdr.deci2p.len += mem->len;
        break;
    case 3:
        mem->hdr.deci2p.len = sizeof(KdbgMem);
        if (func_0000B79C(mem, 1) == 0) {
            return;
        }
        mem->hdr.deci2p.len += mem->len;
        break;
    }
}

/* write memory */
void func_0000C44C(Kdbg *kdbg) {
    KdbgMem *mem = (KdbgMem *)kdbg->dbgp->request;
    StepPoint *step;

    mem->hdr.type = 0xB;
    mem->hdr.deci2p.len = sizeof(KdbgMem);
    if (func_0000B79C(mem, 2) == 0) {
        return;
    }
    switch (mem->align) {
    case 0:
        if (func_00000890(mem->data, (void *)mem->addr, mem->len) == -1) {
            mem->hdr.result = KDBG_RESULT_ACCESS;
            return;
        }
        if (mem->len == 4) {
                    if ((*(u32 *)mem->data & 0xD) == 0xD) {
                BREAK_TABLE->step[0].addr = mem->addr;
            } else {
                step = BREAK_TABLE->step;
                if (step->addr == mem->addr) {
                    BREAK_TABLE->step[0].addr = 0;
                }
            }
            writebackLine(mem->addr);
            invalidateInsnLine(mem->addr);
        }
        break;
    case 1:
        if ((mem->addr & 1) || (mem->len & 1)) {
            mem->hdr.result = KDBG_RESULT_ALIGN;
            return;
        }
        if (func_000008CC(mem->data, (void *)mem->addr, mem->len) == -1) {
            mem->hdr.result = KDBG_RESULT_ACCESS;
        }
        break;
    case 2:
        if ((mem->addr & 3) || (mem->len & 3)) {
            mem->hdr.result = KDBG_RESULT_ALIGN;
            return;
        }
        if (func_0000090C(mem->data, (void *)mem->addr, mem->len) == -1) {
            mem->hdr.result = KDBG_RESULT_ACCESS;
        }
        break;
    }
}

/* list the break points */
void func_0000C5B4(Kdbg *kdbg) {
    DbgpHdr *hdr;
    KdbgBreak *out;
    s32 i;

    kdbg->dbgp->request->hdr.type = 0x11;
    if (kdbg->dbgp->request->hdr.unk10 != 0) {
        kdbg->dbgp->request->hdr.result = KDBG_RESULT_BAD_ARG;
        return;
    }
    if (kdbg->config->breakPoint == 0) {
        kdbg->dbgp->request->hdr.result = KDBG_RESULT_INVALID;
        return;
    }
    func_00008288();
    kdbg->dbgp->request->hdr.count = BREAK_TABLE->cnt;
    func_000082B8();
    out = (KdbgBreak *)kdbg->dbgp->request->data;
    hdr = &kdbg->dbgp->request->hdr;
    hdr->deci2p.len = hdr->count * sizeof(KdbgBreak) + sizeof(DbgpHdr);
    for (i = 0; i < kdbg->dbgp->request->hdr.count; i++) {
        func_00008288();
        out->addr = BREAK_TABLE->bp[i].addr;
        out->count = BREAK_TABLE->bp[i].count;
        func_000082B8();
        out++;
    }
}

/* set the break points */
void func_0000C6AC(Kdbg *kdbg) {
    DbgpHdr *hdr;
    KdbgBreak *in;
    u32 addr;
    u32 insn;
    u32 count;
    s32 i;
    s32 k;
    s32 n;
    s32 cnt;

    kdbg->dbgp->request->hdr.type = 0x13;
    hdr = &kdbg->dbgp->request->hdr;
    hdr->deci2p.len = sizeof(DbgpHdr);
    if (hdr->unk10 != 0) {
        kdbg->dbgp->request->hdr.result = KDBG_RESULT_BAD_ARG;
        return;
    }
    if (kdbg->config->breakPoint == 0) {
        kdbg->dbgp->request->hdr.result = KDBG_RESULT_INVALID;
        return;
    }
    func_00008288();
    func_0000CF30(-1);
    BREAK_TABLE->cnt = 0;
    in = (KdbgBreak *)kdbg->dbgp->request->data;
    for (i = 0; i < kdbg->dbgp->request->hdr.count; i++) {
        addr = in->addr;
        if (func_0000CCC4(*(volatile u32 *)(addr - 4)) != 0) {
            addr -= 4;
        }
        insn = *(volatile u32 *)addr;
        for (k = 0; k < BREAK_TABLE->cnt; k++) {
            if (BREAK_TABLE->bp[k].addr == addr) {
                in++;
                break;
            }
        }
        if (k < BREAK_TABLE->cnt) {
            continue;
        }
        cnt = BREAK_TABLE->cnt;
        count = in->count;
        in++;
        BREAK_TABLE->bp[cnt].insn = insn;
        BREAK_TABLE->cnt = cnt + 1;
        BREAK_TABLE->bp[cnt].addr = addr;
        BREAK_TABLE->bp[cnt].count = count;
    }
    n = BREAK_TABLE->cnt;
    for (i = 0; i < n; i++) {
        *(volatile u32 *)BREAK_TABLE->bp[i].addr = BREAK_POINT;
    }
    func_000082B8();
}

void func_0000C844(Kdbg *kdbg) {
    kdbg->dbgp->request->hdr.type |= 1;
    kdbg->dbgp->request->hdr.result = KDBG_RESULT_BAD_ARG;
}

void func_0000C86C(Kdbg *kdbg) {
    kdbg->dbgp->request->hdr.type |= 1;
    kdbg->dbgp->request->hdr.result = KDBG_RESULT_BAD_ARG;
}

/* stop */
void func_0000C894(Kdbg *kdbg) {
    Dbgp *dbgp;
    DbgpPacket *packet;

    kdbg->dbgp->request->hdr.type |= 1;
    if (kdbg->running == 0) {
        kdbg->dbgp->request->hdr.result = KDBG_RESULT_RUNNING;
    } else {
        dbgp = kdbg->dbgp;
        kdbg->stopRequest = 1;
        packet = dbgp->request;
        dbgp->request = NULL;
        ((DbgpFree *)packet)->next = dbgp->free;
        dbgp->free = (DbgpFree *)packet;
    }
}

/* continue */
void func_0000C8EC(Kdbg *kdbg) {
    u32 pc;
    u32 status;

    kdbg->dbgp->request->hdr.type = 0x17;
    if (kdbg->running != 0) {
        kdbg->dbgp->request->hdr.result = KDBG_RESULT_RUNNING;
    } else if (kdbg->config->breakPoint != 0) {
        pc = kdbg->regs->epc;
        status = kdbg->regs->cause;
        switch (kdbg->dbgp->request->hdr.code) {
        case 0:
            func_0000C9A8(pc, status);
            break;
        case 1:
            func_0000CAA0(pc, status);
            break;
        case 2:
            func_0000CB98(pc, status);
            break;
        }
    }
}

/* continue: leave the current break point */
void func_0000C9A8(u32 pc, u32 status) {
    u32 alt = -1;
    u32 next;
    u32 insn;

    if (func_0000CEC0(pc) != -1) {
        func_0000CF30(pc);
    }
    insn = *(volatile u32 *)pc;
    switch (func_0000CCC4(insn)) {
    case 1:
        next = ((pc + 4) & 0xF0000000) | ((insn & 0x03FFFFFF) << 2);
        break;
    case 2:
        next = g_kdbg.regs->gpr[(insn >> 21) & 0x1F];
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        next = ((s16)insn << 2) + pc + 4;
        alt = pc + 8;
        break;
    default:
        next = pc + 4;
        break;
    }
    if (next == pc) {
        func_0000D3D4(pc, alt);
    } else {
        func_0000D17C(next, alt);
    }
}

/* step into */
void func_0000CAA0(u32 pc, u32 status) {
    u32 alt = -1;
    u32 next;
    u32 insn;

    if (func_0000CEC0(pc) != -1) {
        func_0000CF30(pc);
    }
    insn = *(volatile u32 *)pc;
    switch (func_0000CCC4(insn)) {
    case 1:
        next = ((pc + 4) & 0xF0000000) | ((insn & 0x03FFFFFF) << 2);
        break;
    case 2:
        next = g_kdbg.regs->gpr[(insn >> 21) & 0x1F];
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        next = ((s16)insn << 2) + pc + 4;
        alt = pc + 8;
        break;
    default:
        next = pc + 4;
        break;
    }
    if (next == pc) {
        func_0000D3D4(pc, alt);
    } else {
        func_0000D2A4(next, alt);
    }
}

/* step over */
void func_0000CB98(u32 pc, u32 status) {
    u32 alt = -1;
    u32 next;
    u32 insn;

    if (func_0000CEC0(pc) != -1) {
        func_0000CF30(pc);
    }
    insn = *(volatile u32 *)pc;
    switch (func_0000CCC4(insn)) {
    case 1:
        if ((insn & 0xFC000000) == 0x08000000) {
            next = ((pc + 4) & 0xF0000000) | ((insn & 0x03FFFFFF) << 2);
        } else {
            next = pc + 8;
        }
        break;
    case 2:
        if ((insn & 0xFC1F07FF) == 8) {
            next = g_kdbg.regs->gpr[(insn >> 21) & 0x1F];
        } else {
            next = pc + 8;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        next = ((s16)insn << 2) + pc + 4;
        alt = pc + 8;
        break;
    default:
        next = pc + 4;
        break;
    }
    if (next == pc) {
        func_0000D3D4(pc, alt);
    } else {
        func_0000D2A4(next, alt);
    }
}

s32 func_0000CCBC(s32 val) {
    if (val < 0) {
        return 1;
    }
    return 0;
}

/* kind of a jump or branch, 0: another instruction */
s32 func_0000CCC4(u32 insn) {
    s32 type;

    if ((insn & 0xFC000000) == 0x08000000 || (insn & 0xFC000000) == 0x0C000000) {
        return 1;
    }
    if ((insn & 0xFC1F07FF) == 8 || (insn & 0xFC1F07FF) == 9) {
        return 2;
    }
    if ((insn & 0xFC000000) == 0x10000000 || (insn & 0xFC000000) == 0x14000000 || (insn & 0xFC000000) == 0x18000000 || (insn & 0xFC000000) == 0x1C000000) {
        return 3;
    }
    if ((insn & 0xFC1F0000) == 0x04000000 || (insn & 0xFC1F0000) == 0x04010000 || (insn & 0xFC1F0000) == 0x04100000 || (insn & 0xFC1F0000) == 0x04110000) {
        return 4;
    }
    if ((insn & 0xFC000000) == 0x50000000 || (insn & 0xFC000000) == 0x54000000 || (insn & 0xFC000000) == 0x58000000 || (insn & 0xFC000000) == 0x5C000000) {
        return 5;
    }
    if ((insn & 0xFC1F0000) == 0x04020000 || (insn & 0xFC1F0000) == 0x04030000 || (insn & 0xFC1F0000) == 0x04120000 || (insn & 0xFC1F0000) == 0x04130000) {
        return 6;
    }
    if ((insn & 0xFFFF0000) == 0x45010000 || (insn & 0xFFFF0000) == 0x45000000) {
        return 7;
    }
    if ((insn & 0xFFFF0000) == 0x45030000 || (insn & 0xFFFF0000) == 0x45020000) {
        return 8;
    }
    if ((insn & 0xFFE30000) == 0x49010000 || (insn & 0xFFE30000) == 0x49000000) {
        return 9;
    }
    if ((insn & 0xFFE30000) == 0x49030000 || (insn & 0xFFE30000) == 0x49020000) {
        return 10;
    }
    return 0;
}

/* index of the break point at an address, -1: none */
s32 func_0000CEC0(u32 addr) {
    s32 ret;
    s32 i;

    func_00008288();
    for (i = 0; i < BREAK_MAX; i++) {
        if (addr == BREAK_TABLE->bp[i].addr) {
            break;
        }
    }
    func_000082B8();
    ret = -1;
    if (i != BREAK_MAX) {
        ret = i;
    }
    return ret;
}

/* restore the instruction of one or of all (-1) break points */
void func_0000CF30(u32 addr) {
    u32 p;
    u32 insn;
    s32 n;
    s32 cnt;
    s32 i;

    func_00008288();
    if (addr == -1) {
        n = BREAK_TABLE->cnt;
        for (i = 0; i < n; i++) {
            p = BREAK_TABLE->bp[i].addr;
            insn = BREAK_TABLE->bp[i].insn;
            if (p != 0) {
                *(u32 *)p = insn;
                writebackLine(p);
                invalidateInsnLine(p);
            }
        }
    } else {
        cnt = BREAK_TABLE->cnt;
        for (i = 0; i < cnt; i++) {
            p = BREAK_TABLE->bp[i].addr;
            insn = BREAK_TABLE->bp[i].insn;
            if (addr == p) {
                *(u32 *)addr = insn;
                writebackLine(p);
                invalidateInsnLine(p);
                break;
            }
        }
    }
    func_000082B8();
}

/* remove the step points */
void func_0000CFEC(void) {
    s32 i;

    func_00008288();
    for (i = 0; i < 2; i++) {
        if (BREAK_TABLE->step[i].addr != 0) {
            *(u32 *)BREAK_TABLE->step[i].addr = BREAK_TABLE->step[i].insn;
            writebackLine(BREAK_TABLE->step[i].addr);
            invalidateInsnLine(BREAK_TABLE->step[i].addr);
            BREAK_TABLE->step[i].addr = 0;
            BREAK_TABLE->step[i].insn = 0;
        }
    }
    func_000082B8();
}

/* undo the replaced jump */
void func_0000D050(void) {

    func_00008288();
    if (BREAK_TABLE->jump != 0) {
        if (BREAK_TABLE->reg != -1) {
            g_kdbg.regs->gpr[BREAK_TABLE->reg] -= 0xC;
        } else {
            *(u32 *)BREAK_TABLE->jump = BREAK_TABLE->jumpInsn;
            writebackLine(BREAK_TABLE->jump);
            invalidateInsnLine(BREAK_TABLE->jump);
        }
    }
    BREAK_TABLE->jump = 0;
    BREAK_TABLE->reg = -1;
    BREAK_TABLE->jumpInsn = 0;
    func_000082B8();
}

/* write the break instruction at one or at all (-1) break points */
void func_0000D0EC(u32 addr) {
    s32 cnt;
    s32 i;

    func_00008288();
    if (addr == -1) {
        cnt = BREAK_TABLE->cnt;
        for (i = 0; i < cnt; i++) {
            *(u32 *)BREAK_TABLE->bp[i].addr = BREAK_POINT;
            writebackLine(BREAK_TABLE->bp[i].addr);
            invalidateInsnLine(BREAK_TABLE->bp[i].addr);
        }
    } else {
        *(u32 *)addr = BREAK_POINT;
        writebackLine(addr);
        invalidateInsnLine(addr);
    }
    func_000082B8();
}

/* set the step points that restore the break points */
void func_0000D17C(u32 next, u32 alt) {
    s32 i;

    func_00008288();
    BREAK_TABLE->reg = -1;
    BREAK_TABLE->jump = 0;
    BREAK_TABLE->jumpInsn = 0;
    if (next != -1 && *(u32 *)next != BREAK_KERNEL) {
        for (i = 0; i < BREAK_MAX; i++) {
            if (BREAK_TABLE->bp[i].addr == next) {
                break;
            }
        }
        if (i == BREAK_MAX) {
            BREAK_TABLE->step[0].addr = next;
            BREAK_TABLE->step[0].insn = *(u32 *)next;
            *(u32 *)next = BREAK_RESTART;
            writebackLine(next);
            invalidateInsnLine(next);
        }
    }
    if (alt != -1 && *(volatile u32 *)alt != BREAK_KERNEL) {
        for (i = 0; i < BREAK_MAX; i++) {
            if (BREAK_TABLE->bp[i].addr == alt) {
                break;
            }
        }
        if (i == BREAK_MAX) {
            BREAK_TABLE->step[1].addr = alt;
            BREAK_TABLE->step[1].insn = *(u32 *)alt;
            *(u32 *)alt = BREAK_RESTART;
            writebackLine(alt);
            invalidateInsnLine(alt);
        }
    }
    func_000082B8();
}

/* set the step points that stop */
void func_0000D2A4(u32 next, u32 alt) {
    s32 i;

    func_00008288();
    BREAK_TABLE->reg = -1;
    BREAK_TABLE->jump = 0;
    BREAK_TABLE->jumpInsn = 0;
    if (next != -1 && *(volatile u32 *)next != BREAK_KERNEL) {
        for (i = 0; i < BREAK_MAX; i++) {
            if (BREAK_TABLE->bp[i].addr == next) {
                break;
            }
        }
        if (i == BREAK_MAX) {
            BREAK_TABLE->step[0].addr = next;
            BREAK_TABLE->step[0].insn = *(volatile u32 *)next;
            *(volatile u32 *)next = BREAK_STEP;
            writebackLine(next);
            invalidateInsnLine(next);
        }
    }
    if (alt != -1 && *(volatile u32 *)alt != BREAK_KERNEL) {
        for (i = 0; i < BREAK_MAX; i++) {
            if (BREAK_TABLE->bp[i].addr == alt) {
                break;
            }
        }
        if (i == BREAK_MAX) {
            BREAK_TABLE->step[1].addr = alt;
            BREAK_TABLE->step[1].insn = *(volatile u32 *)alt;
            *(volatile u32 *)alt = BREAK_STEP;
            writebackLine(alt);
            invalidateInsnLine(alt);
        }
    }
    func_000082B8();
}

void func_0000D3D4(u32 pc, u32 alt) {
    u32 next = pc + 12;
    u32 insn;
    s32 reg;
    s32 i;
    u32 patch;

    func_00008288();
    BREAK_TABLE->step[0].addr = next;
    BREAK_TABLE->step[0].insn = *(volatile u32 *)next;
    func_000082B8();
    *(volatile u32 *)next = BREAK_JUMP;
    writebackLine(next);
    invalidateInsnLine(next);
    insn = *(volatile u32 *)pc;
    BREAK_TABLE->jump = pc;
    BREAK_TABLE->jumpInsn = insn;
    switch (func_0000CCC4(insn)) {
    case 1:
        patch = (insn & 0xFC000000) | ((next << 4) >> 6);
        BREAK_TABLE->reg = -1;
        *(volatile u32 *)pc = patch;
        writebackLine(pc);
        invalidateInsnLine(pc);
        break;
    case 2:
        reg = (insn >> 21) & 0x1F;
        BREAK_TABLE->reg = reg;
        g_kdbg.regs->gpr[reg] = next;
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        patch = (insn & 0xFFFF0000) | (((next - pc - 4) >> 2) & 0xFFFF);
        BREAK_TABLE->reg = -1;
        *(volatile u32 *)pc = patch;
        writebackLine(pc);
        invalidateInsnLine(pc);
        break;
    }
    if (alt != -1 && *(volatile u32 *)alt != BREAK_KERNEL) {
        func_00008288();
        for (i = 0; i < BREAK_MAX; i++) {
            if (BREAK_TABLE->bp[i].addr == alt) {
                break;
            }
        }
        func_000082B8();
        if (i == BREAK_MAX) {
            func_00008288();
            BREAK_TABLE->step[1].addr = alt;
            BREAK_TABLE->step[1].insn = *(volatile u32 *)alt;
            func_000082B8();
            *(volatile u32 *)alt = BREAK_STEP;
            writebackLine(alt);
            invalidateInsnLine(alt);
        }
    }
}

void func_0000D5AC(Kdbg *kdbg) {
    kdbg->dbgp->request->hdr.type |= 1;
    if (kdbg->running != 0) {
        kdbg->dbgp->request->hdr.result = KDBG_RESULT_RUNNING;
    }
}

void func_0000D5E4(Kdbg *kdbg) {
    kdbg->dbgp->request->hdr.type |= 1;
}

void func_0000D5FC(Kdbg *kdbg) {
    kdbg->dbgp->request->hdr.type = 0x2F;
    kdbg->dbgp->request->hdr.result = KDBG_RESULT_BAD_ARG;
}

/* copy the reset entry to its place and start it */
void func_0000D620(void) {
    u32 *src = func_00001E68;
    u32 *end = func_00001E7C;
    u32 *dst = (u32 *)0xBFC01000;

    while (src < end) {
        *dst++ = *src++;
    }
    func_00001E40();
}

void func_0000D674(void) {
    if (sceKernelDipsw(11) == 1) {
        __asm__ __volatile__("break 512, 0\n\tnop\n\tnop");
    }
}
