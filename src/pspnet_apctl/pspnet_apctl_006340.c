/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* cflags[250,260,201]: -O2 -frename-registers */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103]: -O2 -frename-registers -msoft-float */
/* -msoft-float is inferred, not proven: with it loop.c leaves the constants inside the loops of func_000070E8 and
   func_00007358, as the target does; no hard-float form found does. The rest of this file matches either way, but
   func_00001250 in pspnet_apctl_0016E0.c only matches with hard float. */
/* cflags[150,151,152]: -O2 -frename-registers */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "pspnet_apctl_decls.h"

#if FW_VERSION < 151
s32 func_00006340(SceNetDhcpCtx *dc, void *addr)
{
    u32 spa;
    s32 n;
    s32 tries;
    u8 *buf;

    spa = dc->lease->yiaddr.s_addr;
    if (func_0000487C(dc, &spa, addr) < 0)
        return -1;
    for (tries = 4, buf = dc->unk5F8; tries > 0; tries--) {
        n = sceNetBpfRead(dc->arpBpf, buf, dc->unkBD4);
        if (n < 0)
            return -1;
        if (sceKernelPollSema(dc->sema, 1) == 0)
            return 0;
        if (n > 0) {
            __builtin_memcpy(dc->arpAddr, (u8 *)dc + *(u16 *)(buf + 0x10) + 0x60E, 6);
            break;
        }
    }
    if (tries == 0)
        return -1;
    return 1;
}
#elif FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00006340);
#endif

