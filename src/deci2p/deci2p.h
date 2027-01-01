#ifndef DECI2P_H
#define DECI2P_H

/*
 * deci2p: the DECI2P manager of the development firmwares (1.02, 1.03).
 * No other version has this module. The exported names are confirmed by their
 * NIDs; all internal names are inferred from the messages and from the use.
 */

/* header of every DECI2P packet */
typedef struct Deci2pHdr {
    u16 len;
    u16 rsvd;
    u16 proto;
    u8 src;
    u8 dst;
} Deci2pHdr;

/* node ids in src/dst */
#define DECI2P_NODE_HOST 'H'
#define DECI2P_NODE_KERNEL 'S'
#define DECI2P_NODE_PSP 'P'

/* protocols */
#define DECI2P_PROTO_DCMP 0x1
#define DECI2P_PROTO_TTY 0x310
#define DECI2P_PROTO_DBGP 0x340
#define DECI2P_PROTO_SLOAD 0x350

/* events passed to the socket handlers */
enum {
    DECI2P_READ = 1,
    DECI2P_READDONE,
    DECI2P_WRITE,
    DECI2P_WRITEDONE,
    DECI2P_CHSTATUS,
    DECI2P_ERROR,
    DECI2PEX_RFLAGDONE,
    DECI2PEX_WRITESTART,
    DECI2PEX_WFLAGDONE,
    DECI2PEX_WAKEUP
};

typedef void (*Deci2pHandler)(s32 event, s32 param, void *opt);

s32 sceDeci2pExOpen(s32 proto, void *opt, Deci2pHandler handler);
s32 sceDeci2pOpen(s32 proto, void *opt, Deci2pHandler handler);
s32 sceDeci2pExClose(s32 s);
s32 sceDeci2pClose(s32 s);
s32 sceDeci2pExRecv(s32 s, void *buf, s32 len);
s32 sceDeci2pExRecvSuspend(s32 s);
s32 sceDeci2pExRecvUnSuspend(s32 s);
s32 sceDeci2pExReqSend(s32 s, s32 dst);
s32 sceDeci2pReqSend(s32 s, s32 dst);
s32 sceDeci2pExSend(s32 s, void *buf, s32 len);
s32 sceDeci2pExWakeupThread(s32 s, s32 thid);
s32 sceDeci2pExSetSignalSema(s32 s, s32 semaid);
s32 sceDeci2pExSetEventFlag(s32 s, s32 evfid, u32 bits);
void sceDeci2pExPoll(void);
void sceDeci2pPoll(void);
s32 sceDeci2pExPanic(const char *fmt, ...);
s32 deci2pForKernel_4036FDD5(void);
s32 deci2pForKernel_A1061F97(s32 status);

/* deci2p_intr.s */
s32 func_00000000(void);      /* suspend interrupts */
s32 func_0000002C(s32 intr); /* resume interrupts */
s32 func_00000054(s32 intr); /* sync, resume interrupts */
void *func_000000A0(void *dst, const void *src, u32 size); /* copy words */
void *func_0000011C(void *dst, s32 val, u32 size); /* fill words */

static inline void clearMemory(void *p, s32 size) {
    if (p == NULL) {
        return;
    }
    if (((u32)p & 3) == 0) {
        func_0000011C(p, 0, size);
    } else {
        u8 *q = p;
        s32 i;

        for (i = size; i > 0; i--) {
            *q++ = 0;
        }
    }
}

/* ---- the manager ---- */

#define DECI2P_MAX_SOCKET 35
#define DECI2P_MAX_IF 2

/* commands of an interface driver */
enum {
    IFM_RCV_START = 0,
    IFM_RCV_READ,
    IFM_RCV_END,
    IFM_SND_START,
    IFM_SND_WRITE,
    IFM_SND_END,
    IFM_POLL,
    IFM_RCV_OFF,
    IFM_RCV_ON,
    IFM_SND_OFF,
    IFM_SND_ON,
    IFM_DEBUG,
    IFM_DISABLE_INTR,
    IFM_SUSPEND,
    IFM_RESUME
};

/* events an interface driver reports to the manager */
enum {
    IFM_IN = 1,
    IFM_INDONE,
    IFM_OUT,
    IFM_OUTDONE,
    IFM_ACTIVE,
    IFM_INACTIVE
};

