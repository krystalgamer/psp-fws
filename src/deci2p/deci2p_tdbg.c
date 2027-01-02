#include "common.h"
#include "deci2p.h"

/* ---- kernel object information ---- */

/* The long members of the kernel's structures are another alias class than the int members of the messages. */

typedef struct SceKernelSysClock {
    u32 low;
    u32 hi;
} SceKernelSysClock;

typedef struct SceKernelSemaInfo {
    unsigned long size;
    char name[32];
    unsigned long attr;
    s32 initCount;
    s32 currentCount;
    s32 maxCount;
    s32 numWaitThreads;
} SceKernelSemaInfo;

typedef struct SceKernelEventFlagInfo {
    unsigned long size;
    char name[32];
    unsigned long attr;
    u32 initPattern;
    unsigned long currentPattern;
    s32 numWaitThreads;
} SceKernelEventFlagInfo;

typedef struct SceKernelMbxInfo {
    unsigned long size;
    char name[32];
    unsigned long attr;
    s32 numWaitThreads;
    s32 numMessages;
    void *firstMessage;
} SceKernelMbxInfo;

typedef struct SceKernelVplInfo {
    unsigned long size;
    char name[32];
    unsigned long attr;
    s32 poolSize;
    s32 freeSize;
    s32 numWaitThreads;
} SceKernelVplInfo;

typedef struct SceKernelFplInfo {
    unsigned long size;
    char name[32];
    unsigned long attr;
    s32 blockSize;
    s32 numBlocks;
    s32 freeBlocks;
    s32 numWaitThreads;
} SceKernelFplInfo;

typedef struct SceKernelMppInfo {
    unsigned long size;
    char name[32];
    unsigned long attr;
    s32 bufSize;
    s32 freeSize;
    s32 numSendWaitThreads;
    s32 numReceiveWaitThreads;
} SceKernelMppInfo;

typedef struct SceKernelCallbackInfo {
    unsigned long size;
    char name[32];
    long threadId;
    s32 (*callback)(s32 cnt, s32 arg, void *common);
    void *common;
    s32 notifyCount;
    s32 notifyArg;
} SceKernelCallbackInfo;

typedef struct SceKernelThreadEventHandlerInfo {
    unsigned long size;
    char name[32];
    SceUID threadId;
    s32 mask;
    s32 (*handler)(s32 event, SceUID thid, void *common);
    void *common;
} SceKernelThreadEventHandlerInfo;

typedef struct SceKernelAlarmInfo {
    unsigned long size;
    SceKernelSysClock schedule;
    u32 (*handler)(void *common);
    void *common;
} SceKernelAlarmInfo;

typedef struct SceKernelVTimerInfo {
    unsigned long size;
    char name[32];
    long active;
    struct {
        unsigned long low;
        unsigned long hi;
    } base;
    struct {
        unsigned long low;
        unsigned long hi;
    } current;
    struct {
        unsigned long low;
        unsigned long hi;
    } schedule;
    u32 (*handler)(SceUID id, SceKernelSysClock *base, SceKernelSysClock *current, void *common);
    void *common;
} SceKernelVTimerInfo;

typedef struct SceThreadContext {
    unsigned long gpr[32]; /* [0]: kind of the saved context */
    unsigned long fpr[32];
    unsigned long unk100[7];
} SceThreadContext;

typedef struct SceKernelThreadDebugStatus {
    long size;
    char name[32];
    long attr;
    long status;
    s32 (*entry)(SceSize args, void *argp);
    void *stack;
    long stackSize;
    void *kstack;
    long kstackSize;
    void *gp;
    long initPriority;
    long currentPriority;
    long waitType;
    long waitId;
    long wakeupCount;
    long exitStatus;
    struct {
        unsigned long low;
        unsigned long hi;
    } runClocks;
    long intrPreemptCount;
    long threadPreemptCount;
    long releaseCount;
    long unk70;
    SceThreadContext *context;
    long vfpuContext;
    long unk7C;
    long unk80;
} SceKernelThreadDebugStatus;

typedef struct IntrHandlerInfo {
    unsigned long size;
    void *entry;
    void *common;
    void *gp;
    u16 intr;
    u16 subCnt;
    u16 level;
    u16 enabled;
    unsigned long callCount;
    u64 totalClock;
    u64 minClock;
    u64 maxClock;
} IntrHandlerInfo;

s32 sceKernelGetThreadmanIdList(s32 type, SceUID *ids, s32 size, s32 *cnt);
s32 sceKernelReferThreadDebugStatus(SceUID id, SceKernelThreadDebugStatus *info);
s32 sceKernelReferSemaStatus(SceUID id, SceKernelSemaInfo *info);
s32 sceKernelReferEventFlagStatus(SceUID id, SceKernelEventFlagInfo *info);
s32 sceKernelReferMbxStatus(SceUID id, SceKernelMbxInfo *info);
s32 sceKernelReferVplStatus(SceUID id, SceKernelVplInfo *info);
s32 sceKernelReferFplStatus(SceUID id, SceKernelFplInfo *info);
s32 sceKernelReferMsgPipeStatus(SceUID id, SceKernelMppInfo *info);
s32 sceKernelReferCallbackStatus(SceUID id, SceKernelCallbackInfo *info);
s32 sceKernelReferThreadEventHandlerStatus(SceUID id, SceKernelThreadEventHandlerInfo *info);
s32 sceKernelReferAlarmStatus(SceUID id, SceKernelAlarmInfo *info);
s32 sceKernelReferVTimerStatus(SceUID id, SceKernelVTimerInfo *info);
s32 QueryIntrHandlerInfo(s32 intr, s32 sub, IntrHandlerInfo *info);
int sprintf(char *buf, const char *fmt, ...);

/* ---- replies: the kernel structure with the object id in place of the size, or a structure of their own ---- */

#define TDBG_MAX_ID 1024

/* DbgpHdr.result */
#define TDBG_RESULT_INVALID 1
#define TDBG_RESULT_BAD_ARG 2
#define TDBG_RESULT_TOO_LARGE 3
#define TDBG_RESULT_NOT_FOUND 0x30