#if FW_VERSION < 151
s32 func_00006414(SceNetDhcpCtx *dc, void *tpa) {
    s32 spa = 0;
    s32 ret;

    ret = func_0000487C(dc, &spa, tpa);
    if (ret < 0) {
        return 0;
    }
    ret = sceNetBpfRead(dc->arpBpf, dc->unk5F8, dc->unkBD4) > 0;
    return -ret;
}
#else
s32 func_00006414(SceNetDhcpCtx *dc, void *tpa) {
    s32 spa = 0;
    s32 ret;

    ret = func_0000487C(dc, &spa, tpa);
    if (ret < 0) {
        return 0;
    }
    ret = 0;
    if (sceNetBpfRead(dc->arpBpf, dc->unk5F8, dc->unkBD4) > 0) {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_000045B8(SceNetDhcpCtx *dc, void *addr)
{
    struct {
        SceNetEtherHdr eh;
        SceNetArpHdr ah;
    } __attribute__((packed)) pkt = { 0 };
    SceNetEtherHdr *eh = &pkt.eh;
    SceNetArpHdr *ah = &pkt.ah;
    s32 i;
    u8 c;

    ah->hrd = (u16)__builtin_allegrex_wsbh(1);
    ah->pro = (u16)__builtin_allegrex_wsbh(0x800);
    ah->hln = 6;
    ah->pln = 4;
    ah->op = (u16)__builtin_allegrex_wsbh(2);
    for (i = 0; i < 6; i++) {
        c = dc->hwaddr[i];
        ah->sha[i] = eh->src[i] = c;
        ah->tha[i] = c;
        eh->dst[i] = 0xFF;
    }
    func_000074D0(ah->spa, addr, ah->pln);
    func_000074D0(ah->tpa, addr, ah->pln);
    eh->type = (u16)__builtin_allegrex_wsbh(0x806);
    sceNetBpfWrite(dc->arpBpf, &pkt, sizeof(pkt));
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000045B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00006088);
#endif

#if FW_VERSION == 201
s32 func_000047D8(SceNetDhcpCtx *dc) {
    s32 now;

    now = sceNetGetSystemClockSec();
    if (now == -1) {
        return 0x80410586;
    }
    dc->tx.bootp->secs = __builtin_allegrex_wsbh((u16)(now - dc->startTime));
    dc->tx.udp->sum = 0;
    dc->tx.udp->sum = func_00005E00(&dc->tx.ph, dc->tx.udp, (u16)__builtin_allegrex_wsbh(dc->tx.ph.len));
    sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_000047D8(SceNetDhcpCtx *dc) {
    s32 now;

    now = sceNetGetSystemClockSec();
    dc->tx.bootp->secs = __builtin_allegrex_wsbh((u16)(now - dc->startTime));
    dc->tx.udp->sum = 0;
    dc->tx.udp->sum = func_00005E00(&dc->tx.ph, dc->tx.udp, (u16)__builtin_allegrex_wsbh(dc->tx.ph.len));
    sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00004704(s32 sock, SceNetInAddrPacked *dst, void *buf) {
    SceNetSockaddrIn sin;
    SceNetMsghdr msg;
    SceNetIovec iov;

    __builtin_memset(&sin, 0, sizeof(sin));
    sin.sin_family = 2;
    sin.sin_addr = dst->s_addr;
    sin.sin_port = __builtin_allegrex_wsbh(67);
    iov.iov_base = buf;
    iov.iov_len = 0x224;
    msg.msg_namelen = sizeof(sin);
    msg.msg_iov = &iov;
    msg.msg_iovlen = 1;
    msg.msg_control = NULL;
    msg.msg_controllen = 0;
    msg.msg_flags = 0;
    msg.msg_name = &sin;
    if (sceNetInetSendmsg(sock, &msg, 0) < 0) {
        sceNetInetClose(sock);
        return 0x80410583;
    }
    return 0;
}

s32 func_000047D8(SceNetDhcpCtx *dc) {
    s32 now;

    now = sceNetGetSystemClockSec();
    if (now == -1) {
        return 0x80410586;
    }
    dc->tx.bootp->secs = __builtin_allegrex_wsbh((u16)(now - dc->startTime));
    dc->tx.udp->sum = 0;
    dc->tx.udp->sum = func_00005E00(&dc->tx.ph, dc->tx.udp, (u16)__builtin_allegrex_wsbh(dc->tx.ph.len));
    sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen);
    return 0;
}
#endif

#if FW_VERSION < 151
s32 func_0000487C(SceNetDhcpCtx * dc, void * spa, SceNetInAddrPacked *tpa) {
    struct {
        SceNetEtherHdr eh;
        SceNetArpHdr ah;
    } __attribute__((packed)) pkt = { 0 };
    SceNetEtherHdr *eh = &pkt.eh;
    SceNetArpHdr *ah = &pkt.ah;
    s32 ret;
    s32 i;
    s32 *pbpf;

    D_000081FC = __builtin_allegrex_wsbw(tpa->s_addr);
    pbpf = &dc->arpBpf; /* FAKE */
    ret = sceNetBpfIoctl(*pbpf, 0x80084267, D_00008210);
    if (ret < 0)
        return 0;
    ah->hrd = (u16)__builtin_allegrex_wsbh(1);
    ah->pro = (u16)__builtin_allegrex_wsbh(0x800);
    ah->hln = 6;
    ah->pln = 4;
    ah->op = (u16)__builtin_allegrex_wsbh(1);
    for (i = 0; i < 6; i++) {
        ah->sha[i] = dc->hwaddr[i];
        eh->src[i] = dc->hwaddr[i];
        ah->tha[i] = 0;
        eh->dst[i] = 0xFF;
    }
    func_000074D0(ah->spa, spa, ah->pln);
    func_000074D0(ah->tpa, tpa, ah->pln);
    eh->type = (u16)__builtin_allegrex_wsbh(0x806);
    return sceNetBpfWrite(dc->arpBpf, &pkt, sizeof(pkt));
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000487C);
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000646C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00006088);

s32 func_000047D8(SceNetDhcpCtx *dc) {
    s32 now;

    now = sceNetGetSystemClockSec();
    dc->tx.bootp->secs = __builtin_allegrex_wsbh((u16)(now - dc->startTime));
    dc->tx.udp->sum = 0;
    dc->tx.udp->sum = func_00005E00(&dc->tx.ph, dc->tx.udp, (u16)__builtin_allegrex_wsbh(dc->tx.ph.len));
    sceNetBpfWrite(dc->bpf, dc->pkt, dc->pktLen);
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000487C);
#endif

s32 func_00006870(void *pkt, s32 len)
{
    u32 overload = 0;
    s32 r;

    r = func_000070E8(pkt, len, 0, &overload);
    if (r == -1)
        goto err;
    if (r == -2)
        goto err;
    if (overload & 1) {
        r = func_000070E8(pkt, len, 1, NULL);
        if (r == -1)
            goto err;
        if (r == -2)
            goto err;
    }
    if (overload & 2) {
        r = func_000070E8(pkt, len, 2, NULL);
        if (r == -1)
            goto err;
        if (r == -2)
            goto err;
    }
    return 0;
err:
    return -1;
}

#if FW_VERSION < 201
s32 func_00004AEC(void *pkt, s32 len, SceNetDhcpLease *l) {
    SceNetBootp *bp = pkt;
    u32 overload;
    s32 ret;

    __builtin_memset(l, 0, 9);
    overload = 0;
    ret = func_00007358(bp, len, l, 0, &overload);
    if (ret < 0) {
        return ret;
    }
    func_00007504(l->file, 0, sizeof(l->file));
    if (overload & 1) {
        ret = func_00007358(bp, len, l, 1, NULL);
        if (ret < 0) {
            return ret;
        }
    } else {
        func_0000774C(l->file, bp->file, func_00007830(bp->file) + 1);
    }
    func_00007504(l->sname, 0, sizeof(l->sname));
    if (overload & 2) {
        ret = func_00007358(bp, len, l, 2, NULL);
        if (ret < 0) {
            return ret;
        }
    } else {
        func_0000774C(l->sname, bp->sname, func_00007830(bp->sname) + 1);
    }
    l->ciaddr.s_addr = bp->ciaddr;
    l->yiaddr.s_addr = bp->yiaddr;
    l->siaddr.s_addr = bp->siaddr;
    l->giaddr.s_addr = bp->giaddr;
    if (!(l->flags & 0x20)) {
        l->flags |= 0x20;
        l->unk3E0 = l->unk3DC / 2;
    }
    l->unk3E0 = (l->unk3E0 * 3 + 9) / 4 + (u32)sceNetRand() % (u32)((l->unk3E0 + 3) / 4);
    if (!(l->flags & 0x10)) {
        l->flags |= 0x10;
        l->unk3E4 = l->unk3DC / 8 * 7;
    }
    if (l->unk3E0 > l->unk3E4) {
        l->unk3E0 = l->unk3E4 * 3 / 4;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00004AEC(void *pkt, s32 len, SceNetDhcpLease *l) {
    SceNetBootp *bp = pkt;
    u32 overload;
    s32 ret;

    overload = 0;
    sceNetMemset(l, 0, 9);
    ret = func_00007358(bp, len, l, 0, &overload);
    if (ret < 0) {
        return ret;
    }
    sceNetMemset(l->file, 0, sizeof(l->file));
    if (overload & 1) {
        ret = func_00007358(bp, len, l, 1, NULL);
        if (ret < 0) {
            return ret;
        }
    } else {
        sceNetStrncpy(l->file, bp->file, sceNetStrlen(bp->file) + 1);
    }
    sceNetMemset(l->sname, 0, sizeof(l->sname));
    if (overload & 2) {
        ret = func_00007358(bp, len, l, 2, NULL);
        if (ret < 0) {
            return ret;
        }
    } else {
        sceNetStrncpy(l->sname, bp->sname, sceNetStrlen(bp->sname) + 1);
    }
    l->ciaddr.s_addr = bp->ciaddr;
    l->yiaddr.s_addr = bp->yiaddr;
    l->siaddr.s_addr = bp->siaddr;
    l->giaddr.s_addr = bp->giaddr;
    if (!(l->flags & 0x20)) {
        l->flags |= 0x20;
        l->unk3E0 = l->unk3DC / 2;
    }
    l->unk3E0 = (l->unk3E0 * 3 + 9) / 4 + (u32)sceNetRand() % (u32)((l->unk3E0 + 3) / 4);
    if (!(l->flags & 0x10)) {
        l->flags |= 0x10;
        l->unk3E4 = l->unk3DC / 8 * 7;
    }
    if (l->unk3E0 > l->unk3E4) {
        l->unk3E0 = l->unk3E4 * 3 / 4;
    }
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_00006BD8(s8 tag, u8 len) {
    switch (tag) {
    case 53:
        if (len != 1) {
            return -1;
        }
        break;
    case 1:
    case 28:
    case 51:
    case 54:
    case 58:
    case 59:
        if (len != 4) {
            return -1;
        }
        break;
    case 3:
    case 6:
        if (len & 3) {
            return -1;
        }
        break;
    case 12:
    case 15:
    case 56:
        if (len == 0) {
            return -1;
        }
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_00006C50(s8 *opt, SceNetDhcpLease *l) {
    s32 ret = 0;

    switch (opt[0]) {
    case 53:
        l->msgType = opt[2];
        break;
    case 1:
    case 28:
    case 54:
        ret = func_000068D4(opt, l);
        break;
    case 3:
    case 6:
        ret = func_00006948(opt, l);
        break;
    case 12:
    case 15:
    case 56:
        ret = func_00004CDC(opt, l);
        break;
    case 51:
    case 58:
    case 59:
        ret = func_00006F34(opt, l);
        break;
    }
    return ret;
}
#endif

#if FW_VERSION < 151
s32 func_00006C50(s8 *opt, SceNetDhcpLease *l) {
    s32 ret = 0;

    switch (opt[0]) {
    case 53:
        l->msgType = opt[2];
        break;
    case 1:
    case 28:
    case 54:
        ret = func_00004FC4(opt, l);
        break;
    case 3:
    case 6:
        ret = func_00005064(opt, l);
        break;
    case 12:
    case 15:
    case 56:
        ret = func_00004EBC(opt, l);
        break;
    case 51:
    case 58:
    case 59:
        ret = func_00006F34(opt, l);
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006C50(s8 *opt, SceNetDhcpLease *l) {
    s32 ret = 0;

    switch (opt[0]) {
    case 53:
        l->msgType = opt[2];
        break;
    case 1:
    case 28:
    case 54:
        ret = func_00004DE0(opt, l);
        break;
    case 3:
    case 6:
        ret = func_00004E50(opt, l);
        break;
    case 12:
    case 15:
    case 56:
        ret = func_00004CDC(opt, l);
        break;
    case 51:
    case 58:
    case 59:
        ret = func_00006F34(opt, l);
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00006C50(s8 *opt, SceNetDhcpLease *l) {
    s32 ret = 0;

    switch (opt[0]) {
    case 53:
        l->msgType = opt[2];
        break;
    case 1:
    case 28:
    case 54:
        ret = func_000068D4(opt, l);
        break;
    case 3:
    case 6:
        ret = func_00006948(opt, l);
        break;
    case 12:
    case 15:
    case 56:
        ret = func_00004CDC(opt, l);
        break;
    case 51:
    case 58:
    case 59:
        ret = func_00006F34(opt, l);
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00004CDC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000068D4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00006948);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00004DE0);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00004E50);
#endif

#if FW_VERSION < 151
s32 func_00004EBC(s8 *opt, SceNetDhcpLease *l) {
    s32 len = opt[1];

    if (len >= 0x100) {
        len = 0xFF;
    }
    switch (opt[0]) {
    case 12:
        memset(l->hostname, 0, sizeof(l->hostname));
        memcpy(l->hostname, opt + 2, len);
        *((u8 *)l + len + 0xD9) = 0;
        break;
    case 15:
        memset(l->domain, 0, sizeof(l->domain));
        memcpy(l->domain, opt + 2, len);
        *((u8 *)l + len + 0x1D9) = 0;
        break;
    case 56:
        memset(l->message, 0, sizeof(l->message));
        memcpy(l->message, opt + 2, len);
        *((u8 *)l + len + 0x2D9) = 0;
        break;
    }
    return 0;
}

s32 func_00004FC4(s8 *opt, SceNetDhcpLease *l) {
    switch (opt[0]) {
    case 1:
        __builtin_memcpy(&l->netmask, opt + 2, 4);
        break;
    case 28:
        __builtin_memcpy(&l->broadcast, opt + 2, 4);
        break;
    case 54:
        __builtin_memcpy(&l->unk3E8, opt + 2, 4);
        break;
    }
    return 0;
}

s32 func_00005064(s8 *opt, SceNetDhcpLease *l) {
    s32 n = (u32)opt[1] >> 2;

    switch (opt[0]) {
    case 3:
        l->router = 0;
        __builtin_memcpy(&l->router, opt + 2, 4);
        break;
    case 6:
        l->dns[0] = 0;
        l->dns[1] = 0;
        __builtin_memcpy(&l->dns[0], opt + 2, 4);
        if (n >= 2) {
            __builtin_memcpy(&l->dns[1], opt + 6, 4);
        }
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00004AEC(void *pkt, s32 len, SceNetDhcpLease *l) {
    SceNetBootp *bp = pkt;
    u32 overload;
    s32 ret;

    overload = 0;
    sceNetMemset(l, 0, 9);
    ret = func_00007358(bp, len, l, 0, &overload);
    if (ret < 0) {
        return ret;
    }
    sceNetMemset(l->file, 0, sizeof(l->file));
    if (overload & 1) {
        ret = func_00007358(bp, len, l, 1, NULL);
        if (ret < 0) {
            return ret;
        }
    } else {
        sceNetStrncpy(l->file, bp->file, sceNetStrlen(bp->file) + 1);
    }
    sceNetMemset(l->sname, 0, sizeof(l->sname));
    if (overload & 2) {
        ret = func_00007358(bp, len, l, 2, NULL);
        if (ret < 0) {
            return ret;
        }
    } else {
        sceNetStrncpy(l->sname, bp->sname, sceNetStrlen(bp->sname) + 1);
    }
    l->ciaddr.s_addr = bp->ciaddr;
    l->yiaddr.s_addr = bp->yiaddr;
    l->siaddr.s_addr = bp->siaddr;
    l->giaddr.s_addr = bp->giaddr;
    if (!(l->flags & 0x20)) {
        l->flags |= 0x20;
        l->unk3E0 = l->unk3DC / 2;
    }
    l->unk3E0 = (l->unk3E0 * 3 + 9) / 4 + (u32)sceNetRand() % (u32)((l->unk3E0 + 3) / 4);
    if (!(l->flags & 0x10)) {
        l->flags |= 0x10;
        l->unk3E4 = l->unk3DC / 8 * 7;
    }
    if (l->unk3E0 > l->unk3E4) {
        l->unk3E0 = l->unk3E4 * 3 / 4;
    }
    return 0;
}

s32 func_00006BD8(s8 tag, u8 len) {
    switch (tag) {
    case 53:
        if (len != 1) {
            return -1;
        }
        break;
    case 1:
    case 28:
    case 51:
    case 54:
    case 58:
    case 59:
        if (len != 4) {
            return -1;
        }
        break;
    case 3:
    case 6:
        if (len & 3) {
            return -1;
        }
        break;
    case 12:
    case 15:
    case 56:
        if (len == 0) {
            return -1;
        }
        break;
    }
    return 0;
}

s32 func_00006C50(s8 *opt, SceNetDhcpLease *l) {
    s32 ret = 0;

    switch (opt[0]) {
    case 53:
        l->msgType = opt[2];
        break;
    case 1:
    case 28:
    case 54:
        ret = func_000068D4(opt, l);
        break;
    case 3:
    case 6:
        ret = func_00006948(opt, l);
        break;
    case 12:
    case 15:
    case 56:
        ret = func_00004CDC(opt, l);
        break;
    case 51:
    case 58:
    case 59:
        ret = func_00006F34(opt, l);
        break;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00004CDC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000068D4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00006948);
#endif

s32 func_00006F34(s8 *opt, SceNetDhcpLease *l)
{
    s32 val = 0;

    switch (opt[1]) {
    case 0:
        break;
    case 2:
        break;
    case 4:
        val = ((((((u8)opt[2] << 8) + (u8)opt[3]) << 8) + (u8)opt[4]) << 8) + (u8)opt[5];
        break;
    }
    switch (opt[0]) {
    case 51:
        l->unk3DC = val;
        break;
    case 58:
        l->unk3E0 = val;
        break;
    case 59:
        l->unk3E4 = val;
        break;
    }
    return 0;
}

#if FW_VERSION == 100
s8 *func_00006FC8(void *pkt, s32 len, s8 tag)
{
    u32 overload = 0;
    s8 *ret;

    ret = func_00007244(pkt, len, tag, OVERLOAD_NONE, &overload);
    if (ret != NULL)
        return ret;
    if (overload & 1) {
        ret = func_00007244(pkt, len, tag, OVERLOAD_FILE, NULL);
        if (ret != NULL)
            return ret;
    }
    if (overload & 2) {
        ret = func_00007244(pkt, len, tag, OVERLOAD_SNAME, NULL);
        if (ret != NULL)
            return ret;
    }
    return NULL;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00006FC8);
#endif

void func_0000708C(const u8 *src, u8 *dst, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (src[i] != 0) {
            *dst++ = src[i];
        }
    }
    *dst = 0;
}

#if FW_VERSION < 201
void func_00005290(void *arg0) {
    if (arg0 != NULL) {
        func_00007504(arg0, 0, 0x404);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00005290(void *arg0) {
    if (arg0 != NULL) {
        sceNetMemset(arg0, 0, 0x404);
    }
}
#endif

#if FW_VERSION >= 282
void func_000070C0(s32 *arg0) {
    if (arg0 != NULL) {
        sceNetMemset(arg0, 0, 0x404);
    }
}
#endif

#if FW_VERSION < 150
static inline s32 optRemains(const s8 *optp, const s8 *endofopt)
{
    if (optp >= endofopt)
        return 0;
    return 1;
}

/* checks the lengths in one option area; -1 bad value, -2 truncated */
s32 func_000070E8(void *pkt, s32 len, enum overload area, u32 *overload)
{
    SceNetBootp *bp = pkt;
    s8 *optp;
    s8 *endofopt;
    s8 tag;
    s32 left;
    u8 optlen;

    switch (area) {
    case OVERLOAD_NONE:
        optp = (s8 *)&bp->options[4];
        endofopt = (s8 *)bp + len;
        break;
    case OVERLOAD_FILE:
        optp = (s8 *)bp->file;
        endofopt = (s8 *)bp->file + sizeof(bp->file);
        break;
    case OVERLOAD_SNAME:
        optp = (s8 *)bp->sname;
        endofopt = (s8 *)bp->sname + sizeof(bp->sname);
        break;
    default:
        return -1;
    }
    for (; optRemains(optp, endofopt); optp++) {
        left = endofopt - optp;
        tag = *optp;
        if (tag == 0)
            continue;
        if (tag == -1)
            break;
        if (left < 2)
            return -2;
        optp++;
        optlen = *optp;
        if (left < optlen + 2)
            return -2;
        if (func_00006BD8(tag, optlen) < 0)
            return -1;
        if (tag == 52 && area == OVERLOAD_NONE) {
            switch (optp[1]) {
            case 1:
                *overload &= 1;
                break;
            case 2:
                *overload &= 2;
                break;
            case 3:
                *overload = 0;
                break;
            }
        }
        optp += optlen;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000070E8);
#endif

#if FW_VERSION < 150
/* the first option of the given kind in one option area, or NULL */
s8 *func_00007244(void *pkt, s32 len, s8 tag, enum overload area, u32 *overload)
{
    SceNetBootp *bp = pkt;
    s32 optSize;
    s8 *opt;
    s32 i;

    switch (area) {
    case OVERLOAD_NONE:
        opt = (s8 *)&bp->options[4];
        optSize = len - 0xF0;
        break;
    case OVERLOAD_FILE:
        opt = (s8 *)bp->file;
        optSize = sizeof(bp->file);
        break;
    case OVERLOAD_SNAME:
        opt = (s8 *)bp->sname;
        optSize = sizeof(bp->sname);
        break;
    default:
        return NULL;
    }
    for (i = 0; i < optSize; i++) {
        if (opt[i] == tag)
            return &opt[i];
        if (opt[i] == -1)
            return NULL;
        if (opt[i] == 0)
            continue;
        if (opt[i] == 52 && area == OVERLOAD_NONE) {
            i += 2;
            if (i >= optSize)
                return NULL;
            switch (opt[i]) {
            case 1:
                *overload &= 1;
                break;
            case 2:
                *overload &= 2;
                break;
            case 3:
                *overload = 0;
                break;
            }
        } else {
            if (i + 1 >= optSize)
                return NULL;
            i += (u8)opt[i + 1] + 1;
        }
    }
    return NULL;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00007244);
#endif

#if FW_VERSION < 150
/* stores the options of one area into the lease */
s32 func_00007358(SceNetBootp *bp, s32 len, SceNetDhcpLease *l, enum overload area, u32 *overload)
{
    s8 *optp;
    s8 *endofopt;
    s8 tag;
    s32 left;
    u8 optlen;
    s32 ret;

    switch (area) {
    case OVERLOAD_NONE:
        optp = (s8 *)&bp->options[4];
        endofopt = (s8 *)bp + len;
        break;
    case OVERLOAD_FILE:
        endofopt = (s8 *)bp->file + sizeof(bp->file);
        optp = (s8 *)bp->file;
        break;
    case OVERLOAD_SNAME:
        endofopt = (s8 *)bp->sname + sizeof(bp->sname);
        optp = (s8 *)bp->sname;
        break;
    default:
        return 0;
    }
    for (; optRemains(optp, endofopt); optp++) {
        left = endofopt - optp;
        tag = *optp;
        if (tag == 0)
            continue;
        if (tag == -1)
            break;
        if (left < 2)
            break;
        if (tag == 52 && area == OVERLOAD_NONE) {
            optlen = optp[1];
            if (left < optlen + 2)
                return 0;
            switch (optp[2]) {
            case 1:
                *overload &= 1;
                break;
            case 2:
                *overload &= 2;
                break;
            case 3:
                *overload = 0;
                break;
            }
        } else {
            ret = func_00006C50(optp, l);
            if (ret < 0)
                return ret;
        }
        optp++;
        optlen = *optp;
        optp += optlen;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00007358);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00005434);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00005B2C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000077D8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00005B2C);
#endif

#if FW_VERSION == 100
/* type: 3 selecting, 5 renewing, 6 rebinding (the client states) */
s32 func_00005678(SceNetDhcpCtx *dc, s32 type) {
    u16 hw[8];
    u16 maxsize;
    s32 now;
    s32 ret = 0x80410586;
    s32 off;
    SceNetDhcpFrame *tx = &dc->tx;
    SceNetDhcpOptCfg *opt = &dc->opt;

    memset(dc->unkBD8, 0, dc->pktLen + 2);
    tx->bootp->op = 1;
    tx->bootp->htype = dc->htype;
    tx->bootp->hlen = dc->hlen;
    __builtin_memcpy(hw, dc->hwaddr, 6);
    {
        SceNetBootp *bp = tx->bootp;
        u32 a, b;
        now = sceNetGetSystemClockSec();
        a = func_00005E90(hw, 6);
        b = func_00005E90((u16 *)&now, 2);
        bp->xid = (a << 16) + b;
    }
    if (type == 3)
        tx->bootp->ciaddr = 0;
    else
        tx->bootp->ciaddr = dc->lease->yiaddr.s_addr;
    memcpy(tx->bootp->chaddr, dc->hwaddr, tx->bootp->hlen);
    __builtin_memcpy(tx->bootp->options, D_00010ADC, 4);
    tx->bootp->options[4] = 53;
    tx->bootp->options[5] = 1;
    tx->bootp->options[6] = 3;
    off = 7;

    if (opt->clientId != NULL) {
        if (off + opt->clientId[1] + 3 < 0x138) {
            tx->bootp->options[off++] = 61;
            tx->bootp->options[off++] = opt->clientId[1] + 1;
            tx->bootp->options[off++] = opt->clientId[0];
            memcpy(&tx->bootp->options[off], *(void **)(opt->clientId + 4), opt->clientId[1]);
            off += opt->clientId[1];
        }
    }
    if (type == 3) {
        if (dc->lease->yiaddr.s_addr != 0 && off + 6 < 0x138) {
            tx->bootp->options[off++] = 50;
            tx->bootp->options[off++] = 4;
            __builtin_memcpy(&tx->bootp->options[off], &dc->lease->yiaddr, 4);
            off += 4;
        } else {
            return ret;
        }
        if (dc->lease->unk3E8 != 0 && off + 6 < 0x138) {
            tx->bootp->options[off++] = 54;
            tx->bootp->options[off++] = 4;
            __builtin_memcpy(&tx->bootp->options[off], &dc->lease->unk3E8, 4);
            off += 4;
        } else {
            return ret;
        }
    }
    if (off + 4 < 0x138) {
        tx->bootp->options[off++] = 57;
        tx->bootp->options[off++] = 2;
        maxsize = __builtin_allegrex_wsbh(0x240);
        __builtin_memcpy(&tx->bootp->options[off], &maxsize, 2);
        off += 2;
    }
    if (dc->param != NULL) {
        if (dc->param->user[0] != 0) {
            s32 len = strlen(dc->param->user) + 1;
            if (off + len + 2 < 0x138) {
                tx->bootp->options[off++] = 12;
                tx->bootp->options[off++] = len;
                memcpy(&tx->bootp->options[off], dc->param->user, len);
                off += len;
            }
        }
    }
    if (opt->paramReq[0] != 0) {
        if (off + opt->paramReq[0] + 2 < 0x138) {
            tx->bootp->options[off++] = 55;
            tx->bootp->options[off++] = opt->paramReq[0];
            memcpy(&tx->bootp->options[off], &opt->paramReq[1], opt->paramReq[0]);
            off += opt->paramReq[0];
        }
    }
    tx->bootp->options[off] = 0xFF;
    if (type == 5)
        return 0;
    if (type == 3) {
        func_00008300(dc, tx, 0, 0xFFFFFFFF);
        return 0;
    }
    if (type == 6) {
        func_00008300(dc, tx, dc->lease->yiaddr.s_addr, 0xFFFFFFFF);
        return 0;
    }
    return 0x80410586;
}
#elif FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00005678);
#endif

#if FW_VERSION == 100
/* arpans: the offered address answered an ARP probe */
s32 func_00005B2C(SceNetDhcpCtx *dc, s32 arpans) {
    char msg[0x100];
    char ipstr[0x10];
    u16 hw[8];
    s32 now;
    s32 mlen;
    s32 off;
    s32 ret = 0x80410586;
    SceNetDhcpFrame *tx = &dc->tx;
    SceNetDhcpOptCfg *opt;

    memset(dc->unkBD8, 0, dc->pktLen + 2);
    if (arpans) {
        strcpy(msg, "Such IP address (");
        mlen = 17;
        if (sceNetInetInetNtop(2, &dc->lease->yiaddr, ipstr, 16) != NULL) {
            strcpy(&msg[17], ipstr);
            mlen = strlen(ipstr) + 17;
        }
        strcpy(&msg[mlen], ") is already in use");
    } else {
        strcpy(msg, "Such IP address (");
        mlen = 17;
        if (sceNetInetInetNtop(2, &dc->lease->yiaddr, ipstr, 16) != NULL) {
            strcpy(&msg[17], ipstr);
            mlen = strlen(ipstr) + 17;
        }
        strcpy(&msg[mlen], ") is't preferable");
    }
    tx->bootp->op = 1;
    tx->bootp->htype = dc->htype;
    tx->bootp->hlen = dc->hlen;
    __builtin_memcpy(hw, dc->hwaddr, 6);
    {
        SceNetBootp *bp = tx->bootp;
        u32 a, b;
        now = sceNetGetSystemClockSec();
        a = func_00005E90(hw, 6);
        b = func_00005E90((u16 *)&now, 2);
        bp->xid = (a << 16) + b;
    }
    memcpy(tx->bootp->chaddr, dc->hwaddr, tx->bootp->hlen);
    __builtin_memcpy(tx->bootp->options, D_00010ADC, 4);
    tx->bootp->options[4] = 53;
    tx->bootp->options[5] = 1;
    tx->bootp->options[6] = 4;
    off = 7;

    if (dc->lease->yiaddr.s_addr != 0 && off + 6 < 0x138) {
        tx->bootp->options[off++] = 50;
        tx->bootp->options[off++] = 4;
        __builtin_memcpy(&tx->bootp->options[off], &dc->lease->yiaddr, 4);
        off += 4;
    } else {
        return ret;
    }
    opt = &dc->opt;
    if (opt->clientId != NULL) {
        if (off + opt->clientId[1] + 3 < 0x138) {
            tx->bootp->options[off++] = 61;
            tx->bootp->options[off++] = opt->clientId[1] + 1;
            tx->bootp->options[off++] = opt->clientId[0];
            memcpy(&tx->bootp->options[off], *(void **)(opt->clientId + 4), opt->clientId[1]);
            off += opt->clientId[1];
        }
    }
    if (dc->lease->unk3E8 != 0 && off + 6 < 0x138) {
        tx->bootp->options[off++] = 54;
        tx->bootp->options[off++] = 4;
        __builtin_memcpy(&tx->bootp->options[off], &dc->lease->unk3E8, 4);
        off += 4;
    } else {
        return ret;
    }
    if ((u32)(off + strlen(msg) + 2) < 0x138) {
        tx->bootp->options[off++] = 56;
        tx->bootp->options[off++] = strlen(msg);
        memcpy(&tx->bootp->options[off], msg, strlen(msg));
        off += strlen(msg);
    }
    tx->bootp->options[off] = 0xFF;
    func_00008300(dc, tx, 0, dc->rx.ip->src);
    return 0;
}
#elif FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00005B2C);
#endif

#if FW_VERSION == 100
typedef struct {
    u8 htype;
    u8 len;
    u8 pad[2];
    u8 *data;
} SceNetDhcpCid;

static inline u32 dhcp_make_xid(const u16 *hwaddr) {
    u16 hw[8];
    u32 now;
    __builtin_memcpy(hw, hwaddr, 6);
    now = sceNetGetSystemClockSec();
    u16 hi = func_00005E90(hw, 6);
    u16 lo = func_00005E90((u16 *)&now, 2);
    return (hi << 16) + lo;
}

s32 func_000060AC(SceNetDhcpCtx *dc) {
    char msg[0x100];
    char ipstr[0x10];
    SceNetDhcpFrame *tx;
    SceNetDhcpOptCfg *opt;
    SceNetBootp *bp;
    s32 idx;
    s32 mlen;
    s32 ret = 0x80410586;

    tx = &dc->tx;
    memset(dc->unkBD8, 0, dc->pktLen + 2);
    strcpy(msg, "I'm no longer need the IP address (");
    mlen = 35;
    if (sceNetInetInetNtop(2, &dc->lease->yiaddr, ipstr, 16) != NULL) {
        strcpy(&msg[35], ipstr);
        mlen = strlen(ipstr) + 35;
    }
    strcpy(&msg[mlen], ")");

    tx->bootp->op = 1;
    tx->bootp->htype = dc->htype;
    tx->bootp->hlen = dc->hlen;
    tx->bootp->xid = dhcp_make_xid((const u16 *)dc->hwaddr);

    bp = (SceNetBootp *)tx->bootp;
    bp->ciaddr = dc->lease->yiaddr.s_addr;
    memcpy(bp->chaddr, dc->hwaddr, bp->hlen);

    __builtin_memcpy(tx->bootp->options, D_00010ADC, 4);
    tx->bootp->options[4] = 0x35;
    tx->bootp->options[5] = 1;
    tx->bootp->options[6] = 7;
    idx = 7;

    opt = &dc->opt;
    if (opt->clientId != NULL) {
        if (idx + ((SceNetDhcpCid *)opt->clientId)->len + 3 < 0x138) {
            tx->bootp->options[idx++] = 0x3D;
            tx->bootp->options[idx++] = ((SceNetDhcpCid *)opt->clientId)->len + 1;
            tx->bootp->options[idx++] = ((SceNetDhcpCid *)opt->clientId)->htype;
            memcpy(&tx->bootp->options[idx], ((SceNetDhcpCid *)opt->clientId)->data,
                   ((SceNetDhcpCid *)opt->clientId)->len);
            idx += ((SceNetDhcpCid *)opt->clientId)->len;
        }
    }

    if (dc->lease->unk3E8 == 0 || __builtin_expect(idx + 6 >= 0x138, 0)) {
        return ret;
    }

    tx->bootp->options[idx] = 0x36;
    idx++;
    tx->bootp->options[idx] = 4;
    idx++;
    __builtin_memcpy(&tx->bootp->options[idx], &dc->lease->unk3E8, 4);
    idx += 4;

    if ((u32)(idx + strlen(msg) + 2) < 0x138) {
        tx->bootp->options[idx] = 0x38;
        idx++;
        tx->bootp->options[idx] = strlen(msg);
        idx++;
        memcpy(&tx->bootp->options[idx], msg, strlen(msg));
        idx += strlen(msg);
    }

    tx->bootp->options[idx] = 0xFF;
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000060AC);
#endif

#if FW_VERSION == 100
void func_00008300(SceNetDhcpCtx *dc, SceNetDhcpFrame *f, u32 src, u32 dst);

s32 func_0000643C(SceNetDhcpCtx *dc) {
    u16 hw[8];
    u16 maxsize;
    s32 now;
    s32 off;
    SceNetDhcpFrame *tx = &dc->tx;
    SceNetDhcpOptCfg *opt = &dc->opt;

    memset(dc->unkBD8, 0, dc->pktLen + 2);
    tx->bootp->op = 1;
    tx->bootp->htype = dc->htype;
    tx->bootp->hlen = dc->hlen;
    __builtin_memcpy(hw, dc->hwaddr, 6);
    {
        SceNetBootp *bp = (SceNetBootp *)tx->bootp;
        u32 a, b;
        now = sceNetGetSystemClockSec();
        a = func_00005E90(hw, 6);
        b = func_00005E90((u16 *)&now, 2);
        bp->xid = (a << 16) + b;
    }
    memcpy(tx->bootp->chaddr, dc->hwaddr, tx->bootp->hlen);
    __builtin_memcpy(tx->bootp->options, D_00010ADC, 4);
    tx->bootp->options[4] = 53;
    tx->bootp->options[5] = 1;
    tx->bootp->options[6] = 1;
    off = 7;

    if (opt->clientId != NULL) {
        if (off + opt->clientId[1] + 3 < 0x138) {
            tx->bootp->options[off++] = 61;
            tx->bootp->options[off++] = opt->clientId[1] + 1;
            tx->bootp->options[off++] = opt->clientId[0];
            memcpy(&tx->bootp->options[off], *(void **)(opt->clientId + 4), opt->clientId[1]);
            off += opt->clientId[1];
        }
    }
    if (off + 4 < 0x138) {
        tx->bootp->options[off++] = 57;
        tx->bootp->options[off++] = 2;
        maxsize = __builtin_allegrex_wsbh(0x240);
        __builtin_memcpy(&tx->bootp->options[off], &maxsize, 2);
        off += 2;
    }
    if (dc->param != NULL) {
        if (__builtin_expect(dc->param->user[0] != 0, 0)) {
            s32 len = strlen(dc->param->user) + 1;
            if (off + len + 2 < 0x138) {
                tx->bootp->options[off++] = 12;
                tx->bootp->options[off++] = len;
                memcpy(&tx->bootp->options[off], dc->param->user, len);
                off += len;
            }
        }
    }
    if (opt->paramReq[0] != 0) {
        if (off + opt->paramReq[0] + 2 < 0x138) {
            tx->bootp->options[off++] = 55;
            tx->bootp->options[off++] = opt->paramReq[0];
            memcpy(&tx->bootp->options[off], &opt->paramReq[1], opt->paramReq[0]);
            off += opt->paramReq[0];
        }
    }
    tx->bootp->options[off] = 0xFF;
    func_00008300(dc, tx, 0, 0xFFFFFFFF);
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000643C);
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00005434);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000078F8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000077D8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00007FF8);
#endif

#if FW_VERSION < 201
void func_00008300(SceNetDhcpCtx *dc, SceNetDhcpFrame *f, u32 src, u32 dst) {
    u16 hw[8];
    s32 now;
    SceNetDhcpIpHdr *ip;
    u32 x;
    u32 a;
    u32 b;
    s32 i;

    f->udp->sport = __builtin_allegrex_wsbh(68);
    f->udp->dport = __builtin_allegrex_wsbh(67);
    f->udp->len = __builtin_allegrex_wsbh(0x22C);
    f->ph.zero = 0;
    f->ph.proto = 17;
    f->ph.src = src;
    f->ph.len = f->udp->len;
    f->ph.dst = dst;
    f->udp->sum = 0;
    f->udp->sum = func_00005E00(&f->ph, f->udp, (u16)__builtin_allegrex_wsbh(f->ph.len));
    f->ip->v = 4;
    f->ip->hl = 5;
    f->ip->tos = 0;
    f->ip->len = __builtin_allegrex_wsbh(0x240);
    __builtin_memcpy(hw, dc->hwaddr, 6);
    now = sceNetGetSystemClockSec();
    a = func_00005E90(hw, 6);
    b = func_00005E90((u16 *)&now, 2);
    x = (a << 16) + b;
    f->ip->id = ~(x + (x >> 16));
    f->ip->off = __builtin_allegrex_wsbh(0x4000);
    f->ip->ttl = 32;
    f->ip->p = 17;
    f->ip->src = src;
    f->ip->dst = dst;
    f->ip->sum = 0;
    ip = (SceNetDhcpIpHdr *)f->ip;
    ip->sum = func_00005E90((u16 *)ip, ip->hl * 2);
    for (i = 0; i < 6; i++) {
        f->ether[i] = 0xFF;
        f->ether[6 + i] = dc->hwaddr[i];
    }
    ((SceNetEtherHdr *)f->ether)->type = __builtin_allegrex_wsbh(0x800);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00008300);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000080F0);
#endif

#if FW_VERSION > 100 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000080AC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000080D0);
#endif

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010DA4);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000080C0);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000834C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000086F8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010888);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_00006A14(const char *ifname, void *func, s32 stackSize, s32 prio, s32 a4, SceNetApctlIpParam *param) {
    struct {
        char ifname[16];
        s32 a;
        s32 b;
        s32 c;
        s32 d;
    } req1;
    struct {
        char ifname[16];
        char user[0x80];
        char pass[0x80];
        s32 a;
        s32 b;
    } req2;
    s32 ret;

    if (D_00013F20 != NULL) {
        return 0x80000020;
    }
    D_00013F20 = &D_00009F24;
    memset(D_00013F20, 0, sizeof(*D_00013F20));
    ret = _sce_pspnet_pppoe_init(ifname);
    if (ret < 0) {
        goto err_init;
    }
    D_00013F20->cb = func;
    D_00013F20->param = *param;
    if ((D_00013F20->sock = sceNetInetSocket(2, 2, 0)) < 0) {
        ret = 0x80410381;
        goto err_sock;
    }
    __builtin_memset(&req1, 0, sizeof(req1));
    strncpy(req1.ifname, D_00010DA4, 16);
    req1.a = 100;
    req1.b = 2;
    req1.c = 10;
    req1.d = 10;
    if (_sce_pspnet_ioctl_wait(D_00013F20->sock, 0x8020697A, &req1) < 0) {
        ret = 0x80410382;
        goto err_ioctl;
    }
    memset(&req2, 0, sizeof(req2));
    strncpy(req2.ifname, D_00010DA4, 16);
    __builtin_memcpy(req2.user, param->user, sizeof(req2.user));
    __builtin_memcpy(req2.pass, param->pass, sizeof(req2.pass));
    req2.a = 300;
    req2.b = 10;
    if (_sce_pspnet_ioctl_wait(D_00013F20->sock, 0x81186979, &req2) < 0) {
        ret = 0x80410382;
        goto err_ioctl;
    }
    if ((D_00013F20->sema = sceKernelCreateSema("SceNetPppoeClient", 0, 0, 1, NULL)) < 0) {
        ret = D_00013F20->sema;
        goto err_ioctl;
    }
    if ((D_00013F20->thid = sceKernelCreateThread("SceNetPppoeClient", func_00006D34, prio, stackSize, 0, NULL)) < 0) {
        ret = D_00013F20->thid;
        goto err_sema;
    }
    ret = sceKernelStartThread(D_00013F20->thid, 0, NULL);
    if (ret < 0) {
        goto err_thid;
    }
    return 0;

err_thid:
    sceKernelDeleteThread(D_00013F20->thid);
err_sema:
    sceKernelDeleteSema(D_00013F20->sema);
err_ioctl:
    sceNetInetClose(D_00013F20->sock);
err_sock:
    _sce_pspnet_pppoe_term();
err_init:
    D_00013F20 = NULL;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00006A14);
#endif

#if FW_VERSION == 100
/* the PPPoE client thread: brings the link up, polls it and reports events (1 up, 2 down, 3 error) */
s32 func_00006D34(SceSize args, void *argp) {
    s32 ret = 0;
    SceNetInAddrPacked addr;
    SceNetInAddrPacked broadaddr;
    SceNetInAddrPacked hisaddr;
    struct {
        char ifname[16];
        s32 phase;
    } status;
    struct {
        char ifname[16];
        s32 flags;
        u32 myaddr;
        u32 hisaddr;
        u32 dns[2];
    } ipcp;
    SceNetInAddrPacked primdns;
    SceNetInAddrPacked secdns;

    addr.s_addr = __builtin_allegrex_wsbw(0);
    broadaddr.s_addr = __builtin_allegrex_wsbw(1);
    ret = sceNetConfigSetIfaddr(D_00010DA4, &addr, &broadaddr, NULL);
    if (ret < 0)
        goto error;
    __builtin_memset(&status, 0, sizeof(status));
    strncpy(status.ifname, D_00010DA4, 16);
    __builtin_memset(&ipcp, 0, sizeof(ipcp));
    strncpy(ipcp.ifname, D_00010DA4, 16);
    for (;;) {
        if (_sce_pspnet_ioctl_wait(D_00013F20->sock, 0xC014697B, &status) < 0) {
            ret = 0x80410380;
            goto error;
        }
        if (status.phase == 0) {
            ret = func_000070FC();
            goto error;
        }
        if (_sce_pspnet_ioctl_wait(D_00013F20->sock, 0xC0246978, &ipcp) < 0) {
            ret = 0x80410380;
            goto error;
        }
        ret = sceKernelPollSema(D_00013F20->sema, 1);
        if (ret == 0)
            goto down;
        if (ret != 0x800201AD)
            goto error;
        if (ipcp.flags & 0x10)
            break;
        sceKernelDelayThread(1000000);
    }
up:
    addr.s_addr = __builtin_allegrex_wsbw(ipcp.myaddr);
    hisaddr.s_addr = __builtin_allegrex_wsbw(ipcp.hisaddr);
    ret = sceNetConfigSetIfaddr(D_00010DA4, &addr, &hisaddr, NULL);
    if (ret < 0)
        goto error;
    ret = sceNetConfigSetDefaultRoute(&hisaddr);
    if (ret < 0)
        goto error;
    primdns.s_addr = 0;
    secdns.s_addr = 0;
    if (D_00013F20->param.manualDns != 0) {
        sceNetInetInetAton(D_00013F20->param.primaryDns, &primdns);
        if (primdns.s_addr != 0) {
            sceNetInetInetAton(D_00013F20->param.secondaryDns, &secdns);
            if (secdns.s_addr == 0 && (ipcp.flags & 4))
                secdns.s_addr = __builtin_allegrex_wsbw(ipcp.dns[0]);
        }
    } else {
        if (ipcp.flags & 4)
            primdns.s_addr = __builtin_allegrex_wsbw(ipcp.dns[0]);
        else
            primdns.s_addr = 0;
        if (ipcp.flags & 8) {
            if (primdns.s_addr == 0)
                primdns.s_addr = __builtin_allegrex_wsbw(ipcp.dns[1]);
            else
                secdns.s_addr = __builtin_allegrex_wsbw(ipcp.dns[1]);
        } else {
            secdns.s_addr = 0;
        }
    }
    ret = sceNetConfigSetDNS(&primdns, &secdns);
    if (ret < 0)
        goto error;
    if (D_00013F20->cb != NULL)
        D_00013F20->cb(1, 0);
    for (;;) {
        if (_sce_pspnet_ioctl_wait(D_00013F20->sock, 0xC014697B, &status) < 0) {
            ret = 0x80410380;
            goto error;
        }
        if (status.phase == 0) {
            ret = func_000070FC();
            goto error;
        }
        ret = sceKernelPollSema(D_00013F20->sema, 1);
        if (ret == 0)
            goto down;
        if (ret != 0x800201AD)
            goto error;
        sceKernelDelayThread(1000000);
    }
error:
    if (D_00013F20->cb != NULL)
        D_00013F20->cb(3, ret);
    sceKernelWaitSema(D_00013F20->sema, 1, NULL);
down:
    sceNetConfigDownInterface(D_00010DA4);
    sceKernelDelayThread(100000);
    sceNetConfigDelIfaddr(D_00010DA4);
    if (D_00013F20->cb != NULL)
        D_00013F20->cb(2, ret);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00006D34);
#endif

#if FW_VERSION == 100
s32 func_000070FC(void) {
    struct {
        char ifname[16];
        s32 val;
    } req1;
    struct {
        char ifname[16];
        s32 val;
        u8 pad[0x100];
    } req2;
    struct {
        char ifname[16];
        s32 val;
    } req3;
    s32 err = 0;
    s32 ret = 0;

    __builtin_memset(&req1, 0, sizeof(req1));
    strncpy(req1.ifname, D_00010DA4, 16);
    if (_sce_pspnet_ioctl_wait(D_00013F20->sock, 0x80146972, &req1) < 0) {
        return 0x80410380;
    }
    switch (req1.val) {
    case 0:
        err = 0x80410301;
        break;
    case 1:
        err = 0x80410302;
        break;
    case 3:
        err = 0x80410303;
        break;
    case 6:
        err = 0x80410304;
        break;
    case 2:
    case 4:
        memset(&req2, 0, sizeof(req2));
        strncpy(req2.ifname, D_00010DA4, 16);
        if (_sce_pspnet_ioctl_wait(D_00013F20->sock, 0xC1146974, &req2) < 0) {
            return 0x80410380;
        }
        switch (req2.val) {
        case 0x201:
            err = 0x80410305;
            break;
        case 0x202:
            err = 0x80410306;
            break;
        case 0x203:
            err = 0x80410307;
            break;
        }
        break;
    case 5:
    default:
        break;
    }

    __builtin_memset(&req3, 0, sizeof(req3));
    strncpy(req3.ifname, D_00010DA4, 16);
    if (_sce_pspnet_ioctl_wait(D_00013F20->sock, 0xC014697D, &req3) < 0) {
        return 0x80410380;
    }
    switch (req3.val) {
    case 0:
    case 1:
        ret = err;
        break;
    case 3:
        ret = 0x80410308;
        break;
    case 4:
        ret = 0x80410309;
        break;
    case 2:
        ret = 0x8041030A;
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000070FC);
#endif
#endif

#if FW_VERSION < 282
s32 func_00007324(void) {
    if (D_00013F20 == NULL) {
        return 0x8041030B;
    }
    return sceKernelSignalSema(D_00013F20->sema, 1);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000085A8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00008834);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00008BE0);

s32 func_00008E00(void) {
    if (D_00013F20 == NULL) {
        return 0x8041030B;
    }
    return sceKernelSignalSema(D_00013F20->sema, 1);
}
#endif

s32 func_00008E34(void) {
    if (D_00013F20 == NULL) {
        return 0x8041030B;
    }
    sceKernelWaitThreadEnd(D_00013F20->thid, NULL);
    sceNetFreeThreadinfo(D_00013F20->thid);
    sceKernelDeleteThread(D_00013F20->thid);
    sceKernelDeleteSema(D_00013F20->sema);
    sceNetInetClose(D_00013F20->sock);
    _sce_pspnet_pppoe_term();
    D_00013F20 = NULL;
    return 0;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000089C8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00008BB0);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00008CC0);

s32 func_00008E44(void) {
    sceNetBpfClose();
    return 0;
}

s32 func_00008E64(void) {
    s32 temp_v0;

    temp_v0 = sceNetBpfRead();
    return (temp_v0 < 0) ? 0x80410E87 : temp_v0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00008E90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108A8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108AC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108B0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108B4);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108B8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108BC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108C0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108C4);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108C8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108CC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108F0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108F4);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108F8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000108FC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010900);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010904);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010908);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_0001090C);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010910);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010930);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010934);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010938);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_0001093C);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010940);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010944);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010948);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_0001094C);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010950);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010954);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010958);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_0001095C);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010960);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010964);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000901C);

