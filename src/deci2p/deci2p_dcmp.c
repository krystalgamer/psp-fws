#include "common.h"
#include "deci2p.h"

/* DCMP: connection, echo, status and error messages on socket 0 */

void func_00005554(Dcmp *dcmp);
void func_000055B0(Dcmp *dcmp);
void func_00005A0C(Dcmp *dcmp);
void func_00005C04(Dcmp *dcmp);
void func_00005C4C(Dcmp *dcmp);
Deci2pSocket *func_00005D80(s32 proto);
void func_00005DB8(Dcmp *dcmp, u32 *src, s32 words);
void func_00005E30(Dcmp *dcmp, u32 *dst, s32 words);
void func_00005E98(Dcmp *dcmp);
s32 func_00005EBC(Dcmp *dcmp);
void func_00005ECC(DcmpPacket *packet);

void func_00005264(void) {
    g_deci2p.sockets[0].opt = &g_dcmp;
    g_dcmp.writePos = 0;
    g_dcmp.readPos = 0;
    g_dcmp.used = 0;
    g_dcmp.recvCnt = 0;
    g_dcmp.evfid = sceKernelCreateEventFlag("SceDeci2pHostTargetSync", 0, 0, 0);
}

void func_000052BC(s32 event, s32 param, Dcmp *dcmp) {
    switch (event) {
    case DECI2P_READ:
        func_00005554(dcmp);
        break;
    case DECI2P_READDONE:
        func_000055B0(dcmp);
        break;
    case DECI2P_WRITE:
        func_00005C04(dcmp);
        break;
    case DECI2P_WRITEDONE:
        func_00005C4C(dcmp);
        break;
    case DECI2P_CHSTATUS:
    case DECI2P_ERROR:
    case DECI2PEX_RFLAGDONE:
    case DECI2PEX_WRITESTART:
    case DECI2PEX_WFLAGDONE:
    default:
        sceDeci2pExPanic("DcmpHandler: unsupport or unknown event 0x%x.\n", event);
        break;
    }
}

/* not called */
void func_00005344(void) {
    DcmpHdr hdr;

    hdr.deci2p.len = 14;
    hdr.deci2p.rsvd = 0;
    hdr.deci2p.proto = DECI2P_PROTO_DCMP;
    hdr.deci2p.src = DECI2P_NODE_KERNEL;
    hdr.deci2p.dst = 0;
    hdr.type = DCMP_TYPE_CONNECT;
    hdr.code = 2;
    hdr.unused = 0;
    if (func_00005EBC(&g_dcmp) >= 3) {
        func_00005DB8(&g_dcmp, (u32 *)&hdr, 3);
        func_00005E98(&g_dcmp);
    } else {
        sceDeci2pExPanic("DCMP_TYPE_CONNECT: buffer over flow.\n");
    }
}

/* answers a packet that could not be delivered; the packet header follows the message header */
void func_000053D8(s32 code, Deci2pHdr *packet) {
    DcmpHdr hdr;
    Dcmp *dcmp = &g_dcmp;
    u32 words;
    u32 i;

    hdr.deci2p.rsvd = 0;
    hdr.deci2p.proto = DECI2P_PROTO_DCMP;
    hdr.deci2p.src = packet->dst;
    hdr.deci2p.dst = packet->src;
    hdr.type = DCMP_TYPE_ERROR;
    hdr.code = code;
    hdr.unused = 0;
    hdr.deci2p.len = 36;
    for (i = packet->len; i < 24; i++) {
        ((u8 *)packet)[i] = 0;
    }
    words = (u32)(hdr.deci2p.len + 3) / 4;
    if (func_00005EBC(dcmp) >= words) {
        func_00005DB8(dcmp, (u32 *)&hdr, 3);
        func_00005DB8(dcmp, (u32 *)packet, 6);
        func_00005E98(dcmp);
    } else {
        sceDeci2pExPanic("DCMP_TYPE_ERROR: buffer over flow.\n");
    }
}

