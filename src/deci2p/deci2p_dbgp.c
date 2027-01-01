#include "common.h"
#include "deci2p.h"

/* DBGP: one socket for the debugger protocols (groups) */

void func_000002CC(s32 event, s32 param, Dbgp *dbgp);
void func_00000388(Dbgp *dbgp);
void func_00000540(Dbgp *dbgp);
void func_00000614(Dbgp *dbgp);
void func_000006DC(Dbgp *dbgp);
void func_00000758(Dbgp *dbgp);

s32 func_0000017C(void) {
    s32 i;

    clearMemory(&g_dbgp, sizeof(g_dbgp));
    clearMemory(g_dbgpGroups, sizeof(g_dbgpGroups));
    g_dbgp.sock = sceDeci2pOpen(DECI2P_PROTO_DBGP, &g_dbgp, (Deci2pHandler)func_000002CC);
    if (g_dbgp.sock < 0) {
        return 1;
    }
    clearMemory(g_dbgpPackets, sizeof(g_dbgpPackets));
    for (i = 0; i < 3; i++) {
        ((DbgpFree *)&g_dbgpPackets[i])->next = g_dbgp.free;
        g_dbgp.free = (DbgpFree *)&g_dbgpPackets[i];
    }
    func_0000ACF0(&g_dbgp);
    func_00002184(&g_dbgp);
    func_0000D6B0(&g_dbgp);
    return 0;
}

void func_000002CC(s32 event, s32 param, Dbgp *dbgp) {
    switch (event) {
    case DECI2P_READ:
        func_00000388(dbgp);
        break;
    case DECI2P_READDONE:
        dbgp->flag = param;
        func_00000540(dbgp);
        break;
    case DECI2P_WRITE:
        func_00000614(dbgp);
        break;
    case DECI2P_WRITEDONE:
        func_000006DC(dbgp);
        break;
    case DECI2P_CHSTATUS:
    case DECI2P_ERROR:
        if (dbgp->flag & 0x2000) {
            sceDeci2pExPanic("DbgHandler: unsupport event 0x%x.\n", event);
        }
        break;
    case DECI2PEX_WAKEUP:
        func_0000B38C();
        break;
    case DECI2PEX_RFLAGDONE:
    case DECI2PEX_WRITESTART:
    case DECI2PEX_WFLAGDONE:
        break;
    default:
        sceDeci2pExPanic("DbgHandler: unknown event 0x%x.\n", event);
        break;
    }
}

void func_00000388(Dbgp *dbgp) {
    DbgpRequest req;
    DbgpGroup *group;
    DbgpPacket *packet;
    u8 *buf;
    s32 len;

    if (dbgp->recvPacket == NULL) {
        packet = (DbgpPacket *)dbgp->free;
        dbgp->recvCnt = 0;
        dbgp->free = ((DbgpFree *)packet)->next;
        dbgp->recvPacket = packet;
        if (dbgp->free == NULL) {
            sceDeci2pExRecvSuspend(dbgp->sock);
        }
    }
    packet = dbgp->recvPacket;
    if (dbgp->recvCnt < sizeof(DbgpHdr)) {
        buf = (u8 *)packet + dbgp->recvCnt;
        len = sizeof(DbgpHdr) - dbgp->recvCnt;
        dbgp->error = 0;
    } else {
        group = &g_dbgpGroups[packet->hdr.group];
        req.cnt = dbgp->recvCnt;
        req.opt = group->opt;
        req.packet = packet;
        if (dbgp->recvCnt == sizeof(DbgpHdr)) {
            group->readHeader(&req);
            dbgp->recvLen = req.len;
        }
        if (dbgp->recvCnt < dbgp->recvLen) {
            buf = (u8 *)dbgp->recvPacket + dbgp->recvCnt;
            len = dbgp->recvLen - dbgp->recvCnt;
        } else if (dbgp->recvPacket->hdr.result) {
            buf = NULL;
        } else {
            req.buf = NULL;
            req.len = 0;
            group->read(&req);
            buf = req.buf;
            len = req.len;
        }
        if (buf == NULL) {
            buf = (u8 *)&dbgp->skip;
            len = sizeof(dbgp->skip);
        }
    }
    if (dbgp->flag & 0x2000) {
        sceDeci2pExPanic(" dbg buf = 0x%x, request size = 0x%x.\n", buf, len);
    }
    len = sceDeci2pExRecv(dbgp->sock, buf, len);
    if (len != 0) {
        dbgp->recvCnt += len;
    } else {
        sceDeci2pExPanic(" ExRecv error return = %d.\n", len);
    }
    if (dbgp->flag & 0x2000) {
        sceDeci2pExPanic(" dbg rcv count = 0x%x.\n", dbgp->recvCnt);
    }
}