typedef s32 (*Deci2pIfFunc)(s32 cmd, void *opt, s32 arg, s32 arg2);
typedef s32 (*Deci2pInterHandler)(void);

/* what sceDeci2pExWakeupThread & co. ask the software interrupt to do */
enum {
    WAKEUP_NONE,
    WAKEUP_THREAD,
    WAKEUP_SEMA,
    WAKEUP_EVENT_FLAG
};

struct Deci2pIf;

typedef struct Deci2pSocket {
    Deci2pHandler handler; /* NULL: free */
    void *opt;
    s32 proto;
    u32 flag;
    s32 dst;
    s32 wakeupType;
    s32 wakeupId;
    u32 wakeupArg;
    struct Deci2pIf *sendIf;
    struct Deci2pIf *recvIf;
} Deci2pSocket;

/* Deci2pSocket.flag */
#define SOCKET_EX 0x1 /* gets the DECI2PEX_xxx events */

typedef struct Deci2pIf {
    s32 node;
    Deci2pIfFunc func; /* NULL: free */
    void *opt;
    u32 sendFlag;
    Deci2pSocket *sendSocket;
    s32 sendLen;
    s32 sendCnt;
    u32 recvFlag;
    Deci2pSocket *recvSocket;
    s32 recvLen;
    s32 recvCnt;
    Deci2pHdr *recvHdr;
} Deci2pIf;

/* Deci2pIf.sendFlag, recvFlag */
#define IF_ACTIVE 0x1
#define IF_WAKEUP 0x2
#define IF_READING 0x4
#define IF_WRITING 0x8
#define IF_BOUND 0x10

typedef struct Deci2p {
    s32 intr;
    u32 flag;
    s32 started;
    u32 debug;
    s32 status;
    void *putcharFunc;
    void *putcharArg;
    void (*poll)(void);
    Deci2pIf *hostRoute; /* set while the host is connected */
    Deci2pIf *hostIf;
    s32 dbgpSocket;
    Deci2pSocket sockets[DECI2P_MAX_SOCKET];
    Deci2pIf ifs[DECI2P_MAX_IF];
    Deci2pInterHandler *interHandlers;
    s32 (*vprnt)(void *func, void *arg, const char *fmt, void *ap);
} Deci2p;

/* Deci2p.debug */
#define DEBUG_IF 0x1
#define DEBUG_SOCKET 0x2

#define RELAY_BUF_SIZE 0x4000

/* a packet passed on from one interface to another, or one without receiver */
typedef struct Deci2pRelay {
    u32 flag;
    s32 socket;
    s32 proto;
    s32 error; /* code of the DCMP error to send */
    Deci2pIf *from;
    s32 len;
    s32 recvCnt;
    s32 bufLen;
    s32 sendCnt;
    union {
        Deci2pHdr hdr;
        u8 data[RELAY_BUF_SIZE];
    } buf;
} Deci2pRelay;

/* Deci2pRelay.flag */
#define RELAY_BUSY 0x1
#define RELAY_SEND_WAIT 0x2
#define RELAY_BUF_FULL 0x4
#define RELAY_ERROR 0x10
#define RELAY_ERROR_HDR 0x20

extern Deci2pRelay g_relay[DECI2P_MAX_IF];
extern Deci2p g_deci2p;
extern Deci2pInterHandler g_interHandlers[DECI2P_MAX_IF];

Deci2p *func_00008B18(void);
Deci2pIf *func_00009C74(u16 node, void *opt, Deci2pIfFunc func, Deci2pInterHandler interHandler);
s32 func_00009CC8(s32 event, Deci2pIf *ifp, s32 arg, s32 dst, s32 src);
void func_000054BC(s32 code, s32 param);
void func_000053D8(s32 code, Deci2pHdr *packet);
void func_00005264(void);

/* ---- DCMP: the control messages between the nodes ---- */

enum {
    DCMP_TYPE_CONNECT = 0,
    DCMP_TYPE_ECHO,
    DCMP_TYPE_STATUS,
    DCMP_TYPE_ERROR,
    DCMP_TYPE_SYSTEM
};

typedef struct DcmpHdr {
    Deci2pHdr deci2p;
    u8 type;
    u8 code;
    u16 unused;
} DcmpHdr;

typedef struct DcmpPacket {
    DcmpHdr hdr;
    u32 data[9];
} DcmpPacket;