void func_000054BC(s32 code, s32 param) {
    DcmpHdr hdr;

    hdr.deci2p.len = 14;
    hdr.deci2p.rsvd = 0;
    hdr.deci2p.proto = DECI2P_PROTO_DCMP;
    hdr.deci2p.src = DECI2P_NODE_KERNEL;
    hdr.deci2p.dst = 0;
    hdr.type = DCMP_TYPE_STATUS;
    hdr.code = code;
    hdr.unused = param;
    if (func_00005EBC(&g_dcmp) >= 3) {
        func_00005DB8(&g_dcmp, (u32 *)&hdr, 3);
        func_00005E98(&g_dcmp);
    } else {
        sceDeci2pExPanic("DCMP_TYPE_STATUS: buffer over flow.\n");
    }
}

void func_00005554(Dcmp *dcmp) {
    if (dcmp->recvCnt == 0) {
        dcmp->recvIf = g_deci2p.sockets[0].recvIf;
    }
    dcmp->recvCnt += sceDeci2pExRecv(0, (u8 *)&dcmp->recv + dcmp->recvCnt, sizeof(dcmp->recv) - dcmp->recvCnt);
}

void func_000055B0(Dcmp *dcmp) {
    u32 info[3];
    DcmpHdr hdr;
    Deci2pSocket *sock;
    u32 words;
    s32 i;

    dcmp->recvCnt = 0;
    switch (dcmp->recv.hdr.type) {
    case DCMP_TYPE_CONNECT:
        switch (dcmp->recv.hdr.code) {
        case 0:
            if (g_deci2p.hostRoute == NULL) {
                g_deci2p.hostRoute = dcmp->recvIf;
                if (dcmp->recv.hdr.deci2p.len == 32) {
                    info[0] = 0x02030000;
                    info[1] = dcmp->recv.data[3];
                    info[2] = dcmp->recv.data[4];
                }
                hdr.deci2p.src = dcmp->recv.hdr.deci2p.dst;
                hdr.unused = 0;
                hdr.deci2p.dst = dcmp->recv.hdr.deci2p.src;
                /* tell the sockets with a status message of our own */
                dcmp->recv.hdr.deci2p.rsvd = 0;
                dcmp->recv.hdr.deci2p.src = DECI2P_NODE_KERNEL;
                dcmp->recv.hdr.deci2p.proto = DECI2P_PROTO_DCMP;
                dcmp->recv.hdr.deci2p.len = 14;
                dcmp->recv.hdr.deci2p.dst = DECI2P_NODE_KERNEL;
                dcmp->recv.data[0] = hdr.deci2p.dst;
                dcmp->recv.hdr.type = DCMP_TYPE_STATUS;
                dcmp->recv.hdr.code = 0;
                sock = &g_deci2p.sockets[3];
                for (i = 0; i < DECI2P_MAX_SOCKET - 3; i++, sock++) {
                    if (sock->handler != NULL) {
                        sock->handler(DECI2P_CHSTATUS, (s32)&dcmp->recv, sock->opt);
                    }
                }
            } else {
                hdr.deci2p.src = dcmp->recv.hdr.deci2p.dst;
                hdr.deci2p.dst = dcmp->recv.hdr.deci2p.src;
                hdr.unused = 2;
            }
            hdr.deci2p.len = 16;
            hdr.deci2p.rsvd = 0;
            hdr.deci2p.proto = DECI2P_PROTO_DCMP;
            hdr.type = DCMP_TYPE_CONNECT;
            hdr.code = 1;
            func_00005DB8(dcmp, (u32 *)&hdr, 3);
            func_00005E98(dcmp);
            sceDeci2pExSetEventFlag(0, dcmp->evfid, 1);
            break;
        case 2:
            if (g_deci2p.hostRoute != NULL) {
                hdr.unused = 0;
            } else {
                hdr.unused = 3;
            }
            hdr.deci2p.len = 16;
            hdr.deci2p.rsvd = 0;
            hdr.deci2p.proto = DECI2P_PROTO_DCMP;
            hdr.deci2p.src = dcmp->recv.hdr.deci2p.dst;
            hdr.deci2p.dst = dcmp->recv.hdr.deci2p.src;
            hdr.type = DCMP_TYPE_CONNECT;
            hdr.code = 3;
            func_00005DB8(dcmp, (u32 *)&hdr, 3);
            func_00005E98(dcmp);
            break;
        case 1:
        default:
            sceDeci2pExPanic("DCMP_TYPE_CONNECT: unknown code 0x%x.\n", dcmp->recv.hdr.code);
            break;
        }
        break;
    case DCMP_TYPE_ECHO:
        if (dcmp->recv.hdr.code != 0) {
            sceDeci2pExPanic("DCMP_TYPE_ECHO: unknown code 0x%x.\n", dcmp->recv.hdr.code);
            break;
        }
        words = (u32)(dcmp->recv.hdr.deci2p.len + 3) / 4;
        if (func_00005EBC(dcmp) >= words) {
            hdr.deci2p.len = dcmp->recv.hdr.deci2p.len;
            hdr.deci2p.rsvd = 0;
            hdr.deci2p.proto = DECI2P_PROTO_DCMP;
            hdr.deci2p.src = dcmp->recv.hdr.deci2p.dst;
            hdr.deci2p.dst = dcmp->recv.hdr.deci2p.src;
            hdr.type = DCMP_TYPE_ECHO;
            hdr.code = 1;
            hdr.unused = 0;
            func_00005DB8(dcmp, (u32 *)&hdr, 3);
            func_00005DB8(dcmp, dcmp->recv.data, (u32)(dcmp->recv.hdr.deci2p.len + 3) / 4 - 3);
            func_00005E98(dcmp);
        } else {
            sceDeci2pExPanic("DCMP_TYPE_ECHO: buffer over flow.\n");
        }
        break;
    case DCMP_TYPE_STATUS:
        switch (dcmp->recv.hdr.code) {
        case 0:
            sceDeci2pExPanic("DCMP_TYPE_STATUS(DCMP_CODE_CONNECTED): surprised code 0x%x\n", dcmp->recv.hdr.code);
            break;
        case 1:
            sock = func_00005D80((u16)dcmp->recv.data[0]);
            if (sock != NULL && sock->handler != NULL) {
                sock->handler(DECI2P_CHSTATUS, (s32)&dcmp->recv, sock->opt);
            }
            break;
        case 2:
            sceDeci2pExPanic("DCMP_TYPE_STATUS(DCMP_CODE_UNLOCKED): surprised code 0x%x\n", dcmp->recv.hdr.code);
            break;
        case 3:
            sock = &g_deci2p.sockets[3];
            for (i = 0; i < DECI2P_MAX_SOCKET - 3; i++, sock++) {
                if (sock->handler != NULL) {
                    sock->handler(DECI2P_CHSTATUS, (s32)&dcmp->recv, sock->opt);
                }
            }
            break;
        case 4:
            sceDeci2pExPanic("DCMP_TYPE_STATUS(DCMP_CODE_ROUTE): surprised code 0x%x\n", dcmp->recv.hdr.code);
            break;
        default:
            sceDeci2pExPanic("DCMP_TYPE_ERROR: unknown code 0x%x.\n", dcmp->recv.hdr.code);
            break;
        }
        break;
    case DCMP_TYPE_ERROR:
        if (dcmp->recv.hdr.code >= 5) {
            sceDeci2pExPanic("DCMP_TYPE_ERROR: unknown code 0x%x\n", dcmp->recv.hdr.code);
            break;
        }
        sock = func_00005D80((u16)dcmp->recv.data[1]);
        if (sock != NULL) {
            if (sock->handler != NULL) {
                sock->handler(DECI2P_ERROR, (s32)&dcmp->recv, sock->opt);
            } else {
                sceDeci2pExPanic("DCMP_TYPE_ERROR: unknown proto 0x%x\n", (u16)dcmp->recv.data[1]);
            }
        }
        break;
    case DCMP_TYPE_SYSTEM:
        if (dcmp->recv.hdr.code == 0) {
        hdr.deci2p.len = 12;
        hdr.deci2p.rsvd = 0;
        hdr.deci2p.proto = DECI2P_PROTO_DCMP;
        hdr.deci2p.src = dcmp->recv.hdr.deci2p.dst;
        hdr.deci2p.dst = dcmp->recv.hdr.deci2p.src;
        hdr.type = DCMP_TYPE_SYSTEM;
        hdr.code = 0xFF;
        func_00005DB8(dcmp, (u32 *)&hdr, 3);
        func_00005E98(dcmp);
        } else {
            sceDeci2pExPanic("DCMP_TYPE_SYSTEM(not DCMP_CODE_ASK): surprised code 0x%x\n", dcmp->recv.hdr.code);
        }
        break;
    default:
        sceDeci2pExPanic("DCMP_TYPE_XXXX: unknown type\n");
        func_00005ECC(&dcmp->recv);
        break;
    }
}