void func_00000540(Dbgp *dbgp) {
    DbgpRequest req;
    DbgpGroup *group;
    DbgpPacket *packet;
    u8 dst;

    if (dbgp->request != NULL) {
        sceDeci2pExPanic("DBGP ReadDoneHandler: buffer overflow.\n");
        packet = dbgp->recvPacket;
        dbgp->recvPacket = NULL;
        ((DbgpFree *)packet)->next = dbgp->free;
        dbgp->free = (DbgpFree *)packet;
        return;
    }
    dbgp->request = dbgp->recvPacket;
    dbgp->recvPacket = NULL;
    dst = dbgp->request->hdr.deci2p.dst;
    dbgp->request->hdr.deci2p.dst = dbgp->request->hdr.deci2p.src;
    dbgp->request->hdr.deci2p.src = dst;
    if (dbgp->request->hdr.result == 0) {
        group = &g_dbgpGroups[dbgp->request->hdr.group];
        req.opt = group->opt;
        req.cnt = dbgp->recvCnt;
        req.packet = dbgp->request;
        req.buf = NULL;
        req.len = 0;
        group->readDone(&req);
    }
    func_00000758(dbgp);
}

void func_00000614(Dbgp *dbgp) {
    DbgpRequest req;
    DbgpGroup *group;
    s32 ret;

    if (dbgp->sendCnt < dbgp->sendLen) {
        ret = sceDeci2pExSend(dbgp->sock, (u8 *)dbgp->sendPacket + dbgp->sendCnt, dbgp->sendLen - dbgp->sendCnt);
    } else {
        group = &g_dbgpGroups[dbgp->sendPacket->hdr.group];
        req.opt = group->opt;
        req.cnt = dbgp->sendCnt;
        req.packet = dbgp->sendPacket;
        req.buf = NULL;
        group->write(&req);
        ret = sceDeci2pExSend(dbgp->sock, req.buf, req.len);
    }
    if (ret > 0) {
        dbgp->sendCnt += ret;
    } else {
        sceDeci2pExPanic(" ExSend errpr return = %d.\n", ret);
    }
}

void func_000006DC(Dbgp *dbgp) {
    DbgpRequest req;
    DbgpGroup *group;
    DbgpPacket *packet;

    group = &g_dbgpGroups[dbgp->sendPacket->hdr.group];
    req.opt = group->opt;
    req.cnt = dbgp->sendCnt;
    req.packet = dbgp->sendPacket;
    group->writeDone(&req);
    packet = dbgp->sendPacket;
    dbgp->sendPacket = NULL;
    ((DbgpFree *)packet)->next = dbgp->free;
    dbgp->free = (DbgpFree *)packet;
    func_00000758(dbgp);
}

void func_00000758(Dbgp *dbgp) {
    DbgpRequest req;
    DbgpGroup *group;

    if (dbgp->sendPacket != NULL || dbgp->request == NULL) {
        return;
    }
    dbgp->sendPacket = dbgp->request;
    dbgp->request = NULL;
    dbgp->sendCnt = 0;
    group = &g_dbgpGroups[dbgp->sendPacket->hdr.group];
    req.opt = group->opt;
    req.packet = dbgp->sendPacket;
    group->writeStart(&req);
    dbgp->sendLen = req.len;
    sceDeci2pExReqSend(dbgp->sock, dbgp->sendPacket->hdr.deci2p.dst);
    if (dbgp->recvPacket != NULL) {
        sceDeci2pExRecvUnSuspend(dbgp->sock);
    }
}

s32 func_000007FC(s32 group, DbgpGroup *funcs) {
    DbgpGroup *g = &g_dbgpGroups[group];
    s32 ret = -1;

    if (g->opt == NULL) {
        g->opt = funcs->opt;
        g->readHeader = funcs->readHeader;
        g->read = funcs->read;
        g->readDone = funcs->readDone;
        g->write = funcs->write;
        g->writeDone = funcs->writeDone;
        g->writeStart = funcs->writeStart;
        ret = group;
    }
    return ret;
}

s32 func_0000086C(s32 group) {
    g_dbgpGroups[group].opt = NULL;
    return 0;
}