#define DCMP_RING_SIZE 40

typedef struct Dcmp {
    s32 evfid;
    s32 recvCnt;
    DcmpPacket recv;
    Deci2pIf *recvIf;
    s32 sending;
    s32 sendCnt;
    DcmpPacket send;
    s32 ifIndex; /* interface a status message goes to next */
    s32 requests; /* messages in the ring */
    s32 writePos;
    s32 readPos;
    s32 used;
    u32 ring[DCMP_RING_SIZE];
} Dcmp;

extern Dcmp g_dcmp;

void func_000052BC(s32 event, s32 param, Dcmp *dcmp);

void func_00005F78(void);

/* ---- TTY ---- */

#define TTY_MAX 10
#define TTY_BUF_SIZE 64

typedef struct TtyPacketHdr {
    Deci2pHdr deci2p;
    u32 flow;
} TtyPacketHdr;

typedef struct TtySendBuf {
    volatile s32 len;
    s32 cnt;
    TtyPacketHdr hdr;
    u8 data[TTY_BUF_SIZE];
} TtySendBuf;

typedef struct TtyRecvBuf {
    u32 flag;
    u8 *write;
    u8 *read;
    u8 buf[TTY_BUF_SIZE];
} TtyRecvBuf;

/* TtyRecvBuf.flag */
#define TTY_RAW 0x1
#define TTY_STOP 0x2
#define TTY_BREAK 0x4

typedef struct Tty {
    s32 sock;
    u32 debug;
    s32 openCount;
    s32 evfid;
    s32 readSema;
    s32 writeSema;
    TtyRecvBuf *recvBuf;
    TtyPacketHdr recvHdr;
    s32 recvLen;
    s32 recvCnt;
    u8 recvData[8];
    volatile u16 flag;
    volatile s8 current; /* send buffer that is being filled */
    TtySendBuf sendBuf[2];
} Tty;

/* Tty.flag */
#define TTY_CONNECTED 0x1
#define TTY_INTERRUPTED 0x2

extern Tty g_tty[TTY_MAX];
extern TtyRecvBuf g_ttyBuf[TTY_MAX];

s32 func_00005FC8(void);

/* ---- UART interface ---- */

typedef struct Uartif {
    Deci2pIf *ifp;
    u32 flag;
    u32 counter;
    u32 debug;
    s32 intr;
    Deci2pInterHandler interHandler;
    Deci2pHdr recvHdr;
    Deci2pHdr sendHdr;
    s32 recvCnt;
    s32 sendCnt;
} Uartif;

extern Uartif g_uartif;

s32 func_000070DC(void);
void func_000082D0(void);

/* ---- Kprintf ---- */

#define KPRINTF_BUF_SIZE 80

typedef struct KprintfSock {
    s32 sock;
    s32 len;
    s32 sendCnt;
    TtyPacketHdr hdr;
    u8 buf[KPRINTF_BUF_SIZE];
    u8 unk68[4];
} KprintfSock;

extern KprintfSock g_kprintf;

s32 func_00008320(void);

/* ---- other parts ---- */

s32 func_0000DCB0(void);
s32 func_0000DD5C(void);
s32 func_0000EFB0(void);

static inline void copyMemory(void *dst, const void *src, s32 size) {
    if (dst == NULL) {
        return;
    }
    if ((((u32)dst | (u32)src | size) & 3) == 0) {
        func_000000A0(dst, src, size);
    } else {
        u8 *d = dst;
        const u8 *s = src;
        s32 i;

        for (i = size; i > 0; i--) {
            *d++ = *s++;
        }
    }
}

/* ---- DBGP: the debugger protocols multiplexed on one socket ---- */

typedef struct DbgpHdr {
    Deci2pHdr deci2p;
    u8 id;
    u8 group;
    u8 type;
    u8 code;
    u8 result; /* not 0: error, the rest of the packet is skipped */
    u8 count;
    u16 unused;
    u32 unk10;
} DbgpHdr;

typedef struct DbgpPacket {
    DbgpHdr hdr;
    u8 data[0x500 - sizeof(DbgpHdr)];
} DbgpPacket;

/* an unused packet */
typedef struct DbgpFree {
    struct DbgpFree *next;
} DbgpFree;

/* argument of the group functions */
typedef struct DbgpRequest {
    void *opt;
    s32 cnt;
    DbgpPacket *packet;
    s32 len;
    u8 *buf;
} DbgpRequest;