typedef struct TdbgSema {
    SceUID id;
    char name[32];
    unsigned long attr;
    s32 initCount;
    s32 currentCount;
    s32 maxCount;
    s32 numWaitThreads;
} TdbgSema;

typedef struct TdbgEventFlag {
    SceUID id;
    char name[32];
    unsigned long attr;
    u32 initPattern;
    unsigned long currentPattern;
    s32 numWaitThreads;
} TdbgEventFlag;

typedef struct TdbgVpl {
    SceUID id;
    char name[32];
    unsigned long attr;
    s32 poolSize;
    s32 freeSize;
    s32 numWaitThreads;
} TdbgVpl;

typedef struct TdbgFpl {
    SceUID id;
    char name[32];
    unsigned long attr;
    s32 blockSize;
    s32 numBlocks;
    s32 freeBlocks;
    s32 numWaitThreads;
} TdbgFpl;

typedef struct TdbgMpp {
    SceUID id;
    char name[32];
    unsigned long attr;
    s32 bufSize;
    s32 freeSize;
    s32 numSendWaitThreads;
    s32 numReceiveWaitThreads;
} TdbgMpp;

typedef struct TdbgCallback {
    SceUID id;
    char name[32];
    long threadId;
    s32 (*callback)(s32 cnt, s32 arg, void *common);
    void *common;
    s32 notifyCount;
    s32 notifyArg;
} TdbgCallback;

typedef struct TdbgThreadEventHandler {
    SceUID id;
    char name[32];
    SceUID threadId;
    s32 mask;
    s32 (*handler)(s32 event, SceUID thid, void *common);
    void *common;
} TdbgThreadEventHandler;

typedef struct TdbgAlarm {
    SceUID id;
    SceKernelSysClock schedule;
    u32 (*handler)(void *common);
    void *common;
} TdbgAlarm;

typedef struct TdbgVTimer {
    SceUID id;
    char name[32];
    long active;
    u32 baseLow;
    u32 baseHigh;
    u32 currentLow;
    u32 currentHigh;
    u32 scheduleLow;
    u32 scheduleHigh;
    u32 handler;
    u32 common;
} TdbgVTimer;

typedef struct TdbgMbx {
    SceUID id;
    char name[32];
    unsigned long attr;
    s32 numWaitThreads;
    s32 numMessages;
} TdbgMbx;

typedef struct TdbgIntrReq {
    DbgpHdr hdr;
    s32 intr;
    s32 sub;
} TdbgIntrReq;

typedef struct TdbgIntr {
    DbgpHdr hdr;
    char name[32];
    u32 entry;
    u32 common;
    u32 gp;
    u16 intr;
    u16 subCnt;
    u16 level;
    u16 enabled;
    u32 callCount;
    u32 totalClockLow;
    u32 totalClockHigh;
    u32 minClockLow;
    u32 minClockHigh;
    u32 maxClockLow;
    u32 maxClockHigh;
} TdbgIntr;

typedef struct TdbgThread {
    SceUID id;
    char name[32];
    s32 attr;
    s32 status;
    u32 entry;
    u32 stack;
    s32 stackSize;
    s32 kstack; /* the size of the other stack by mistake */
    s32 kstackSize;
    u32 gp;
    s32 initPriority;
    s32 currentPriority;
    s32 waitType;
    s32 waitId;
    s32 wakeupCount;
    s32 exitStatus;
    SceKernelSysClock runClocks;
    s32 intrPreemptCount;
    s32 threadPreemptCount;
    s32 releaseCount;
    s32 unk70;
    u32 gpr[32];
    u32 fpr[32];
    s32 unk174;
    u32 unk178[7];
    u32 vfpr[0x90];
    u32 invalid[9]; /* one bit per register without a saved value */
} TdbgThread;

typedef struct Tdbg {
    s32 ret;
    Dbgp *dbgp;
} Tdbg;

extern Tdbg g_tdbg;

void func_0000220C(DbgpRequest *req);
void func_00002260(DbgpRequest *req);
void func_00002324(DbgpRequest *req);
void func_0000250C(DbgpRequest *req);
void func_0000252C(DbgpRequest *req);
void func_00002534(DbgpRequest *req);
void func_00002588(Tdbg *tdbg);
void func_0000278C(Tdbg *tdbg);
void func_00002BB0(Tdbg *tdbg);
void func_00002D68(Tdbg *tdbg);
void func_00002E94(Tdbg *tdbg);
void func_00002EC0(Tdbg *tdbg);
s32 func_00002F84(s32 intr, s32 sub, char *buf);
void func_000043C4(Tdbg *tdbg);
void func_000043F0(Tdbg *tdbg);
void func_000045A4(Tdbg *tdbg);
void func_000045D0(Tdbg *tdbg);
void func_0000477C(Tdbg *tdbg);
void func_000047A8(Tdbg *tdbg);
void func_0000495C(Tdbg *tdbg);
void func_00004988(Tdbg *tdbg);
void func_00004B44(Tdbg *tdbg);
void func_00004B70(Tdbg *tdbg);
void func_00004D2C(Tdbg *tdbg);
void func_00004D58(Tdbg *tdbg);
void func_00004E50(Tdbg *tdbg);
void func_00004E7C(Tdbg *tdbg);
void func_00004F6C(Tdbg *tdbg);
void func_00004F98(Tdbg *tdbg);
void func_00005038(Tdbg *tdbg);
void func_00005064(Tdbg *tdbg);
void func_00005170(Tdbg *tdbg, s32 type);

DbgpGroup g_tdbgGroup = {
    &g_tdbg,
    func_0000220C,
    func_00002260,
    func_00002324,
    func_0000250C,
    func_0000252C,
    func_00002534,
};

s32 func_00002184(Dbgp *dbgp) {
    clearMemory(&g_tdbg, sizeof(g_tdbg));
    g_tdbg.ret = func_000007FC(1, &g_tdbgGroup);
    g_tdbg.dbgp = dbgp;
    return 0;
}

void func_0000220C(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;

    req->len = sizeof(DbgpHdr);
    if (packet->hdr.type >= 0x94) {
        packet->hdr.result = TDBG_RESULT_INVALID;
        sceDeci2pExPanic("comming packet type 0x%02x.\n", req->packet->hdr.type);
    }
}