void func_00005A0C(Dcmp *dcmp) {
    s32 skipped;
    s32 ret;

    for (;;) {
        if (dcmp->requests == 0 || dcmp->sending != 0) {
            return;
        }
        func_00005E30(dcmp, (u32 *)&dcmp->send, 3);
        switch (dcmp->send.hdr.type) {
        case DCMP_TYPE_CONNECT:
            dcmp->send.data[0] = (u8)dcmp->send.hdr.unused;
            dcmp->send.hdr.unused = 0;
            dcmp->requests--;
            break;
        case DCMP_TYPE_ECHO:
        case DCMP_TYPE_ERROR:
            func_00005E30(dcmp, dcmp->send.data, (u32)(dcmp->send.hdr.deci2p.len + 3) / 4 - 3);
            dcmp->requests--;
            break;
        case DCMP_TYPE_STATUS:
            dcmp->send.data[0] = dcmp->send.hdr.unused;
            dcmp->requests--;
            dcmp->send.hdr.unused = 0;
            skipped = 0;
            for (dcmp->ifIndex = 0; dcmp->ifIndex < DECI2P_MAX_IF; dcmp->ifIndex++) {
                if (g_deci2p.ifs[dcmp->ifIndex].func != NULL) {
                    if (dcmp->send.hdr.code != 4 || g_deci2p.ifs[dcmp->ifIndex].node != dcmp->send.data[0]) {
                        break;
                    }
                    skipped++;
                }
            }
            if (dcmp->ifIndex >= DECI2P_MAX_IF) {
                if (skipped == 0) {
                    sceDeci2pExPanic("DCMP dcmp_request_send: STATUS %d can not send.\n", dcmp->send.hdr.code);
                }
                continue;
            }
            dcmp->send.hdr.deci2p.dst = g_deci2p.ifs[dcmp->ifIndex].node;
            break;
        case DCMP_TYPE_SYSTEM:
            dcmp->send.hdr.code = deci2pForKernel_4036FDD5();
            dcmp->send.hdr.unused = 0;
            dcmp->requests--;
            break;
        default:
            sceDeci2pExPanic("DCMP dcmp_request_send: unknown type 0x%x.\n", dcmp->send.hdr.type);
            func_00005ECC(&dcmp->send);
            return;
        }
        dcmp->sending = 1;
        dcmp->sendCnt = 0;
        ret = sceDeci2pExReqSend(0, dcmp->send.hdr.deci2p.dst);
        if (ret >= 0) {
            return;
        }
        if (ret != -10) {
            sceDeci2pExPanic("DCMP dcmp_request_send: ReqSend error %d.\n", ret);
        }
        dcmp->sending = 0;
    }
}