s32 func_000090A4(s32 arg0) {
    D_00015E2C = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000090B4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009334);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 *func_0000936C(SceNetApctlEapolCtx *arg0) {
    s32 *temp_a1;

    temp_a1 = (s32 *)arg0->queueHead;
    if (arg0->queueTail == temp_a1) {
        arg0->queueTail = 0;
    }
    if (temp_a1 != NULL) {
        arg0->queueHead = (s32 *) *temp_a1;
    }
    arg0->unk2390 = 0;
    return temp_a1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
M2C_UNK *func_0000936C(SceNetApctlEapolCtx *arg0) {
    M2C_UNK *temp_a1;

    temp_a1 = (M2C_UNK *)arg0->queueHead;
    if (arg0->queueTail == temp_a1) {
        arg0->queueTail = 0;
    }
    if (temp_a1 != NULL) {
        arg0->queueHead = (M2C_UNK *) *temp_a1;
    }
    arg0->unk2390 = 0;
    return temp_a1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000939C(s32 arg0) {
    func_000093C0(arg0);
    return 0xF4240;
}

s32 func_000093C0(SceNetApctlEapolCtx *obj) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;

    temp_v0 = obj->timers.timer0;
    if (temp_v0 != 0) {
        obj->timers.timer0 = (s32) (temp_v0 - 1);
    }
    temp_v0_2 = obj->timers.timer1;
    if (temp_v0_2 != 0) {
        obj->timers.timer1 = (s32) (temp_v0_2 - 1);
    }
    temp_v0_3 = obj->timers.timer2;
    if (temp_v0_3 != 0) {
        obj->timers.timer2 = (s32) (temp_v0_3 - 1);
    }
    temp_v0_4 = obj->timers.timer3;
    if (temp_v0_4 != 0) {
        obj->timers.timer3 = (s32) (temp_v0_4 - 1);
    }
    temp_v0_5 = obj->resp.timer4;
    if (temp_v0_5 != 0) {
        obj->resp.timer4 = (s32) (temp_v0_5 - 1);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009428);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000094A8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009518);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009564);