void func_00002260(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    s32 len;

    switch (packet->hdr.type) {
    case 0x32:
    case 0x34:
    case 0x36:
    case 0x38:
    case 0x3A:
    case 0x3C:
    case 0x70:
    case 0x72:
    case 0x74:
    case 0x76:
    case 0x78:
    case 0x7A:
    case 0x7C:
    case 0x7E:
    case 0x80:
    case 0x82:
    case 0x84:
    case 0x86:
    case 0x88:
    case 0x8A:
    case 0x8C:
    case 0x8E:
    case 0x90:
    case 0x92:
        len = packet->hdr.deci2p.len;
        if (len > sizeof(DbgpPacket)) {
            sceDeci2pExPanic("type 0x%02x: packet size over(%d).\n", req->packet->hdr.type,
                             len);
            req->packet->hdr.type |= 1;
            req->packet->hdr.result = TDBG_RESULT_TOO_LARGE;
        } else {
            req->buf = (u8 *)packet + req->cnt;
            req->len = len - req->cnt;
        }
        break;
    default:
        packet->hdr.result = TDBG_RESULT_INVALID;
        sceDeci2pExPanic("tdbg ReadHandler: invalid command 0x%02x.\n", req->packet->hdr.type);
        break;
    }
}

void func_00002324(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    Tdbg *tdbg = req->opt;

    switch (packet->hdr.type) {
    case 0x32:
        func_0000278C(tdbg);
        break;
    case 0x34:
        func_00002BB0(tdbg);
        break;
    case 0x36:
        func_00002D68(tdbg);
        break;
    case 0x38:
        func_00002588(tdbg);
        break;
    case 0x3A:
        func_00002E94(tdbg);
        break;
    case 0x3C:
        func_00002EC0(tdbg);
        break;
    case 0x70:
        func_000043C4(tdbg);
        break;
    case 0x72:
        func_000043F0(tdbg);
        break;
    case 0x74:
        func_000045A4(tdbg);
        break;
    case 0x76:
        func_000045D0(tdbg);
        break;
    case 0x78:
        func_0000477C(tdbg);
        break;
    case 0x7A:
        func_000047A8(tdbg);
        break;
    case 0x7C:
        func_0000495C(tdbg);
        break;
    case 0x7E:
        func_00004988(tdbg);
        break;
    case 0x80:
        func_00004B44(tdbg);
        break;
    case 0x82:
        func_00004B70(tdbg);
        break;
    case 0x84:
        func_00004D2C(tdbg);
        break;
    case 0x86:
        func_00004D58(tdbg);
        break;
    case 0x88:
        func_00004E50(tdbg);
        break;
    case 0x8A:
        func_00004E7C(tdbg);
        break;
    case 0x8C:
        func_00004F6C(tdbg);
        break;
    case 0x8E:
        func_00004F98(tdbg);
        break;
    case 0x90:
        func_00005038(tdbg);
        break;
    case 0x92:
        func_00005064(tdbg);
        break;
    default:
        packet->hdr.result = TDBG_RESULT_INVALID;
        sceDeci2pExPanic("tdbg ReadDoneHandler: command 0x%02x buffer overflow.\n", req->packet->hdr.type);
        break;
    }
}

void func_0000250C(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;

    req->len = packet->hdr.deci2p.len - req->cnt;
    req->buf = (u8 *)packet + req->cnt;
}

void func_0000252C(DbgpRequest *req) {
}

void func_00002534(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;

    switch (packet->hdr.type) {
    case 0x33:
    case 0x35:
    case 0x37:
    case 0x39:
    case 0x3B:
    case 0x3D:
    case 0x71:
    case 0x73:
    case 0x75:
    case 0x77:
    case 0x79:
    case 0x7B:
    case 0x7D:
    case 0x7F:
    case 0x81:
    case 0x83:
    case 0x85:
    case 0x87:
    case 0x89:
    case 0x8B:
    case 0x8D:
    case 0x8F:
    case 0x91:
    case 0x93:
        req->len = packet->hdr.deci2p.len;
        break;
    default:
        req->len = packet->hdr.deci2p.len;
        packet->hdr.result = TDBG_RESULT_INVALID;
        break;
    }
}

void func_00002588(Tdbg *tdbg) {
    SceUID ids[TDBG_MAX_ID];
    SceKernelThreadDebugStatus status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    SceUID *out;
    u32 mask;
    s32 num;
    s32 ret;
    s32 cnt;
    s32 i;

    hdr->type = 0x39;
    hdr->deci2p.len = sizeof(DbgpHdr);
    hdr = &tdbg->dbgp->request->hdr;
    switch ((u32)((TdbgThread *)(hdr + 1))->id) {
    case 1:
        mask = 1;
        break;
    case 0:
    case 2:
        mask = 2;
        break;
    case 4:
        mask = 4;
        break;
    case 8:
        mask = 8;
        break;
    case 0x10:
        mask = 0x10;
        break;
    case 0x20:
        mask = 0xC;
        break;
    case 0x40:
        mask = 0x20;
        break;
    case 0x80:
        hdr->result = TDBG_RESULT_BAD_ARG;
        break;
    case 0xFF:
        mask = 0x3F;
        break;
    default:
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_BAD_ARG;
        break;
    }
    ret = sceKernelGetThreadmanIdList(1, ids, TDBG_MAX_ID, &num);
    cnt = (ret != 0x800200D3 && ret != 0x80020064 && ret != 0x800201BB && ret != 0x800200D1) ? ret : 0;
    status.size = sizeof(status);
    out = (SceUID *)tdbg->dbgp->request->data;
    for (i = 0; i < cnt; i++) {
        sceKernelReferThreadDebugStatus(ids[i], &status);
        if ((status.status & mask) == 0) {
            continue;
        }
            hdr = &tdbg->dbgp->request->hdr;
            *out++ = ids[i];
            hdr->deci2p.len += sizeof(SceUID);
    }
}