void func_00005C04(Dcmp *dcmp) {
    dcmp->sendCnt += sceDeci2pExSend(0, (u8 *)&dcmp->send + dcmp->sendCnt, dcmp->send.hdr.deci2p.len - dcmp->sendCnt);
}

void func_00005C4C(Dcmp *dcmp) {
    s32 ret;

    if (dcmp->send.hdr.type == DCMP_TYPE_STATUS) {
    next:
        dcmp->ifIndex++;
        while (dcmp->ifIndex < DECI2P_MAX_IF) {
            if (g_deci2p.ifs[dcmp->ifIndex].func != NULL &&
                (dcmp->send.hdr.code != 4 || g_deci2p.ifs[dcmp->ifIndex].node != dcmp->send.data[0])) {
                break;
            }
            dcmp->ifIndex++;
        }
        if (dcmp->ifIndex < DECI2P_MAX_IF) {
            dcmp->send.hdr.deci2p.dst = g_deci2p.ifs[dcmp->ifIndex].node;
            dcmp->sendCnt = 0;
            ret = sceDeci2pExReqSend(0, dcmp->send.hdr.deci2p.dst);
            if (ret > 0) {
                return;
            }
            if (ret == -10) {
                goto next;
            }
            sceDeci2pExPanic("DCMP WriteDoneHandler: ReqSend error %d.\n", ret);
        }
    }
    if (dcmp->send.hdr.type == DCMP_TYPE_CONNECT && dcmp->send.hdr.code == 3 && dcmp->send.data[0] == 0) {
        g_deci2p.hostRoute = NULL;
    }
    dcmp->sending = 0;
    func_00005A0C(dcmp);
}