s32 func_00009708(SceNetApctlEapolCtx *arg0) {
    sceNetMemset(((u8 *)arg0) + 0x24F4, 0, 0x2C);
    arg0->state.unk2508 = 5;
    arg0->state.unk250C = 5;
    arg0->state.unk2510 = 3;
    return 0;
}

s32 func_00009750(SceNetApctlEapolCtx *arg0) {
    arg0->state.unk2518 = 0;
    return 0;
}

s32 func_0000975C(SceNetApctlEapolCtx *arg0) {
    return arg0->state.unk2518 == 1;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000976C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000097D0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_000097FC(SceNetApctlEapolCtx *arg0) {
    SceNetApctlEapolState *temp_a4;
    SceNetApctlEapolTimers *temp_a6;
    temp_a4 = (SceNetApctlEapolState *)(((u8 *)arg0) + 0x24F4);
    temp_a6 = (SceNetApctlEapolTimers *)(((u8 *)arg0) + 0x24A0);
    temp_a6->timer3 = (s32) temp_a4->unk250C;
    temp_a4->unk2500 = (s32) (temp_a4->unk2500 + 1);
    temp_a6->unk24B4 = 0;
    func_00008BB0(arg0->sockId, (s32) (((u8 *)arg0) + 0x1C), (s32) (((u8 *)arg0) + 0x10), (s32) (((u8 *)arg0) + 0x2398), 1, 1, 1, 0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_000097FC(SceNetApctlEapolCtx *arg0) {
    SceNetApctlEapolState *temp_a4;
    SceNetApctlEapolTimers *temp_a6;
    temp_a4 = (SceNetApctlEapolState *)(((u8 *)arg0) + 0x24F4);
    temp_a6 = (SceNetApctlEapolTimers *)(((u8 *)arg0) + 0x24A0);
    temp_a6->timer3 = (s32) temp_a4->unk250C;
    temp_a4->unk2500 = (s32) (temp_a4->unk2500 + 1);
    temp_a6->unk24B4 = 0;
    func_00008BB0(arg0->sockId, ((u8 *)arg0) + 0x1C, ((u8 *)arg0) + 0x10, ((u8 *)arg0) + 0x2398, 1, 1, 1, 0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009858);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009884);

s32 func_0000989C(SceNetApctlEapolCtx *arg0) {
    arg0->timers.unk24DC = 1;
    return 0;
}

s32 func_000098AC(SceNetApctlEapolCtx *arg0) {
    arg0->state.unk24F4 = 1;
    return 0;
}

s32 func_000098BC(SceNetApctlEapolCtx *arg0) {
    arg0->timers.unk24DC = 1;
    arg0->state.unk24FC = 1;
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_000098D0(SceNetApctlEapolCtx *arg0) {
    arg0->timers.unk24DC = 0;
    arg0->state.unk24FC = 0;
    func_00008BB0(arg0->sockId, (s32) (((u8 *)arg0) + 0x1C), (s32) (((u8 *)arg0) + 0x10), (s32) (((u8 *)arg0) + 0x2398), 1, 1, 2, 0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_000098D0(SceNetApctlEapolCtx *arg0) {
    arg0->timers.unk24DC = 0;
    arg0->state.unk24FC = 0;
    func_00008BB0(arg0->sockId, ((u8 *)arg0) + 0x1C, ((u8 *)arg0) + 0x10, ((u8 *)arg0) + 0x2398, 1, 1, 2, 0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009914);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009964);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000099A4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009AC8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009B9C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009C1C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009CC0);

s32 func_00009D0C(void) {
    return 0;
}

s32 func_00009D14(void) {
    return 0;
}

s32 func_00009D1C(SceNetApctlEapolCtx *arg0) {
    sceNetMemset(((u8 *)arg0) + 0x2520, 0, 0xBD8);
    arg0->resp.unk30EC = 5;
    return 0;
}

s32 func_00009D58(SceNetApctlEapolCtx *arg0) {
    arg0->resp.unk30F4 = 0;
    return 0;
}

s32 func_00009D64(SceNetApctlEapolCtx *arg0) {
    return arg0->resp.unk30F4 == 1;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009D74);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00009E70(SceNetApctlEapolCtx *arg0) {
    SceNetApctlEapolResp *temp_s1;
    temp_s1 = (SceNetApctlEapolResp *)(((u8 *)arg0) + 0x2520);
    sceNetMemcpy((s32) (((u8 *)arg0) + 0x2E), (s32) (((u8 *)arg0) + 0x2B0C), temp_s1->respLen);
    func_00008BB0(arg0->sockId, (s32) (((u8 *)arg0) + 0x1C), (s32) (((u8 *)arg0) + 0x10), (s32) (((u8 *)arg0) + 0x2398), 1, 1, 0, (s32) (u16) temp_s1->respLen);
    temp_s1->unk2528 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00009E70(SceNetApctlEapolCtx *arg0) {
    SceNetApctlEapolResp *temp_s1;
    temp_s1 = (SceNetApctlEapolResp *)(((u8 *)arg0) + 0x2520);
    sceNetMemcpy(((u8 *)arg0) + 0x2E, ((u8 *)arg0) + 0x2B0C, temp_s1->respLen);
    func_00008BB0(arg0->sockId, (s32) (((u8 *)arg0) + 0x1C), (s32) (((u8 *)arg0) + 0x10), (s32) (((u8 *)arg0) + 0x2398), 1, 1, 0, (s32) (u16) temp_s1->respLen);
    temp_s1->unk2528 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009EDC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009F34);

s32 func_00009F64(SceNetApctlEapolCtx *arg0) {
    arg0->timers.unk24E8 = 1;
    return 0;
}

s32 func_00009F74(s32 arg0) {
    SceNetApctlEapolTimers *temp_v1;
    temp_v1 = (SceNetApctlEapolTimers *)(arg0 + 0x24A0);
    temp_v1->unk24B4 = 0;
    temp_v1->unk24E0 = 0;
    return 0;
}

s32 func_00009F88(SceNetApctlEapolCtx *arg0) {
    arg0->timers.unk24D4 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009F94);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009FAC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A0AC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A0EC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A12C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A16C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A268);

s32 func_0000A324(SceNetApctlEapolCtx *arg0) {
    sceNetMemset(((u8 *)arg0) + 0x30F8, 0, 0x64C);
    arg0->resp.unk3108 = 0xA;
    func_0000B1C0((s32) arg0);
    return 0;
}

s32 func_0000A368(void) {
    return 0;
}

s32 func_0000A370(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A378);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A41C);

s32 func_0000A478(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A480);

s32 func_0000A4C0(void) {
    return 0;
}

s32 func_0000A4C8(s32 arg0) {
    func_0000AE44(arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A4E8);

s32 func_0000A690(SceNetApctlEapolCtx *arg0) {
    arg0->resp.unk2520 = 1;
    arg0->resp.unk2524 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A6A4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A738);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A78C);

s32 func_0000A7D8(SceNetApctlEapolCtx *arg0) {
    arg0->timers.flag24B8 = 1;
    return 0;
}

s32 func_0000A7E8(SceNetApctlEapolCtx *arg0) {
    arg0->timers.flag24B0 = 1;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A7F8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A848);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A888);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000A99C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000ABDC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000AC4C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000ACF4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000AD34);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000AD74);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000ADB4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000ADF4);