void func_0000278C(Tdbg *tdbg) {
    SceKernelThreadDebugStatus status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgThread *info;
    u32 *invalid;
    SceThreadContext *context;
    s32 ret;
    s32 i;

    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgThread);
    hdr->type = 0x33;
    hdr->count = 1;
    status.size = sizeof(status);
    ret = sceKernelReferThreadDebugStatus(((TdbgThread *)(hdr + 1))->id, &status);
    switch (ret) {
    case 0:
        break;
    case 0x80020197:
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
        return;
    case 0x80020198:
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
        return;
    default:
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_INVALID;
        return;
    }
    info = (TdbgThread *)tdbg->dbgp->request->data;
    invalid = ((TdbgThread *)tdbg->dbgp->request->data)->invalid;
    copyMemory(info->name, status.name, sizeof(info->name));
    info->attr = status.attr;
    info->status = status.status;
    info->entry = (u32)status.entry;
    info->stack = (u32)status.stack;
    info->stackSize = status.stackSize;
    info->kstack = status.stackSize;
    info->kstackSize = status.kstackSize;
    info->gp = (u32)status.gp;
    info->initPriority = status.initPriority;
    info->currentPriority = status.currentPriority;
    info->waitType = status.waitType;
    info->waitId = status.waitId;
    info->wakeupCount = status.wakeupCount;
    info->exitStatus = status.exitStatus;
    info->runClocks.low = status.runClocks.low;
    info->runClocks.hi = status.runClocks.hi;
    info->intrPreemptCount = status.intrPreemptCount;
    info->threadPreemptCount = status.threadPreemptCount;
    info->releaseCount = status.releaseCount;
    info->unk70 = status.unk70;
    if (status.status == 0x10 || status.status == 0x20) {
        for (i = 0; i < 32; i++) {
            info->gpr[i] = info->fpr[i] = -1;
        }
        info->unk174 = info->unk178[0] = -1;
        info->unk178[1] = info->unk178[2] = -1;
        info->unk178[3] = info->unk178[4] = info->unk178[5] = info->unk178[6] = -1;
        invalid[0] = invalid[1] = invalid[2] = -1;
        invalid[4] = invalid[5] = invalid[6] = invalid[7] = -1;
        invalid[3] = -1;
        return;
    }
    context = status.context;
    for (i = 0; i < 32; i++) {
        info->gpr[i] = context->gpr[i];
        info->fpr[i] = context->fpr[i];
    }
    info->unk174 = g_kdbgRegs.fcr0;
    info->unk178[0] = context->unk100[0];
    info->unk178[1] = context->unk100[1];
    info->unk178[2] = context->unk100[2];
    info->unk178[3] = context->unk100[3];
    info->unk178[4] = context->unk100[4];
    info->unk178[5] = context->unk100[5];
    info->unk178[6] = context->unk100[6];
    switch (context->gpr[0]) {
    case 0:
        info->gpr[0] = 0;
        info->gpr[8] = info->gpr[9] = info->gpr[10] = info->gpr[11] = info->gpr[12] = info->gpr[13] =
            info->gpr[14] = info->gpr[15] = info->gpr[16] = info->gpr[17] = info->gpr[18] = info->gpr[19] =
            info->gpr[20] = info->gpr[21] = info->gpr[22] = info->gpr[23] = info->gpr[24] = info->gpr[25] = -1;
        for (i = 0; i < 32; i++) {
            info->fpr[i] = -1;
        }
        invalid[0] = 0x03FFFF00;
        invalid[1] = -1;
        invalid[2] = 0;
        break;
    case 1:
        info->gpr[0] = 0;
        info->gpr[1] = info->gpr[4] = info->gpr[5] = info->gpr[6] = info->gpr[7] = info->gpr[8] =
            info->gpr[9] = info->gpr[10] = info->gpr[11] = info->gpr[12] = info->gpr[13] = info->gpr[14] =
            info->gpr[15] = info->gpr[24] = info->gpr[25] = -1;
        for (i = 0; i < 23; i++) {
            info->fpr[i] = -1;
        }
        info->unk178[1] = info->unk178[2] = -1;
        invalid[0] = 0x0300FFF3;
        invalid[1] = 0x00FFFFFF;
        invalid[2] = 0xC;
        break;
    case 4:
        info->gpr[0] = 0;
        invalid[0] = invalid[1] = invalid[2] = 0;
        break;
    }
    copyMemory(info->vfpr, &status.vfpuContext, sizeof(info->vfpr));
    invalid[4] = invalid[5] = invalid[6] = invalid[7] = 0;
    invalid[3] = 0;
}

void func_00002BB0(Tdbg *tdbg) {
    SceUID ids[TDBG_MAX_ID];
    SceKernelSemaInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgSema *info;
    s32 num;
    s32 ret;
    u32 cnt;
    u32 i;
    DbgpHdr *reply;

    hdr->type = 0x35;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgSema);
    info = (TdbgSema *)tdbg->dbgp->request->data;
    ret = sceKernelGetThreadmanIdList(info->id, ids, TDBG_MAX_ID, &num);
    cnt = (ret != 0x800200D3 && ret != 0x80020064 && ret != 0x800201BB && ret != 0x800200D1) ? ret : 0;
    status.size = sizeof(status);
    if (sceKernelReferSemaStatus(info->id, &status) == 0x80020199) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->attr = status.attr;
        info->initCount = status.initCount;
        info->currentCount = status.currentCount;
        info->maxCount = status.maxCount;
        info->numWaitThreads = status.numWaitThreads;
        if (cnt > TDBG_MAX_ID) {
            cnt = TDBG_MAX_ID;
        }
        for (i = 0; i < cnt; i++) {
            info->id = ids[i];
            info++;
            reply = &tdbg->dbgp->request->hdr;
            reply->deci2p.len += sizeof(SceUID);
        }
    }
}

void func_00002D68(Tdbg *tdbg) {
    IntrHandlerInfo handler;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgIntrReq *req;
    TdbgIntr *info;
    s32 intr;
    s32 sub;

    hdr->type = 0x37;
    hdr->deci2p.len = sizeof(TdbgIntr);
    req = (TdbgIntrReq *)tdbg->dbgp->request;
    info = (TdbgIntr *)tdbg->dbgp->request;
    handler.size = sizeof(handler);
    intr = req->intr;
    sub = req->sub;
    if (QueryIntrHandlerInfo(intr, sub, &handler) != 0) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        func_00002F84(intr, sub, info->name);
        info->entry = (u32)handler.entry;
        info->common = (u32)handler.common;
        info->gp = (u32)handler.gp;
        info->intr = handler.intr;
        info->subCnt = handler.subCnt;
        info->level = handler.level;
        info->enabled = handler.enabled;
        info->callCount = handler.callCount;
        info->totalClockLow = handler.totalClock;
        info->totalClockHigh = handler.totalClock >> 32;
        info->minClockLow = handler.minClock;
        info->minClockHigh = handler.minClock >> 32;
        info->maxClockLow = handler.maxClock;
        info->maxClockHigh = handler.maxClock >> 32;
    }
}

