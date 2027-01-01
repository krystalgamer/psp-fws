#include "common.h"
#include "deci2p.h"

/* ---- registers of the stopped kernel, saved by the exception entry ---- */

typedef union KdbgRegs {
    struct {
        u32 gpr[32];
        u32 hi; /* 0x80 */
        u32 lo;
        u32 unk88[2];
        u32 breakCode; /* 0x90, instruction >> 4 */
        u32 unk94[6];
        u32 status; /* 0xAC */
        u32 cause; /* 0xB0 */
        u32 epc; /* 0xB4 */
        u32 unkB8[4];
        u32 errorEpc; /* 0xC8 */
        u32 fcr0; /* 0xCC */
        u32 fcr31;
    } r;
    u32 reg[53];
} KdbgRegs;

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
    s32 stopRequest; /* 0x18 */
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
    s32 reg; /* 0xC10: register with the changed jump target */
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

extern Kdbg g_kdbg;
extern KdbgRegs g_kdbgRegs;
extern u32 D_0002167C;
extern u32 D_00016A3C;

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
void func_00008288(void);
void func_000082B8(void);

void func_0000B0F8(Kdbg *kdbg, s32 reason);
void func_0000B3C4(DbgpRequest *req);
void func_0000B400(DbgpRequest *req);
void func_0000B524(DbgpRequest *req);
void func_0000B65C(DbgpRequest *req);
void func_0000B690(DbgpRequest *req);
void func_0000B75C(DbgpRequest *req);
s32 func_0000B79C(DbgpPacket *packet, s32 access);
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
static inline void writebackLine(void *addr) {
    __asm__ __volatile__("cache 0x1A, 0(%0)" : : "r"(addr) : "memory");
}

static inline void invalidateInsnLine(void *addr) {
    __asm__ __volatile__("cache 0x08, 0(%0)" : : "r"(addr) : "memory");
}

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

/* called by the exception entry */
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000AE64);

void func_0000B0F0(void) {
}

/* send the reason of the stop */
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000B0F8);

/* ask for a software interrupt at the end of the exception */
void func_0000B38C(void) {
    KdbgRegs *regs;

    if (g_kdbg.nest > 0) {
        regs = g_kdbg.regs;
        regs->r.status |= 0x100;
        regs->r.cause |= 0x100;
    }
}

void func_0000B3C4(DbgpRequest *req) {
    Kdbg *kdbg = req->opt;
    DbgpPacket *packet = req->packet;

    if (packet->u.hdr.type < 0x30) {
        req->len = kdbg->replyLen[packet->u.hdr.type];
    } else {
        req->len = sizeof(DbgpHdr);
        packet->u.hdr.result = KDBG_RESULT_INVALID;
    }
}

INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000B400);

void func_0000B524(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    Kdbg *kdbg = req->opt;

    switch (packet->u.hdr.type) {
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
        packet->u.hdr.result = KDBG_RESULT_INVALID;
        break;
    }
}

void func_0000B65C(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    Dbgp *dbgp = ((Kdbg *)req->opt)->dbgp;
    u8 *buf;
    s32 len;

    len = packet->u.hdr.deci2p.len - req->cnt;
    buf = (u8 *)((KdbgMem *)packet)->addr + req->cnt - dbgp->sendLen;
    req->buf = buf;
    req->len = len;
}

INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000B690);

void func_0000B75C(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;

    req->len = packet->u.hdr.deci2p.len;
    if (packet->u.hdr.result == 0 && packet->u.hdr.type == 9 && ((KdbgMem *)packet)->align == 3) {
        req->len = sizeof(KdbgMem);
    }
}

/* 1 when the range of a memory request may be accessed */
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000B79C);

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
    kdbg->dbgp->request->u.hdr.type = 5;
    if (kdbg->dbgp->request->u.hdr.unk10 == 0) {
        func_0000B9B0(kdbg->dbgp->request);
    } else {
        func_0000BB68(kdbg->dbgp->request);
    }
}