s32 func_0000AE34(void) {
    return 0;
}

s32 func_0000AE3C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000AE44);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000AF80);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B04C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B0D4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B1C0);

void func_0000B23C(void) {
    sceNetMemset(&D_000170A8, 0, 0x70);
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B264);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B2C0);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B318);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B490);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B608);

void func_0000B708(s32 arg0) {
    func_0000B8C4(arg0);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000BC30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000B724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0000B9F8(arg0, arg1, arg2, arg3, arg4);
}

s32 func_0000B740(void) {
    func_0000BC54();
    return 0;
}

s32 func_0000B760(void) {
    if (D_00017128 == 0) {

    } else {
        sceKernelSetEventFlag(D_00017128, 8U);
    }
    return 0;
}

s32 func_0000B79C(void) {
    if (D_00017128 == 0) {

    } else {
        sceKernelSetEventFlag(D_00017128, 0x10U);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B7D8);

void func_0000B894(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00008BB0(arg0, arg1, arg2, arg3, 0, 1, arg4 & 0xFF, arg5 & 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B8C4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000B9F8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F20);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F24);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F28);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F2C);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F30);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000109D8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000109DC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000109E0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000109E4);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000109E8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010ED4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F64);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F74);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_000109EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010A7C);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010A8C_v250);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000BC54);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000BD1C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000BEA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000C068);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000C10C);