void func_00002E94(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x3B;
    func_00005170(tdbg, 2);
}

void func_00002EC0(Tdbg *tdbg) {
    IntrHandlerInfo handler;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    s32 *out;
    s32 cnt = 0;
    s32 i;

    hdr->type = 0x3D;
    hdr->deci2p.len = sizeof(DbgpHdr);
    out = (s32 *)tdbg->dbgp->request->data;
    handler.size = sizeof(handler);
    for (i = 0; i < 67; i++) {
        if (QueryIntrHandlerInfo(i, -1, &handler) == 0 && handler.entry != NULL) {
            *out++ = i;
            cnt++;
        }
    }
    tdbg->dbgp->request->hdr.deci2p.len += cnt * sizeof(s32);
}

s32 func_00002F84(s32 intr, s32 sub, char *buf) {
    clearMemory(buf, 32);
    if (sub == -1) {
        if (intr == 0) {
            sprintf(buf, "%s", "INUM_UART_ALL");
        } else if (intr == 1) {
            sprintf(buf, "%s", "INUM_SPI_ALL");
        } else if (intr == 2) {
            sprintf(buf, "%s", "INUM_TIM_PERI_ALL");
        } else if (intr == 3) {
            sprintf(buf, "%s", "INUM_USB_ALL");
        } else if (intr == 4) {
            sprintf(buf, "%s", "INUM_GPIO");
        } else if (intr == 5) {
            sprintf(buf, "%s", "INUM_ATA");
        } else if (intr == 6) {
            sprintf(buf, "%s", "INUM_SPOCK");
        } else if (intr == 7) {
            sprintf(buf, "%s", "INUM_SMS1");
        } else if (intr == 8) {
            sprintf(buf, "%s", "INUM_SMS2");
        } else if (intr == 9) {
            sprintf(buf, "%s", "INUM_MG");
        } else if (intr == 10) {
            sprintf(buf, "%s", "INUM_AUDIO1");
        } else if (intr == 11) {
            sprintf(buf, "%s", "INUM_AUDIO2");
        } else if (intr == 12) {
            sprintf(buf, "%s", "INUM_IIC");
        } else if (intr == 13) {
            sprintf(buf, "%s", "INUM_KEY");
        } else if (intr == 14) {
            sprintf(buf, "%s", "INUM_SIRCS");
        } else if (intr == 15) {
            sprintf(buf, "%s", "INUM_TIM0_SYS");
        } else if (intr == 16) {
            sprintf(buf, "%s", "INUM_TIM1_SYS");
        } else if (intr == 17) {
            sprintf(buf, "%s", "INUM_TIM2_SYS");
        } else if (intr == 18) {
            sprintf(buf, "%s", "INUM_TIM3_SYS");
        } else if (intr == 19) {
            sprintf(buf, "%s", "INUM_COUNT");
        } else if (intr == 20) {
            sprintf(buf, "%s", "INUM_EMC_SM");
        } else if (intr == 21) {
            sprintf(buf, "%s", "INUM_DMAC128");
        } else if (intr == 22) {
            sprintf(buf, "%s", "INUM_DMAC_SC1");
        } else if (intr == 23) {
            sprintf(buf, "%s", "INUM_DMAC_SC2");
        } else if (intr == 24) {
            sprintf(buf, "%s", "INUM_KIRK");
        } else if (intr == 25) {
            sprintf(buf, "%s", "INUM_AW");
        } else if (intr == 26) {
            sprintf(buf, "%s", "INUM_USB_MAIN");
        } else if (intr == 30) {
            sprintf(buf, "%s", "INUM_VSYNC");
        } else if (intr == 31) {
            sprintf(buf, "%s", "INUM_SYS_REG");
        } else if (intr == 32) {
            sprintf(buf, "%s", "INUM_UART1");
        } else if (intr == 33) {
            sprintf(buf, "%s", "INUM_UART2");
        } else if (intr == 34) {
            sprintf(buf, "%s", "INUM_UART3");
        } else if (intr == 35) {
            sprintf(buf, "%s", "INUM_UART4");
        } else if (intr == 36) {
            sprintf(buf, "%s", "INUM_UART5");
        } else if (intr == 37) {
            sprintf(buf, "%s", "INUM_UART6");
        } else if (intr == 40) {
            sprintf(buf, "%s", "INUM_SPI1");
        } else if (intr == 41) {
            sprintf(buf, "%s", "INUM_SPI2");
        } else if (intr == 42) {
            sprintf(buf, "%s", "INUM_SPI3");
        } else if (intr == 43) {
            sprintf(buf, "%s", "INUM_SPI4");
        } else if (intr == 44) {
            sprintf(buf, "%s", "INUM_SPI5");
        } else if (intr == 45) {
            sprintf(buf, "%s", "INUM_SPI6");
        } else if (intr == 48) {
            sprintf(buf, "%s", "INUM_TIM1_PERI");
        } else if (intr == 49) {
            sprintf(buf, "%s", "INUM_TIM2_PERI");
        } else if (intr == 50) {
            sprintf(buf, "%s", "INUM_TIM3_PERI");
        } else if (intr == 51) {
            sprintf(buf, "%s", "INUM_TIM4_PERI");
        } else if (intr == 56) {
            sprintf(buf, "%s", "INUM_USB_TS");
        } else if (intr == 57) {
            sprintf(buf, "%s", "INUM_USBCON_TS");
        } else if (intr == 58) {
            sprintf(buf, "%s", "INUM_USBDIS_TS");
        } else if (intr == 59) {
            sprintf(buf, "%s", "INUM_USBREADY_TS");
        } else if (intr == 56) {
            sprintf(buf, "%s", "INUM_USB_RESUME");
        } else if (intr == 57) {
            sprintf(buf, "%s", "INUM_USB_READY");
        } else if (intr == 58) {
            sprintf(buf, "%s", "INUM_USB_CON");
        } else if (intr == 59) {
            sprintf(buf, "%s", "INUM_USB_DISCON");
        } else if (intr == 60) {
            sprintf(buf, "%s", "INUM_SMS1_CON");
        } else if (intr == 61) {
            sprintf(buf, "%s", "INUM_SMS1_DISCON");
        } else if (intr == 62) {
            sprintf(buf, "%s", "INUM_SMS2_CON");
        } else if (intr == 63) {
            sprintf(buf, "%s", "INUM_SMS2_DISCON");
        } else if (intr == 64) {
            sprintf(buf, "%s", "INUM_SOFT1");
        } else if (intr == 65) {
            sprintf(buf, "%s", "INUM_SOFT2");
        } else if (intr == 66) {
            sprintf(buf, "%s", "INUM_CPUTIMER");
        } else {
            sprintf(buf, "%s", "UNKNOWN");
        }
    } else {
        if (intr == 0) {
            sprintf(buf, "%s(sub%d)", "INUM_UART_ALL", sub);
        } else if (intr == 1) {
            sprintf(buf, "%s(sub%d)", "INUM_SPI_ALL", sub);
        } else if (intr == 2) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM_PERI_ALL", sub);
        } else if (intr == 3) {
            sprintf(buf, "%s(sub%d)", "INUM_USB_ALL", sub);
        } else if (intr == 4) {
            sprintf(buf, "%s(sub%d)", "INUM_GPIO", sub);
        } else if (intr == 5) {
            sprintf(buf, "%s(sub%d)", "INUM_ATA", sub);
        } else if (intr == 6) {
            sprintf(buf, "%s(sub%d)", "INUM_SPOCK", sub);
        } else if (intr == 7) {
            sprintf(buf, "%s(sub%d)", "INUM_SMS1", sub);
        } else if (intr == 8) {
            sprintf(buf, "%s(sub%d)", "INUM_SMS2", sub);
        } else if (intr == 9) {
            sprintf(buf, "%s(sub%d)", "INUM_MG", sub);
        } else if (intr == 10) {
            sprintf(buf, "%s(sub%d)", "INUM_AUDIO1", sub);
        } else if (intr == 11) {
            sprintf(buf, "%s(sub%d)", "INUM_AUDIO2", sub);
        } else if (intr == 12) {
            sprintf(buf, "%s(sub%d)", "INUM_IIC", sub);
        } else if (intr == 13) {
            sprintf(buf, "%s(sub%d)", "INUM_KEY", sub);
        } else if (intr == 14) {
            sprintf(buf, "%s(sub%d)", "INUM_SIRCS", sub);
        } else if (intr == 15) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM0_SYS", sub);
        } else if (intr == 16) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM1_SYS", sub);
        } else if (intr == 17) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM2_SYS", sub);
        } else if (intr == 18) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM3_SYS", sub);
        } else if (intr == 19) {
            sprintf(buf, "%s(sub%d)", "INUM_COUNT", sub);
        } else if (intr == 20) {
            sprintf(buf, "%s(sub%d)", "INUM_EMC_SM", sub);
        } else if (intr == 21) {
            sprintf(buf, "%s(sub%d)", "INUM_DMAC128", sub);
        } else if (intr == 22) {
            sprintf(buf, "%s(sub%d)", "INUM_DMAC_SC1", sub);
        } else if (intr == 23) {
            sprintf(buf, "%s(sub%d)", "INUM_DMAC_SC2", sub);
        } else if (intr == 24) {
            sprintf(buf, "%s(sub%d)", "INUM_KIRK", sub);
        } else if (intr == 25) {
            sprintf(buf, "%s(sub%d)", "INUM_AW", sub);
        } else if (intr == 26) {
            sprintf(buf, "%s(sub%d)", "INUM_USB_MAIN", sub);
        } else if (intr == 30) {
            sprintf(buf, "%s(sub%d)", "INUM_VSYNC", sub);
        } else if (intr == 31) {
            sprintf(buf, "%s(sub%d)", "INUM_SYS_REG", sub);
        } else if (intr == 32) {
            sprintf(buf, "%s(sub%d)", "INUM_UART1", sub);
        } else if (intr == 33) {
            sprintf(buf, "%s(sub%d)", "INUM_UART2", sub);
        } else if (intr == 34) {
            sprintf(buf, "%s(sub%d)", "INUM_UART3", sub);
        } else if (intr == 35) {
            sprintf(buf, "%s(sub%d)", "INUM_UART4", sub);
        } else if (intr == 36) {
            sprintf(buf, "%s(sub%d)", "INUM_UART5", sub);
        } else if (intr == 37) {
            sprintf(buf, "%s(sub%d)", "INUM_UART6", sub);
        } else if (intr == 40) {
            sprintf(buf, "%s(sub%d)", "INUM_SPI1", sub);
        } else if (intr == 41) {
            sprintf(buf, "%s(sub%d)", "INUM_SPI2", sub);
        } else if (intr == 42) {
            sprintf(buf, "%s(sub%d)", "INUM_SPI3", sub);
        } else if (intr == 43) {
            sprintf(buf, "%s(sub%d)", "INUM_SPI4", sub);
        } else if (intr == 44) {
            sprintf(buf, "%s(sub%d)", "INUM_SPI5", sub);
        } else if (intr == 45) {
            sprintf(buf, "%s(sub%d)", "INUM_SPI6", sub);
        } else if (intr == 48) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM1_PERI", sub);
        } else if (intr == 49) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM2_PERI", sub);
        } else if (intr == 50) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM3_PERI", sub);
        } else if (intr == 51) {
            sprintf(buf, "%s(sub%d)", "INUM_TIM4_PERI", sub);
        } else if (intr == 56) {
            sprintf(buf, "%s(sub%d)", "INUM_USB_TS", sub);
        } else if (intr == 57) {
            sprintf(buf, "%s(sub%d)", "INUM_USBCON_TS", sub);
        } else if (intr == 58) {
            sprintf(buf, "%s(sub%d)", "INUM_USBDIS_TS", sub);
        } else if (intr == 59) {
            sprintf(buf, "%s(sub%d)", "INUM_USBREADY_TS", sub);
        } else if (intr == 56) {
            sprintf(buf, "%s(sub%d)", "INUM_USB_RESUME", sub);
        } else if (intr == 57) {
            sprintf(buf, "%s(sub%d)", "INUM_USB_READY", sub);
        } else if (intr == 58) {
            sprintf(buf, "%s(sub%d)", "INUM_USB_CON", sub);
        } else if (intr == 59) {
            sprintf(buf, "%s(sub%d)", "INUM_USB_DISCON", sub);
        } else if (intr == 60) {
            sprintf(buf, "%s(sub%d)", "INUM_SMS1_CON", sub);
        } else if (intr == 61) {
            sprintf(buf, "%s(sub%d)", "INUM_SMS1_DISCON", sub);
        } else if (intr == 62) {
            sprintf(buf, "%s(sub%d)", "INUM_SMS2_CON", sub);
        } else if (intr == 63) {
            sprintf(buf, "%s(sub%d)", "INUM_SMS2_DISCON", sub);
        } else if (intr == 64) {
            sprintf(buf, "%s(sub%d)", "INUM_SOFT1", sub);
        } else if (intr == 65) {
            sprintf(buf, "%s(sub%d)", "INUM_SOFT2", sub);
        } else if (intr == 66) {
            sprintf(buf, "%s(sub%d)", "INUM_CPUTIMER", sub);
        } else {
            sprintf(buf, "%s(sub%d)", "UNKNOWN", sub);
        }
    }
    return 0;
}