Deci2pSocket *func_00005D80(s32 proto) {
    Deci2pSocket *sock = &g_deci2p.sockets[3];
    s32 i;

    for (i = 3; i < DECI2P_MAX_SOCKET; i++, sock++) {
        if (sock->proto == proto) {
            return sock;
        }
    }
    return NULL;
}

void func_00005DB8(Dcmp *dcmp, u32 *src, s32 words) {
    s32 i;

    if (words + dcmp->used > DCMP_RING_SIZE) {
        return;
    }
    for (i = 0; i < words; i++) {
        dcmp->ring[dcmp->writePos++] = src[i];
        dcmp->used++;
        if (dcmp->writePos >= DCMP_RING_SIZE) {
            dcmp->writePos = 0;
        }
    }
}

void func_00005E30(Dcmp *dcmp, u32 *dst, s32 words) {
    
    if (dcmp->used < words) {
        return;
    }
    while (words != 0) {
        words--;
        dcmp->used--;
        *dst++ = dcmp->ring[dcmp->readPos++];
        
        if (dcmp->readPos >= DCMP_RING_SIZE) {
            dcmp->readPos = 0;
        }
    }
}

void func_00005E98(Dcmp *dcmp) {
    dcmp->requests++;
    func_00005A0C(dcmp);
}

s32 func_00005EBC(Dcmp *dcmp) {
    return DCMP_RING_SIZE - dcmp->used;
}

void func_00005ECC(DcmpPacket *packet) {
    sceDeci2pExPanic("deci2p hdr len 0x%04x, rsvd 0x%04x, proto 0x%04x\n", packet->hdr.deci2p.len,
                     packet->hdr.deci2p.rsvd, packet->hdr.deci2p.proto);
    sceDeci2pExPanic("           src 0x%02x, dst 0x%02x\n", packet->hdr.deci2p.src, packet->hdr.deci2p.dst);
    sceDeci2pExPanic("dcmp hdr type 0x%02x, code 0x%02x, unused 0x%04x\n", packet->hdr.type, packet->hdr.code,
                     packet->hdr.unused);
    sceDeci2pExPanic("dcmp data0 0x%08x, data1 0x%08x, data2 0x%08x\n", packet->data[0], packet->data[1],
                     packet->data[2]);
    sceDeci2pExPanic("     data3 0x%08x, data4 0x%08x, data5 0x%08x\n", packet->data[3], packet->data[4],
                     packet->data[5]);
    sceDeci2pExPanic("     data6 0x%08x, data7 0x%08x, data8 0x%08x\n", packet->data[6], packet->data[7],
                     packet->data[8]);
}

void func_00005F78(void) {
    u32 bits;
    s32 ret;

    ret = sceKernelWaitEventFlag(g_dcmp.evfid, 1, 0x10, &bits, NULL);
    if (ret < 0) {
        sceDeci2pExPanic("res=0x%08x\n", ret);
    }
}