void func_0000C20C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0000B490(arg2, arg3, arg0, arg1, arg4);
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000C23C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000C26C);
#endif

#if FW_VERSION == 201
void func_0000BF6C(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000C304);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000C490);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000C780);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000CB24);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000CC58);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000CCA0);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000CEB8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000D014);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000D1DC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000D3F4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000D550);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000D718);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000D888);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000D9D0);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000DB70);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000DD10);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000DD7C);

void func_0000DDDC(void) {
    func_0000B7D8(2, 0);
}

void func_0000DDFC(void) {
    func_0000B7D8(3, 0);
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000DE1C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000DE60);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000DEB8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000DF10);

extern u8 D_00017564[0x10];

s32 func_0000DF78(s32 a0, void **out) {
    *out = D_00017564;
    return 0;
}

s32 func_0000DF8C(void) {
    return 0;
}

s32 func_0000DF94(void) {
    return 0;
}

s32 func_0000DF9C(SceNetApctlEapolCtx *arg0) {
    if (arg0->unk44 != 0) {

    } else {
        func_0000CC58((s32) arg0);
    }
    arg0->unk0 = 2;
    return 0;
}

s32 func_0000DFE0(s32 *arg0) {
    func_0000B7D8(4, 0x80411081);
    *arg0 = 0;
    return -1;
}