void func_000043C4(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x71;
    func_00005170(tdbg, 3);
}

void func_000043F0(Tdbg *tdbg) {
    SceUID ids[TDBG_MAX_ID];
    SceKernelEventFlagInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgEventFlag *info;
    s32 num;
    s32 ret;
    u32 cnt;
    u32 i;
    DbgpHdr *reply;

    hdr->type = 0x73;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgEventFlag);
    info = (TdbgEventFlag *)tdbg->dbgp->request->data;
    ret = sceKernelGetThreadmanIdList(info->id, ids, TDBG_MAX_ID, &num);
    cnt = (ret != 0x800200D3 && ret != 0x80020064 && ret != 0x800201BB && ret != 0x800200D1) ? ret : 0;
    status.size = sizeof(status);
    if (sceKernelReferEventFlagStatus(info->id, &status) == 0x8002019A) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->attr = status.attr;
        info->initPattern = status.initPattern;
        info->currentPattern = status.currentPattern;
        info->numWaitThreads = status.numWaitThreads;
        info++;
        if (cnt > TDBG_MAX_ID) {
            cnt = TDBG_MAX_ID;
        }
        for (i = 0; i < cnt; i++) {
            info->id = ids[i];
            info++;
            reply = &tdbg->dbgp->request->hdr;
            reply->deci2p.len += sizeof(SceUID);
        }
    }
}