typedef struct DbgpGroup {
    void *opt;
    void (*readHeader)(DbgpRequest *req);
    void (*read)(DbgpRequest *req);
    void (*readDone)(DbgpRequest *req);
    void (*write)(DbgpRequest *req);
    void (*writeDone)(DbgpRequest *req);
    void (*writeStart)(DbgpRequest *req);
} DbgpGroup;

typedef struct Dbgp {
    s32 sock;
    u32 flag;
    s32 error;
    DbgpFree *free;
    s32 recvCnt;
    s32 recvLen;
    u32 skip;
    DbgpPacket *recvPacket;
    DbgpPacket *request;
    s32 sendCnt;
    s32 sendLen;
    DbgpPacket *sendPacket;
} Dbgp;

/* registers saved by the exception handler */
typedef struct KdbgRegs {
    unsigned long gpr[32];
    unsigned long hi; /* 0x80 */
    unsigned long lo;
    unsigned long unk88[2];
    unsigned long breakCode; /* 0x90, instruction >> 4 */
    unsigned long unk94[6];
    unsigned long status; /* 0xAC */
    unsigned long cause; /* 0xB0 */
    unsigned long epc; /* 0xB4 */
    unsigned long unkB8[4];
    unsigned long errorEpc; /* 0xC8 */
    unsigned long fcr0; /* 0xCC */
    unsigned long fcr31;
} KdbgRegs;

extern KdbgRegs g_kdbgRegs;

/* a saved register by its index in KdbgRegs */
#define KDBG_SAVED_REG(no) (((unsigned long *)&g_kdbgRegs)[no])

extern Dbgp g_dbgp;
extern DbgpGroup g_dbgpGroups[4];
extern DbgpPacket g_dbgpPackets[3];

s32 func_0000017C(void);
s32 func_000007FC(s32 group, DbgpGroup *funcs);

/* deci2p_kdebug.c, deci2p_modinfo.c, deci2p_tdbg.c */
s32 func_00002184(Dbgp *dbgp);
s32 func_0000ACF0(Dbgp *dbgp);
s32 func_0000D6B0(Dbgp *dbgp);
void func_0000B38C(void);

/* ---- module lists, shared by deci2p_modinfo.c and deci2p_sload.c ---- */

typedef struct SceModule {
    struct SceModule *next;
    u16 attribute;
    u8 version[2];
    char modName[27];
    char terminal;
    u16 status; /* 0x24 */
    u16 padding;
    SceUID secId; /* 0x28 */
    SceUID modId;
    u32 unk30[12];
    u32 entryAddr; /* 0x60 */
    u32 gpValue;
    s32 textAddr; /* 0x68, negative: kernel module */
    SceSize textSize;
    SceSize dataSize;
    SceSize bssSize;
} SceModule;

typedef struct SceStubList {
    struct SceStubList *next;
} SceStubList;

typedef struct SceLoadCoreCB {
    u32 unk00[4];
    SceStubList stubs; /* 0x10 */
    SceModule *modules; /* 0x14 */
    u32 count; /* 0x18 */
} SceLoadCoreCB;

/* a block of the system memory; the low bits of the address tell its use in the replies */
typedef struct MemBlock {
    s32 addr;
    u32 flag;
    u32 unk08[2];
} MemBlock;

#define MEMBLOCK_ALL 0x1
#define MEMBLOCK_FREE 0x2
#define MEMBLOCK_KERNEL 0x4
#define MEMBLOCK_STUB 0x8

/* a module in a reply */
typedef struct ModuleInfo {
    u8 version[2];
    u16 status;
    u32 textAddr;
    SceSize textSize;
    SceSize dataSize;
    SceSize bssSize;
    u32 entryAddr;
    u32 gpValue;
    u32 unk1C;
    char name[1];
} ModuleInfo;

SceLoadCoreCB *sceKernelQueryLoadCoreCB(void);
s32 sceKernelGetSysMemoryInfo(s32 type, s32 first, MemBlock *info);
SceSize strlen(const char *s);
char *strcpy(char *dst, const char *src);

SceModule *func_0000EDD0(SceUID id); /* find a module */
s32 func_0000EE2C(SceLoadCoreCB *cb, u32 addr); /* 0 when a stub list starts at the address */

#endif