/* read registers of the stopped kernel */
void func_0000B9B0(DbgpPacket *packet) {
    KdbgReg *reg = (KdbgReg *)packet->data;
    KdbgReg *end = reg + (packet->u.hdr.deci2p.len - sizeof(DbgpHdr)) / sizeof(KdbgReg);
    s32 num;

    for (; reg < end; reg++) {
        reg->val = 0;
        num = reg->num;
        switch (reg->kind) {
        case 0:
            switch (num) {
            case 0:
                reg->val = g_kdbgRegs.r.lo;
                break;
            case 1:
                reg->val = g_kdbgRegs.r.hi;
                break;
            }
            break;
        case 1:
            reg->val = g_kdbgRegs.reg[num];
            break;
        case 2:
            if (num == 8 || num == 13 || num == 14) {
                reg->val = g_kdbgRegs.reg[g_kdbgCop0Index[num]];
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
                reg->val = g_kdbgRegs.reg[g_kdbgFcrIndex[0]];
                break;
            case 31:
                reg->val = g_kdbgRegs.reg[g_kdbgFcrIndex[31]];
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

INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000BB68);

void func_0000BF3C(Kdbg *kdbg) {
    kdbg->dbgp->request->u.hdr.type = 7;
    if (kdbg->dbgp->request->u.hdr.unk10 == 0) {
        func_0000BF8C(kdbg->dbgp->request);
    } else {
        func_0000C0EC(kdbg->dbgp->request);
    }
}

/* write registers of the stopped kernel */
void func_0000BF8C(DbgpPacket *packet) {
    KdbgReg *reg = (KdbgReg *)packet->data;
    KdbgReg *end = reg + (packet->u.hdr.deci2p.len - sizeof(DbgpHdr)) / sizeof(KdbgReg);
    s32 num;

    for (; reg < end; reg++) {
        num = reg->num;
        switch (reg->kind) {
        case 0:
            switch (num) {
            case 0:
                g_kdbgRegs.r.lo = reg->val;
                break;
            case 1:
                g_kdbgRegs.r.hi = reg->val;
                break;
            }
            break;
        case 1:
            g_kdbgRegs.reg[num] = reg->val;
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
                g_kdbgRegs.reg[g_kdbgFcrIndex[31]] = reg->val;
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

INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000C0EC);

/* read memory */
void func_0000C318(Kdbg *kdbg) {
    KdbgMem *mem = (KdbgMem *)kdbg->dbgp->request;

    mem->hdr.type = 9;
    mem->hdr.deci2p.len = sizeof(KdbgMem);
    if (func_0000B79C((DbgpPacket *)mem, 1) == 0) {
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
        if (func_0000B79C((DbgpPacket *)mem, 1) == 0) {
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
    if (func_0000B79C((DbgpPacket *)mem, 2) == 0) {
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
            writebackLine((void *)mem->addr);
            invalidateInsnLine((void *)mem->addr);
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
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000C5B4);

/* set the break points */
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000C6AC);

void func_0000C844(Kdbg *kdbg) {
    kdbg->dbgp->request->u.hdr.type |= 1;
    kdbg->dbgp->request->u.hdr.result = KDBG_RESULT_BAD_ARG;
}

void func_0000C86C(Kdbg *kdbg) {
    kdbg->dbgp->request->u.hdr.type |= 1;
    kdbg->dbgp->request->u.hdr.result = KDBG_RESULT_BAD_ARG;
}

/* stop */
void func_0000C894(Kdbg *kdbg) {
    Dbgp *dbgp;
    DbgpPacket *packet;

    kdbg->dbgp->request->u.hdr.type |= 1;
    if (kdbg->running == 0) {
        kdbg->dbgp->request->u.hdr.result = KDBG_RESULT_RUNNING;
    } else {
        dbgp = kdbg->dbgp;
        kdbg->stopRequest = 1;
        packet = dbgp->request;
        dbgp->request = NULL;
        packet->u.next = dbgp->free;
        dbgp->free = packet;
    }
}

/* continue */
void func_0000C8EC(Kdbg *kdbg) {
    u32 pc;
    u32 status;

    kdbg->dbgp->request->u.hdr.type = 0x17;
    if (kdbg->running != 0) {
        kdbg->dbgp->request->u.hdr.result = KDBG_RESULT_RUNNING;
    } else if (kdbg->config->breakPoint != 0) {
        pc = kdbg->regs->r.epc;
        status = kdbg->regs->r.cause;
        switch (kdbg->dbgp->request->u.hdr.code) {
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
        next = g_kdbg.regs->r.gpr[(insn >> 21) & 0x1F];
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
        next = g_kdbg.regs->r.gpr[(insn >> 21) & 0x1F];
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
            next = g_kdbg.regs->r.gpr[(insn >> 21) & 0x1F];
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
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000CCC4);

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
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000CF30);

/* remove the step points */
void func_0000CFEC(void) {
    s32 i;

    func_00008288();
    for (i = 0; i < 2; i++) {
        if (BREAK_TABLE->step[i].addr != 0) {
            *(u32 *)BREAK_TABLE->step[i].addr = BREAK_TABLE->step[i].insn;
            writebackLine((void *)BREAK_TABLE->step[i].addr);
            invalidateInsnLine((void *)BREAK_TABLE->step[i].addr);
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
            g_kdbg.regs->r.gpr[BREAK_TABLE->reg] -= 0xC;
        } else {
            *(u32 *)BREAK_TABLE->jump = BREAK_TABLE->jumpInsn;
            writebackLine((void *)BREAK_TABLE->jump);
            invalidateInsnLine((void *)BREAK_TABLE->jump);
        }
    }
    BREAK_TABLE->jump = 0;
    BREAK_TABLE->reg = -1;
    BREAK_TABLE->jumpInsn = 0;
    func_000082B8();
}

/* write the break instruction at one or at all (-1) break points */
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000D0EC);

/* set the step points that restore the break points */
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000D17C);

/* set the step points that stop */
INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000D2A4);

INCLUDE_ASM("nonmatchings/deci2p_kdebug", func_0000D3D4);

void func_0000D5AC(Kdbg *kdbg) {
    kdbg->dbgp->request->u.hdr.type |= 1;
    if (kdbg->running != 0) {
        kdbg->dbgp->request->u.hdr.result = KDBG_RESULT_RUNNING;
    }
}

void func_0000D5E4(Kdbg *kdbg) {
    kdbg->dbgp->request->u.hdr.type |= 1;
}

void func_0000D5FC(Kdbg *kdbg) {
    kdbg->dbgp->request->u.hdr.type = 0x2F;
    kdbg->dbgp->request->u.hdr.result = KDBG_RESULT_BAD_ARG;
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