void func_000045A4(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x75;
    func_00005170(tdbg, 4);
}

void func_000045D0(Tdbg *tdbg) {
    SceUID ids[TDBG_MAX_ID];
    SceKernelMbxInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgMbx *info;
    s32 num;
    s32 ret;
    u32 cnt;
    u32 i;
    DbgpHdr *reply;

    hdr->type = 0x77;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgMbx);
    info = (TdbgMbx *)tdbg->dbgp->request->data;
    ret = sceKernelGetThreadmanIdList(info->id, ids, TDBG_MAX_ID, &num);
    cnt = (ret != 0x800200D3 && ret != 0x80020064 && ret != 0x800201BB && ret != 0x800200D1) ? ret : 0;
    status.size = sizeof(status);
    if (sceKernelReferMbxStatus(info->id, &status) == 0x8002019B) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->attr = status.attr;
        info->numWaitThreads = status.numWaitThreads;
        info->numMessages = status.numMessages;
        info++;
        if (cnt > TDBG_MAX_ID) {
            cnt = TDBG_MAX_ID;
        }
        for (i = 0; i < cnt; i++) {
            info->id = ids[i];
            info++;
            reply = &tdbg->dbgp->request->hdr;
            reply->deci2p.len += sizeof(SceUID);
        }
    }
}

void func_0000477C(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x79;
    func_00005170(tdbg, 5);
}

void func_000047A8(Tdbg *tdbg) {
    SceUID ids[TDBG_MAX_ID];
    SceKernelVplInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgVpl *info;
    s32 num;
    s32 ret;
    u32 cnt;
    u32 i;
    DbgpHdr *reply;

    hdr->type = 0x7B;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgVpl);
    info = (TdbgVpl *)tdbg->dbgp->request->data;
    ret = sceKernelGetThreadmanIdList(info->id, ids, TDBG_MAX_ID, &num);
    cnt = (ret != 0x800200D3 && ret != 0x80020064 && ret != 0x800201BB && ret != 0x800200D1) ? ret : 0;
    status.size = sizeof(status);
    if (sceKernelReferVplStatus(info->id, &status) == 0x8002019C) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->attr = status.attr;
        info->poolSize = status.poolSize;
        info->freeSize = status.freeSize;
        info->numWaitThreads = status.numWaitThreads;
        info++;
        if (cnt > TDBG_MAX_ID) {
            cnt = TDBG_MAX_ID;
        }
        for (i = 0; i < cnt; i++) {
            info->id = ids[i];
            info++;
            reply = &tdbg->dbgp->request->hdr;
            reply->deci2p.len += sizeof(SceUID);
        }
    }
}

void func_0000495C(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x7D;
    func_00005170(tdbg, 6);
}