s32 func_0000E018(s32 *arg0) {
    *arg0 = 0;
    return -1;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000E024);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_0000EF58);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010FFC);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F9C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010AB4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000E1E4);

s32 func_0000E3A4(SceNetApctlEapolCtx *arg0) {
    sceKernelSetEventFlag(arg0->evFlagId, 4U);
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000E3C8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000E730);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000E7B8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000E7C4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000F140);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000F188);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000F1DC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000F22C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000F510);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000101B8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00010204);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010AE8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010B08);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010F08);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00011308);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00011408);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00011508);

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00011608);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000E7C4);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000EC30);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000EC78);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000ECCC);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000ED1C);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000F510);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000FCA8);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_0000FCF4);
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

void *func_000073E4(const void *s, int c, int n) {
    const unsigned char *p = s;
    const unsigned char *r;
    unsigned char ch;

    ch = c;
    if (p != NULL) {
        r = NULL;
        while (n > 0) {
            r = p;
            n--;
            if (*p++ == ch) {
                goto found;
            }
        }
    }
    r = NULL;
found:
    return (void *)r;
}

void *func_0000741C(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

int func_00007490(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

u8 *func_000074D0(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}

void *func_00007504(void *dst, s32 c, s32 n) {
    u8 *p;

    if (dst != NULL) {
        u8 v = c;
        p = dst;
        while (n > 0) {
            n--;
            *p++ = v;
        }
    }
    return dst;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_00007184(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

void func_000071CC(const void *src, void *dst, s32 n) {
    func_0000741C(dst, src, n);
}
#endif

#if FW_VERSION < 151
int func_00007530(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00008EB0);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009098);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_000091A8);

s32 func_00009328(void) {
    sceNetBpfClose();
    return 0;
}

s32 func_00009348(void) {
    s32 temp_v0;

    temp_v0 = sceNetBpfRead();
    return (temp_v0 < 0) ? 0x80410E87 : temp_v0;
}

INCLUDE_RODATA("nonmatchings/pspnet_apctl_006340", D_00010DF0);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009374);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009500);

s32 func_00009588(s32 arg0) {
    D_00016528 = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009598);

INCLUDE_ASM("nonmatchings/pspnet_apctl_006340", func_00009818);
#endif