void func_00004988(Tdbg *tdbg) {
    SceUID ids[TDBG_MAX_ID];
    SceKernelFplInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgFpl *info;
    s32 num;
    s32 ret;
    u32 cnt;
    u32 i;
    DbgpHdr *reply;

    hdr->type = 0x7F;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgFpl);
    info = (TdbgFpl *)tdbg->dbgp->request->data;
    ret = sceKernelGetThreadmanIdList(info->id, ids, TDBG_MAX_ID, &num);
    cnt = (ret != 0x800200D3 && ret != 0x80020064 && ret != 0x800201BB && ret != 0x800200D1) ? ret : 0;
    status.size = sizeof(status);
    if (sceKernelReferFplStatus(info->id, &status) == 0x8002019D) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->attr = status.attr;
        info->blockSize = status.blockSize;
        info->numBlocks = status.numBlocks;
        info->freeBlocks = status.freeBlocks;
        info->numWaitThreads = status.numWaitThreads;
        info++;
        if (cnt > TDBG_MAX_ID) {
            cnt = TDBG_MAX_ID;
        }
        for (i = 0; i < cnt; i++) {
            info->id = ids[i];
            info++;
            reply = &tdbg->dbgp->request->hdr;
            reply->deci2p.len += sizeof(SceUID);
        }
    }
}

void func_00004B44(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x81;
    func_00005170(tdbg, 7);
}

void func_00004B70(Tdbg *tdbg) {
    SceUID ids[TDBG_MAX_ID];
    SceKernelMppInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgMpp *info;
    s32 num;
    s32 ret;
    u32 cnt;
    u32 i;
    DbgpHdr *reply;

    hdr->type = 0x83;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgMpp);
    info = (TdbgMpp *)tdbg->dbgp->request->data;
    ret = sceKernelGetThreadmanIdList(info->id, ids, TDBG_MAX_ID, &num);
    cnt = (ret != 0x800200D3 && ret != 0x80020064 && ret != 0x800201BB && ret != 0x800200D1) ? ret : 0;
    status.size = sizeof(status);
    if (sceKernelReferMsgPipeStatus(info->id, &status) == 0x8002019E) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->attr = status.attr;
        info->bufSize = status.bufSize;
        info->freeSize = status.freeSize;
        info->numSendWaitThreads = status.numSendWaitThreads;
        info->numReceiveWaitThreads = status.numReceiveWaitThreads;
        info++;
        if (cnt > TDBG_MAX_ID) {
            cnt = TDBG_MAX_ID;
        }
        for (i = 0; i < cnt; i++) {
            info->id = ids[i];
            info++;
            reply = &tdbg->dbgp->request->hdr;
            reply->deci2p.len += sizeof(SceUID);
        }
    }
}

void func_00004D2C(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x85;
    func_00005170(tdbg, 8);
}

void func_00004D58(Tdbg *tdbg) {
    SceKernelCallbackInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgCallback *info;

    hdr->type = 0x87;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgCallback);
    info = (TdbgCallback *)tdbg->dbgp->request->data;
    status.size = sizeof(status);
    if (sceKernelReferCallbackStatus(info->id, &status) == 0x800201A1) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->threadId = status.threadId;
        info->callback = status.callback;
        info->common = status.common;
        info->notifyCount = status.notifyCount;
        info->notifyArg = status.notifyArg;
    }
}

void func_00004E50(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x89;
    func_00005170(tdbg, 9);
}

void func_00004E7C(Tdbg *tdbg) {
    SceKernelThreadEventHandlerInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgThreadEventHandler *info;

    hdr->type = 0x8B;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgThreadEventHandler);
    info = (TdbgThreadEventHandler *)tdbg->dbgp->request->data;
    status.size = sizeof(status);
    if (sceKernelReferThreadEventHandlerStatus(info->id, &status) == 0x800201A0) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->threadId = status.threadId;
        info->mask = status.mask;
        info->handler = status.handler;
        info->common = status.common;
    }
}

void func_00004F6C(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x8D;
    func_00005170(tdbg, 10);
}

void func_00004F98(Tdbg *tdbg) {
    SceKernelAlarmInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgAlarm *info;

    hdr->type = 0x8F;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgAlarm);
    info = (TdbgAlarm *)tdbg->dbgp->request->data;
    status.size = sizeof(status);
    if (sceKernelReferAlarmStatus(info->id, &status) == 0x8002019F) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        info->schedule.low = status.schedule.low;
        info->schedule.hi = status.schedule.hi;
        info->handler = status.handler;
        info->common = status.common;
    }
}

void func_00005038(Tdbg *tdbg) {
    tdbg->dbgp->request->hdr.type = 0x91;
    func_00005170(tdbg, 11);
}

void func_00005064(Tdbg *tdbg) {
    SceKernelVTimerInfo status;
    DbgpHdr *hdr = &tdbg->dbgp->request->hdr;
    TdbgVTimer *info;

    hdr->type = 0x93;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(TdbgVTimer);
    info = (TdbgVTimer *)tdbg->dbgp->request->data;
    status.size = sizeof(status);
    if (sceKernelReferVTimerStatus(info->id, &status) == 0x800201BE) {
        tdbg->dbgp->request->hdr.result = TDBG_RESULT_NOT_FOUND;
    } else {
        copyMemory(info->name, status.name, sizeof(info->name));
        info->active = status.active;
        /* both halves are the low word: reproduces the original source */
        info->baseHigh = info->baseLow = status.base.low;
        info->currentHigh = info->currentLow = status.current.low;
        info->scheduleHigh = info->scheduleLow = status.schedule.low;
        info->handler = (u32)status.handler;
        info->common = (u32)status.common;
    }
}

void func_00005170(Tdbg *tdbg, s32 type) {
    SceUID ids[TDBG_MAX_ID];
    DbgpHdr *hdr;
    SceUID *out;
    s32 num;
    s32 ret;
    s32 cnt;
    s32 i;

    tdbg->dbgp->request->hdr.deci2p.len = sizeof(DbgpHdr);
    ret = sceKernelGetThreadmanIdList(type, ids, TDBG_MAX_ID, &num);
    cnt = (ret != 0x800200D3 && ret != 0x80020064 && ret != 0x800201BB && ret != 0x800200D1) ? ret : 0;
    hdr = &tdbg->dbgp->request->hdr;
    out = (SceUID *)tdbg->dbgp->request->data;
    if (cnt > TDBG_MAX_ID) {
        cnt = TDBG_MAX_ID;
    }
    for (i = 0; i < cnt; i++) {
        *out++ = ids[i];
        hdr->deci2p.len += sizeof(SceUID);
    }
}
