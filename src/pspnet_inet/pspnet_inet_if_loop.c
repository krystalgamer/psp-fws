/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION < 201
s32 looutput(struct ifnet *ifp, struct mbuf *m, struct sockaddr *dst, struct rtentry *rt) {
    s32 s;
    struct ifqueue *ifq;

    m->m_pkthdr.rcvif = ifp;
    if (rt != NULL && (rt->rt_flags & (0x8 | 0x1000))) {
        sceNetMFreem(m);
        return (rt->rt_flags & 0x1000) ? 0 : ((rt->rt_flags & 0x4) ? 0x76 : 0x72);
    }
    if (m->m_len != m->m_pkthdr.len) {
        struct mbuf *n;
        s32 maxlen;

        n = sceNetMallocInternal(MSIZE);
        if (n != NULL) {
            n->m_data = (u8 *)&n->m_ext;
            n->m_type = MT_HEADER;
            n->m_flags = M_PKTHDR;
            n->m_next = NULL;
            n->m_nextpkt = NULL;
            n->m_pkthdr.aux = NULL;
        }
        maxlen = 0xD0;
        if (n != NULL) {
            n->m_pkthdr = m->m_pkthdr;
            n->m_flags = m->m_flags & ~0x9;
            n->m_data = (u8 *)n + 0x30;
            m->m_pkthdr.aux = NULL;
            if (m->m_pkthdr.len > maxlen) {
                MCLGET(n, 0);
                maxlen = 0x800;
                if ((n->m_flags & 1) == 0) {
                    sceNetMFree(n);
                    n = NULL;
                }
            }
        }
        if (n == NULL) {
            sceNetMFreem(m);
            return 0x69;
        }
        if (m->m_pkthdr.len <= maxlen) {
            sceNetMCopydata(m, 0, m->m_pkthdr.len, mtod(n, u8 *));
            n->m_len = m->m_pkthdr.len;
            n->m_next = NULL;
            sceNetMFreem(m);
        } else {
            sceNetMCopydata(m, 0, maxlen, mtod(n, u8 *));
            sceNetMAdj(m, maxlen);
            n->m_len = maxlen;
            m->m_flags &= ~2;
            n->m_next = m;
        }
        m = n;
    }
    ifp->if_data.ifi_opackets++;
    ifp->if_data.ifi_obytes += m->m_pkthdr.len;
    if (dst->sa_family != 2) {
        sceNetMFreem(m);
        return 0x6A;
    }
    ifq = &ipintrq;
    s = _sce_pspnet_spllock();
    if (ifq->ifq_len >= ifq->ifq_maxlen) {
        ifq->ifq_drops++;
        sceNetMFreem(m);
        _sce_pspnet_splunlock(s);
        return 0x69;
    }
    m->m_nextpkt = NULL;
    if (ifq->ifq_tail == NULL) {
        ifq->ifq_head = m;
    } else {
        ifq->ifq_tail->m_nextpkt = m;
    }
    ifq->ifq_tail = m;
    ifq->ifq_len++;
    _sce_pspnet_schednetintr_with_evf(2);
    ifp->if_data.ifi_ipackets++;
    ifp->if_data.ifi_ibytes += m->m_pkthdr.len;
    _sce_pspnet_splunlock(s);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", looutput);
#endif

s32 loioctl(struct ifnet *ifp, u32 cmd, void *data) {
    s32 error = 0;
    switch (cmd) {
    case 0x8020690C: /* SIOCSIFADDR */
        ifp->if_flags |= 1; /* IFF_UP */
        if (data != NULL) {
            ((struct ifaddr *)data)->ifa_rtrequest = lortrequest;
        }
        break;
    case 0x80206931: /* SIOCADDMULTI */
    case 0x80206932: /* SIOCDELMULTI */
        if (data == NULL) {
            error = 106; /* EAFNOSUPPORT */
            break;
        }
        switch (((struct sockaddr *)((u8 *)data + 0x10))->sa_family) {
        case AF_INET:
            break;
        default:
            error = 106;
            break;
        }
        break;
    default:
        error = 22; /* EINVAL */
        break;
    }
    return error;
}

#if FW_VERSION < 201
void loopattach(s32 n) {
    struct ifnet *ifp = &loif;

    func_0002CCAC(ifp->if_xname, "lo%d", 0);
    ifp->if_softc = NULL; //P
    ifp->if_mtu = 0x81BC; //P
    ifp->if_flags = IFF_LOOPBACK | IFF_MULTICAST; //P
    ifp->if_ioctl = loioctl; //P
    ifp->if_output = looutput; //P
    ifp->if_type = IFT_LOOP; //P
    ifp->if_hdrlen = 0; //P
    ifp->if_addrlen = 0; //P
    _sce_pspnet_if_attach(ifp);
}
#else
void loopattach(s32 n) {
    struct ifnet *ifp = &loif;

    sceNetSprintf(ifp->if_xname, "lo%d", 0);
    ifp->if_softc = NULL; //P
    ifp->if_mtu = 0x81BC; //P
    ifp->if_flags = IFF_LOOPBACK | IFF_MULTICAST; //P
    ifp->if_ioctl = loioctl; //P
    ifp->if_output = looutput; //P
    ifp->if_type = IFT_LOOP; //P
    ifp->if_hdrlen = 0; //P
    ifp->if_addrlen = 0; //P
    _sce_pspnet_if_attach(ifp);
}
#endif

void lortrequest(s32 cmd, struct rtentry *rt) {
    if (rt != NULL) {
        rt->rt_rmx.rmx_mtu = 0x81BC; /* LOMTU */
    }
}

#if FW_VERSION <= 152
void func_0000F730(s32 req, struct rtentry *rt) {
    struct sockaddr *gate = rt->rt_gateway;
    struct llinfo_arp *la = (struct llinfo_arp *)rt->rt_llinfo;

    if (!D_0002EB88) {
        D_0002EB88 = 1;
        _sce_pspnet_callout_init(D_0002F514);
        _sce_pspnet_callout_reset(D_0002F514, 100, func_00010A28, NULL);
    }
    if (rt->rt_flags & RTF_GATEWAY)
        return;
    {
        s32 s = _sce_pspnet_spllock();
        arp_locked++;
        _sce_pspnet_splunlock(s);
    }
    switch (req) {
    case RTM_ADD:
        if ((rt->rt_flags & RTF_HOST) == 0 &&
            ((struct sockaddr_in *)rt_mask(rt))->sin_addr.s_addr != 0xFFFFFFFF)
            rt->rt_flags |= RTF_CLONING;
        if (rt->rt_flags & RTF_CLONING) {
            rt_setgate(rt, rt_key(rt), &D_0002E5C8);
            gate = rt->rt_gateway;
            ((struct sockaddr_dl *)gate)->sdl_type = rt->rt_ifp->if_data.ifi_type;
            ((struct sockaddr_dl *)gate)->sdl_index = rt->rt_ifp->if_index;
            rt->rt_rmx.rmx_expire = sceNetGetSystemClockSec();
            break;
        }
        if (rt->rt_flags & RTF_ANNOUNCE) {
            func_0000FA70(rt->rt_ifp,
                &((struct sockaddr_in *)rt_key(rt))->sin_addr,
                &((struct sockaddr_in *)rt_key(rt))->sin_addr,
                LLADDR((struct sockaddr_dl *)gate));
        }
        /* FALLTHROUGH */
    case 11:
        if (gate->sa_family != AF_LINK || gate->sa_len < sizeof(struct sockaddr_dl))
            break;
        ((struct sockaddr_dl *)gate)->sdl_type = rt->rt_ifp->if_data.ifi_type;
        ((struct sockaddr_dl *)gate)->sdl_index = rt->rt_ifp->if_index;
        if (la != NULL)
            break;
        la = sceNetMallocInternal(sizeof(*la));
        rt->rt_llinfo = (void *)la;
        if (la == NULL)
            break;
        D_0002F50C++;
        D_0002F500++;
        func_0002C94C(la, 0, sizeof(*la));
        la->la_rt = rt;
        rt->rt_flags |= RTF_LLINFO;
        if ((la->la_list.le_next = llinfo_arp_head.lh_first) != NULL)
            llinfo_arp_head.lh_first->la_list.le_prev = &la->la_list.le_next;
        llinfo_arp_head.lh_first = la;
        la->la_list.le_prev = &llinfo_arp_head.lh_first;
        if (((struct sockaddr_in *)rt_key(rt))->sin_addr.s_addr ==
            ((struct sockaddr_in *)(void *)&((struct in_ifaddr *)rt->rt_ifa)->ia_addr)->sin_addr.s_addr) {
            rt->rt_rmx.rmx_expire = 0;
            func_0002C9B8(LLADDR(rt->rt_ifp->if_sadl),
                LLADDR((struct sockaddr_dl *)gate),
                ((struct sockaddr_dl *)gate)->sdl_alen = rt->rt_ifp->if_data.ifi_addrlen);
            if (D_0002E564)
                rt->rt_ifp = &loif;
        }
        break;
    case RTM_DELETE:
        if (la == NULL)
            break;
        D_0002F50C--;
        if (la->la_list.le_next != NULL)
            la->la_list.le_next->la_list.le_prev = la->la_list.le_prev;
        *la->la_list.le_prev = la->la_list.le_next;
        rt->rt_llinfo = NULL;
        rt->rt_flags &= ~RTF_LLINFO;
        {
            s32 s = _sce_pspnet_spllock();
            struct mbuf *m = la->la_hold;
            la->la_hold = NULL;
            _sce_pspnet_splunlock(s);
            if (m != NULL)
                sceNetMFreem(m);
        }
        sceNetFreeInternal(la);
        break;
    }
    arp_unlock();
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_0000F730);
#endif

#if FW_VERSION < 201
void func_0000FA70(struct ifnet *ifp, struct in_addr *sip, struct in_addr *tip, u8 *enaddr) {
    struct mbuf *m;
    struct arphdr *ah;
    struct sockaddr sa;

    if ((m = sceNetMGethdr(1, 1)) == NULL)
        return;
    m->m_len = sizeof(*ah) + 2 * sizeof(struct in_addr) + 2 * ifp->if_data.ifi_addrlen;
    m->m_pkthdr.len = m->m_len;
    MH_ALIGN(m, m->m_len);
    ah = mtod(m, struct arphdr *);
    func_0002C94C(ah, 0, m->m_len);
    ah->ar_pro = htons(ETHERTYPE_IP);
    ah->ar_hln = ifp->if_data.ifi_addrlen;
    ah->ar_pln = sizeof(struct in_addr);
    ah->ar_op = htons(1);
    func_0002C9B8(enaddr, (u8 *)(ah + 1), ah->ar_hln);
    func_0002C9B8(sip, (u8 *)(ah + 1) + ah->ar_hln, ah->ar_pln);
    func_0002C9B8(tip, (u8 *)(ah + 1) + 2 * ah->ar_hln + ah->ar_pln, ah->ar_pln);
    sa.sa_family = 0x1C;
    sa.sa_len = 2;
    m->m_flags |= 0x100;
    (*ifp->if_output)(ifp, m, &sa, NULL);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_0000FA70);
#endif

#if FW_VERSION < 152
s32 func_0000FBD0(struct ifnet *ifp, struct rtentry *rt, struct mbuf *m, struct sockaddr *dst, u8 *desten) {
    struct llinfo_arp *la;
    struct sockaddr_dl *sdl;
    struct mbuf *mold;
    s32 s;

    if (rt)
        la = (struct llinfo_arp *)rt->rt_llinfo;
    else {
        if ((la = func_0001044C(&((struct sockaddr_in *)dst)->sin_addr, 1, 0)) != NULL)
            rt = la->la_rt;
    }
    if ((la == 0) | (rt == 0)) {
        sceNetMFreem(m);
        return 0;
    }
    sdl = (struct sockaddr_dl *)rt->rt_gateway;
    if ((rt->rt_rmx.rmx_expire == 0 || rt->rt_rmx.rmx_expire > sceNetGetSystemClockSec()) &&
        sdl->sdl_family == 0x12 && sdl->sdl_alen != 0) {
        func_0002C9B8(LLADDR(sdl), desten, min(sdl->sdl_alen, ifp->if_data.ifi_addrlen));
        return 1;
    }

    s = _sce_pspnet_spllock();
    mold = la->la_hold;
    la->la_hold = m;
    _sce_pspnet_splunlock(s);

    if (mold)
        sceNetMFreem(mold);

    if (rt->rt_rmx.rmx_expire) {
        rt->rt_flags &= ~0x8;
        if (la->la_asked == 0 || rt->rt_rmx.rmx_expire != sceNetGetSystemClockSec()) {
            rt->rt_rmx.rmx_expire = sceNetGetSystemClockSec();
            if (la->la_asked++ < D_0002E560)
                func_0000FA70(ifp, &((struct sockaddr_in *)rt->rt_ifa->ifa_addr)->sin_addr,
                              &((struct sockaddr_in *)dst)->sin_addr, LLADDR(ifp->if_sadl));
            else {
                rt->rt_flags |= 0x8;
                rt->rt_rmx.rmx_expire += D_0002E548;
                la->la_asked = 0;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0000FBD0(struct ifnet *ifp, struct rtentry *rt, struct mbuf *m, struct sockaddr *dst, u8 *desten) {
    struct llinfo_arp *la;
    struct sockaddr_dl *sdl;
    struct mbuf *mold;
    s32 s;

    if (rt)
        la = (struct llinfo_arp *)rt->rt_llinfo;
    else {
        if ((la = func_0001044C(&((struct sockaddr_in *)dst)->sin_addr, 1, 0)) != NULL)
            rt = la->la_rt;
    }
    if ((la == 0) | (rt == 0)) {
        sceNetMFreem(m);
        return 0;
    }
    sdl = (struct sockaddr_dl *)rt->rt_gateway;
    if ((rt->rt_rmx.rmx_expire == 0 || rt->rt_rmx.rmx_expire > sceNetGetSystemClockSec()) &&
        sdl->sdl_family == 0x12 && sdl->sdl_alen != 0) {
        func_0002C9B8(LLADDR(sdl), desten, min(sdl->sdl_alen, ifp->if_data.ifi_addrlen));
        return 1;
    }

    s = _sce_pspnet_spllock();
    mold = la->la_hold;
    la->la_hold = m;
    _sce_pspnet_splunlock(s);

    if (mold)
        sceNetMFreem(mold);

    if (rt->rt_rmx.rmx_expire) {
        rt->rt_flags &= ~0x8;
        if (la->la_asked == 0 || rt->rt_rmx.rmx_expire != sceNetGetSystemClockSec()) {
            rt->rt_rmx.rmx_expire = sceNetGetSystemClockSec();
            if (la->la_asked++ < D_0002C760)
                func_0000FA70(ifp, &((struct sockaddr_in *)rt->rt_ifa->ifa_addr)->sin_addr,
                              &((struct sockaddr_in *)dst)->sin_addr, LLADDR(ifp->if_sadl));
            else {
                rt->rt_flags |= 0x8;
                rt->rt_rmx.rmx_expire += D_0002E548;
                la->la_asked = 0;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_0000FBD0);
#endif

#if FW_VERSION < 250
void func_0000FDC0(void) {
    struct mbuf *m;
    struct arphdr *ar;
    s32 s;

    while (D_0002BF8C.ifq_head) {
        s = _sce_pspnet_spllock();
        IF_DEQUEUE(&D_0002BF8C, m);
        _sce_pspnet_splunlock(s);

        if (m->m_len >= sizeof(struct arphdr) &&
            (ar = mtod(m, struct arphdr *)) &&
            m->m_len >= sizeof(struct arphdr) + 2 * (ar->ar_hln + ar->ar_pln))
            switch (ntohs(ar->ar_pro)) {
            case ETHERTYPE_IP:
            case ETHERTYPE_IPTRAILERS:
                func_0000FED8(m);
                continue;
            }
        sceNetMFreem(m);
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_0000FDC0);
#endif

#if FW_VERSION < 201
#define ar_sha(ap) (((u8 *)((ap) + 1)) + 0)
#define ar_spa(ap) (((u8 *)((ap) + 1)) + (ap)->ar_hln)
#define ar_tha(ap) (((u8 *)((ap) + 1)) + (ap)->ar_hln + (ap)->ar_pln)
#define ar_tpa(ap) (((u8 *)((ap) + 1)) + 2 * (ap)->ar_hln + (ap)->ar_pln)

#define RTF_REJECT 0x8
extern s32 D_0002E544;

void func_0000FED8(struct mbuf *m) {
    struct arphdr *ah;
    struct ifnet *ifp = m->m_pkthdr.rcvif;
    struct llinfo_arp *la = NULL;
    struct rtentry *rt;
    struct in_ifaddr *ia;
    struct sockaddr_dl *sdl;
    struct sockaddr sa;
    struct in_addr isaddr, itaddr, myaddr;
    s32 op;

    ah = mtod(m, struct arphdr *);
    op = ntohs(ah->ar_op);
    func_0002C9B8(ar_spa(ah), &isaddr, sizeof(isaddr));
    func_0002C9B8(ar_tpa(ah), &itaddr, sizeof(itaddr));

    if (itaddr.s_addr == htonl(0)) goto out;
    if (isaddr.s_addr == htonl(0)) goto out;

    INADDR_TO_IA(itaddr, ia);
    while (ia != NULL && ia->ia_ifp != m->m_pkthdr.rcvif) {
        NEXT_IA_WITH_SAME_ADDR(ia);
    }
    if (ia == NULL) {
        INADDR_TO_IA(isaddr, ia);
        while (ia != NULL && ia->ia_ifp != m->m_pkthdr.rcvif) {
            NEXT_IA_WITH_SAME_ADDR(ia);
        }
        if (ia == NULL) {
            IFP_TO_IA(ifp, ia);
            if (ia == NULL) {
                goto out;
            }
        }
    }
    myaddr = ia->ia_addr.sin_addr;

    if (!func_0002C978(ar_sha(ah), LLADDR(ifp->if_sadl), ifp->if_addrlen)) {
        goto out;
    }
    if (!func_0002C978(ar_sha(ah), ifp->if_broadcastaddr, ifp->if_addrlen)) {
        goto out;
    }
    if (isaddr.s_addr == myaddr.s_addr) {
        itaddr = myaddr;
        goto reply;
    }

    la = func_0001044C(&isaddr, itaddr.s_addr == myaddr.s_addr, 0);
    if (la != NULL && (rt = la->la_rt) != NULL && (sdl = (struct sockaddr_dl *)rt->rt_gateway) != NULL) {
        if (sdl->sdl_alen && func_0002C978(ar_sha(ah), LLADDR(sdl), sdl->sdl_alen)) {
            if (rt->rt_flags & RTF_STATIC) {
                goto out;
            }
            if (rt->rt_ifp != ifp) {
                goto out;
            }
        }
        if (ifp->if_addrlen == ah->ar_hln) {
            sdl->sdl_alen = ah->ar_hln;
            func_0002C9B8(ar_sha(ah), LLADDR(sdl), sdl->sdl_alen);
            if (rt->rt_rmx.rmx_expire) {
                rt->rt_rmx.rmx_expire = sceNetGetSystemClockSec() + D_0002E544;
            }
            rt->rt_flags &= ~RTF_REJECT;
            la->la_asked = 0;
            {
                s32 s = _sce_pspnet_spllock();
                struct mbuf *hold = la->la_hold;
                la->la_hold = NULL;
                _sce_pspnet_splunlock(s);
                if (hold != NULL) {
                    (*ifp->if_output)(ifp, hold, rt_key(rt), rt);
                }
            }
        }
    }

reply:
    if (op != 1) {
    out:
        sceNetMFreem(m);
        return;
    }
    if (itaddr.s_addr == myaddr.s_addr) {
        func_0002C9B8(ar_sha(ah), ar_tha(ah), ah->ar_hln);
        func_0002C9B8(LLADDR(ifp->if_sadl), ar_sha(ah), ah->ar_hln);
    } else {
        la = func_0001044C(&itaddr, 0, 1);
        if (la == NULL) {
            goto out;
        }
        rt = la->la_rt;
        func_0002C9B8(ar_sha(ah), ar_tha(ah), ah->ar_hln);
        sdl = (struct sockaddr_dl *)rt->rt_gateway;
        func_0002C9B8(LLADDR(sdl), ar_sha(ah), ah->ar_hln);
    }
    func_0002C9B8(ar_spa(ah), ar_tpa(ah), ah->ar_pln);
    func_0002C9B8(&itaddr, ar_spa(ah), ah->ar_pln);
    ah->ar_op = htons(2);
    ah->ar_pro = htons(ETHERTYPE_IP);
    m->m_flags &= ~(M_BCAST | M_MCAST);
    m->m_len = sizeof(*ah) + (2 * ah->ar_pln) + (2 * ah->ar_hln);
    m->m_pkthdr.len = m->m_len;
    sa.sa_family = 28; /* AF_ARP */
    sa.sa_len = 2;
    (*ifp->if_output)(ifp, m, &sa, NULL);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_0000FED8);
#endif

#if FW_VERSION < 201
void *func_0001044C(struct in_addr *addr, s32 create, s32 proxy) {
    struct rtentry *rt;

    D_0002EB98.sin_len = sizeof(D_0002EB98);
    D_0002EB98.sin_family = 2;
    D_0002EB98.sin_addr = *addr;
    D_0002EB98.sin_other = proxy ? 1 : 0;
    rt = rtalloc1((struct sockaddr *)&D_0002EB98, create);
    if (rt == 0)
        return 0;
    rt->rt_refcnt--;

    if (rt->rt_flags & 2)
        ;
    else if ((rt->rt_flags & 0x400) == 0)
        ;
    else if (rt->rt_gateway->sa_family != 0x12)
        ;
    else
        return rt->rt_llinfo;

    if (create) {
        if (rt->rt_refcnt <= 0 && (rt->rt_flags & 0x2000) != 0) {
            rtrequest(2, rt_key(rt), rt->rt_gateway, rt_mask(rt), rt->rt_flags, 0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void *func_0001044C(struct in_addr *addr, s32 create, s32 proxy) {
    struct rtentry *rt;

    D_0002CD98.sin_len = sizeof(D_0002CD98);
    D_0002CD98.sin_family = 2;
    D_0002CD98.sin_addr = *addr;
    D_0002CD98.sin_other = proxy ? 1 : 0;
    rt = rtalloc1((struct sockaddr *)&D_0002CD98, create);
    if (rt == 0)
        return 0;
    rt->rt_refcnt--;

    if (rt->rt_flags & 2)
        ;
    else if ((rt->rt_flags & 0x400) == 0)
        ;
    else if (rt->rt_gateway->sa_family != 0x12)
        ;
    else
        return rt->rt_llinfo;

    if (create) {
        if (rt->rt_refcnt <= 0 && (rt->rt_flags & 0x2000) != 0) {
            rtrequest(2, rt_key(rt), rt->rt_gateway, rt_mask(rt), rt->rt_flags, 0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_0001044C);
#endif

#if FW_VERSION < 201
void func_00010528(struct mbuf *m) {
    struct arphdr *ar;

    ar = mtod(m, struct arphdr *);
    switch (ntohs(ar->ar_op)) {
    case 1:
    case 2:
        func_0000FED8(m);
        return;
    case 4:
        break;
    case 3:
    default:
        goto out;
    }
    /* inlined in_revarpinput(m) */
    {
        struct arphdr *ah = mtod(m, struct arphdr *);
        struct ifnet *ifp;
        u8 *tha;

        if (!D_0002EB90)
            goto iout;
        ifp = m->m_pkthdr.rcvif;
        if (ifp != (struct ifnet *)D_0002EB94)
            goto iout;
        if (D_0002EB8C)
            goto wake;
        tha = (u8 *)(ah + 1) + ah->ar_hln + ah->ar_pln;
        if (func_0002C978(tha, LLADDR(ifp->if_sadl), ifp->if_sadl->sdl_alen))
            goto iout;
        func_0002C9B8((u8 *)(ah + 1) + ah->ar_hln, D_0002EBAC, sizeof(struct in_addr));
        func_0002C9B8((u8 *)(ah + 1) + 2 * ah->ar_hln + ah->ar_pln, D_0002EBA8, sizeof(struct in_addr));
        D_0002EB8C = 1;
    wake:
        _sce_pspnet_wakeup(D_0002EBA8);
    iout:
        sceNetMFreem(m);
        return;
    }
out:
    sceNetMFreem(m);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00010528);
#endif

void arp_drain(void) {
    struct llinfo_arp *la, *nla;
    struct mbuf *mold;

    if (arp_lock_try() == 0)
        return;
    for (la = llinfo_arp_head.lh_first; la != 0; la = nla) {
        nla = la->la_list.le_next;
        mold = la->la_hold;
        la->la_hold = 0;
        if (mold)
            sceNetMFreem(mold);
    }
    arp_unlock();
}

#if FW_VERSION < 282
s32 func_000106E0(void) {
    return 0x5F;
}
#else
s32 func_00010700(void) {
    return 0x5F;
}
#endif

void arp_ifinit(struct ifnet *ifp, struct ifaddr *ifa) {
    struct in_addr *ip;

    ip = &((struct in_ifaddr *)ifa)->ia_addr.sin_addr;
    if (ip->s_addr != __builtin_allegrex_wsbw(0)) {
        func_0000FA70(ifp, ip, ip, LLADDR(ifp->if_sadl));
    }
    ifa->ifa_rtrequest = func_0000F730;
    ifa->ifa_flags |= RTF_CLONING;
}

void arpintr(struct mbuf *m) {
    struct arphdr *ar;

    if (m->m_len >= SSIZEOF(struct arphdr)) {
        ar = mtod(m, struct arphdr *);
        if (m->m_len >= SCMP(sizeof(struct arphdr) + 2 * (ar->ar_hln + ar->ar_pln))) {
            switch ((u16)__builtin_allegrex_wsbh(ar->ar_pro)) {
            case ETHERTYPE_IP:
            case ETHERTYPE_IPTRAILERS:
                func_00010528(m);
                return;
            }
        }
    }
    sceNetMFreem(m);
}

#if FW_VERSION < 201
void func_000107F8(struct ifnet *ifp) {
    struct mbuf *m;
    struct arphdr *ah;
    struct sockaddr sa;

    if ((m = sceNetMGethdr(1, 1)) == NULL)
        return;
    m->m_len = sizeof(*ah) + 2 * sizeof(struct in_addr) + 2 * ifp->if_data.ifi_addrlen;
    m->m_pkthdr.len = m->m_len;
    MH_ALIGN(m, m->m_len);
    ah = mtod(m, struct arphdr *);
    func_0002C94C(ah, 0, m->m_len);
    ah->ar_pro = htons(ETHERTYPE_IP);
    ah->ar_hln = ifp->if_data.ifi_addrlen;
    ah->ar_pln = sizeof(struct in_addr);
    ah->ar_op = htons(3);
    func_0002C9B8(LLADDR(ifp->if_sadl), (u8 *)(ah + 1), ah->ar_hln);
    func_0002C9B8(LLADDR(ifp->if_sadl), (u8 *)(ah + 1) + ah->ar_hln + ah->ar_pln, ah->ar_hln);
    sa.sa_family = 0x1C;
    sa.sa_len = 2;
    m->m_flags |= 0x100;
    (*ifp->if_output)(ifp, m, &sa, NULL);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_000107F8);
#endif

#if FW_VERSION < 201
s32 func_00010930(struct ifnet *ifp, void *a, void *b) {
    s32 i;

    D_0002EB8C = 0;
    D_0002EB94 = (s32)ifp;
    D_0002EB90 = 1;
    i = 20;
    while (i--) {
        func_000107F8(ifp);
        if (_sce_pspnet_tsleep(D_0002EBA8, 50) != 11) {
            break;
        }
    }
    D_0002EB90 = 0;
    if (D_0002EB8C == 0) {
        return 0x72;
    }
    func_0002C9B8(D_0002EBAC, a, 4);
    func_0002C9B8(D_0002EBA8, b, 4);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00010930);
#endif

#if FW_VERSION < 271
void func_00010A28(void *arg) {
    s32 s;
    struct llinfo_arp *la, *nla;

    s = _sce_pspnet_spllock();
    if (arp_lock_try() == 0) {
        _sce_pspnet_splunlock(s);
        return;
    }
    _sce_pspnet_callout_reset(D_0002F514, D_0002E540 * 100, func_00010A28, NULL);
    for (la = llinfo_arp_head.lh_first; la != 0; la = nla) {
        struct rtentry *rt = la->la_rt;

        nla = la->la_list.le_next;
        if (rt->rt_rmx.rmx_expire && rt->rt_rmx.rmx_expire <= sceNetGetSystemClockSec())
            arptfree(la);
    }
    arp_unlock();
    _sce_pspnet_splunlock(s);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00010A28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00010CCC);

INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00010D50);
#endif

#if FW_VERSION < 201
void func_00010B98(void) {
    D_0002BF8C.ifq_maxlen = IFQ_MAXLEN;
    D_0002F510 = 0;
    D_0002F50C = 0;
    D_0002F500 = 0;
    arp_locked = 0;
    D_0002EB88 = 0;
    D_0002BF8C.ifq_head = NULL;
    llinfo_arp_head.lh_first = 0;
    D_0002EB8C = 0;
    D_0002EB90 = 0;
    D_0002EB94 = 0;
    D_0002BF8C.ifq_len = 0;
    D_0002BF8C.ifq_drops = 0;
    D_0002BF8C.ifq_tail = NULL;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", in_control);
#endif

#if FW_VERSION < 201
s32 func_0001184C(struct socket *so, u32 cmd, struct if_laddrreq *iflr, struct ifnet *ifp);
s32 func_000119FC(struct ifnet *ifp, struct in_ifaddr *ia, struct sockaddr_in *sin, s32 scrub);
void in_purgeaddr(struct in_ifaddr *ia, struct ifnet *ifp);
#endif

#if FW_VERSION <= 152
s32 in_control(struct socket *so, s32 cmd, void *data, struct ifnet *ifp) {
    struct ifreq *ifr = (struct ifreq *)data;
    struct in_ifaddr *ia = (struct in_ifaddr *)0;
    struct in_aliasreq *ifra = (struct in_aliasreq *)data;
    struct sockaddr_in oldaddr;
    s32 error, hostIsNew, maskIsNew;

    switch ((u32)cmd) {
    case 0x8118691C:
    case 0x8118691E:
    case 0xC118691D:
        if (!ifp)
            return 0x16;
        return func_0001184C(so, cmd, data, ifp);
    }

    if (ifp)
        IFP_TO_IA(ifp, ia);

    switch ((u32)cmd) {
    case 0x8040691A:
    case 0x80206919:
    case 0xC040691B:
        if (ifra->ifra_addr.sin_family == AF_INET) {
            for (ia = in_ifaddrhashtbl[(u32)ifra->ifra_addr.sin_addr.s_addr % 509].lh_first;
                 ia != NULL;
                 ia = ia->ia_hash.le_next) {
                if (ia->ia_ifp == ifp &&
                    ia->ia_addr.sin_addr.s_addr == ifra->ifra_addr.sin_addr.s_addr)
                    break;
            }
        }
        if ((u32)cmd == 0x80206919) {
            if (ia == 0)
                return 0x7D;
            if (ifra->ifra_addr.sin_family == 0)
                ifra->ifra_addr.sin_family = AF_INET;
        }
        /* FALLTHROUGH */
    case 0x8020690C:
    case 0x8020690E:
        if (ifra->ifra_addr.sin_family != AF_INET)
            return 0x6A;
        /* FALLTHROUGH */
    case 0x80206916:
        if ((u32)cmd == 0xC040691B)
            break;
        if (ia == (struct in_ifaddr *)0) {
            ia = (struct in_ifaddr *)sceNetMallocInternal(0x98);
            if (ia == (struct in_ifaddr *)0)
                return 0x69;
            memset(ia, 0, 0x98);
            TAILQ_INSERT_TAIL(&in_ifaddrhead, ia, ia_list);
            TAILQ_INSERT_TAIL(&ifp->if_addrlist, (struct ifaddr *)ia, ifa_list);
            ia->ia_ifa.ifa_refcnt += 2;
            ia->ia_sockmask.sin_len = 8;
            ia->ia_ifa.ifa_addr = (struct sockaddr *)&ia->ia_addr;
            ia->ia_ifa.ifa_dstaddr = (struct sockaddr *)&ia->ia_dstaddr;
            ia->ia_ifa.ifa_netmask = (struct sockaddr *)&ia->ia_sockmask;
            if (ifp->if_flags & 0x2) {
                ia->ia_broadaddr.sin_len = sizeof(ia->ia_addr);
                ia->ia_broadaddr.sin_family = AF_INET;
            }
            ia->ia_ifp = ifp;
            ia->ia_multiaddrs.lh_first = NULL;
        }
        break;

    case 0xC0206921:
    case 0xC0206922:
    case 0xC0206923:
    case 0xC0206925:
    case 0x80206913:
        if (ia == (struct in_ifaddr *)0)
            return 0x7D;
        break;
    }

    switch ((u32)cmd) {
    case 0xC0206921:
        *((struct sockaddr_in *)&ifr->ifr_addr) = ia->ia_addr;
        break;

    case 0xC0206923:
        if ((ifp->if_flags & 0x2) == 0)
            return 0x16;
        *((struct sockaddr_in *)&ifr->ifr_addr) = ia->ia_dstaddr;
        break;

    case 0xC0206922:
        if ((ifp->if_flags & 0x10) == 0)
            return 0x16;
        *((struct sockaddr_in *)&ifr->ifr_addr) = ia->ia_dstaddr;
        break;

    case 0xC0206925:
        *((struct sockaddr_in *)&ifr->ifr_addr) = ia->ia_sockmask;
        break;

    case 0x8020690E:
        if ((ifp->if_flags & 0x10) == 0)
            return 0x16;
        oldaddr = ia->ia_dstaddr;
        ia->ia_dstaddr = *(struct sockaddr_in *)&ifr->ifr_addr;
        if (ifp->if_ioctl && (error = (*ifp->if_ioctl)(ifp, 0x8020690E, (void *)ia))) {
            ia->ia_dstaddr = oldaddr;
            return error;
        }
        if (ia->ia_ifa.ifa_flags & 0x1) {
            ia->ia_ifa.ifa_dstaddr = (struct sockaddr *)&oldaddr;
            rtinit(&ia->ia_ifa, 2, RTF_HOST);
            ia->ia_ifa.ifa_dstaddr = (struct sockaddr *)&ia->ia_dstaddr;
            rtinit(&ia->ia_ifa, 1, RTF_HOST | RTF_UP);
        }
        break;

    case 0x80206913:
        if ((ifp->if_flags & 0x2) == 0)
            return 0x16;
        ia->ia_dstaddr = *(struct sockaddr_in *)&ifr->ifr_addr;
        break;

    case 0x8020690C:
#if FW_VERSION >= 151 && FW_VERSION <= 152
        return func_000119FC(ifp, ia, (struct sockaddr_in *)&ifr->ifr_addr, 1);
#else
        return func_00011DC8(ifp, ia, (struct sockaddr_in *)&ifr->ifr_addr, 1);
#endif

    case 0x80206916:
        ia->ia_subnetmask = ia->ia_sockmask.sin_addr.s_addr =
            ((struct sockaddr_in *)&ifr->ifr_addr)->sin_addr.s_addr;
        break;

    case 0x8040691A:
        maskIsNew = 0;
        hostIsNew = 1;
        error = 0;
        if (ia->ia_addr.sin_family == AF_INET) {
            if (ifra->ifra_addr.sin_len == 0) {
                ifra->ifra_addr = ia->ia_addr;
                hostIsNew = 0;
            } else if (ia->ia_addr.sin_addr.s_addr == ifra->ifra_addr.sin_addr.s_addr)
                hostIsNew = 0;
        }
        if (ifra->ifra_mask.sin_len) {
            func_00011D04((u8 *)ifp, (u8 *)ia);
            ia->ia_sockmask = ifra->ifra_mask;
            ia->ia_subnetmask = ia->ia_sockmask.sin_addr.s_addr;
            maskIsNew = 1;
        }
        if ((ifp->if_flags & 0x10) && (ifra->ifra_broadaddr.sin_family == AF_INET)) {
            func_00011D04((u8 *)ifp, (u8 *)ia);
            ia->ia_dstaddr = ifra->ifra_broadaddr;
            maskIsNew = 1;
        }
        if (ifra->ifra_addr.sin_family == AF_INET && (hostIsNew || maskIsNew))
#if FW_VERSION >= 151 && FW_VERSION <= 152
            error = func_000119FC(ifp, ia, &ifra->ifra_addr, 0);
#else
            error = func_00011DC8(ifp, ia, &ifra->ifra_addr, 0);
#endif
        if ((ifp->if_flags & 0x2) && (ifra->ifra_broadaddr.sin_family == AF_INET))
            ia->ia_broadaddr = ifra->ifra_broadaddr;
        return error;

    case 0xC040691B:
        ifra->ifra_mask = ia->ia_sockmask;
        if ((ifp->if_flags & 0x10) && (ia->ia_dstaddr.sin_family == AF_INET))
            ifra->ifra_broadaddr = ia->ia_dstaddr;
        else if ((ifp->if_flags & 0x2) && (ia->ia_broadaddr.sin_family == AF_INET))
            ifra->ifra_broadaddr = ia->ia_broadaddr;
        else
            memset(&ifra->ifra_broadaddr, 0, sizeof(ifra->ifra_broadaddr));
        return 0;

    case 0x80206919:
        in_purgeaddr(ia, ifp);
        break;

    default:
        if (ifp == 0 || ifp->if_ioctl == 0)
            return 0x5F;
        error = (*ifp->if_ioctl)(ifp, cmd, data);
        {
            u32 maxmtu = 0;
            struct in_ifaddr *ia2;
            for (ia2 = in_ifaddrhead.tqh_first; ia2; ia2 = ia2->ia_list.tqe_next) {
                struct ifnet *ifp2 = ia2->ia_ifp;
                if (ifp2 && (ifp2->if_flags & (0x1 | 0x8)) == 0x1 &&
                    ifp2->if_mtu > maxmtu)
                    maxmtu = ifp2->if_mtu;
            }
            if (maxmtu)
                in_maxmtu = maxmtu;
        }
        return error;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00010B84);

INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00010C08);
#endif

void in_purgeaddr(struct in_ifaddr *ia, struct ifnet *ifp){

    func_00011D04((u8 *)ifp, (u8 *)ia);
    LIST_REMOVE(ia, ia_hash);
    TAILQ_REMOVE(&ifp->if_addrlist, &ia->ia_ifa, ifa_list);
    if (--ia->ia_ifa.ifa_refcnt == 0)
        _sce_pspnet_ifafree(&ia->ia_ifa);
    TAILQ_REMOVE(&in_ifaddrhead, ia, ia_list);
    if (ia->ia_allhosts != NULL)
        in_delmulti(ia->ia_allhosts);
    if (ia->ia_multiaddrs.lh_first != NULL && ifp->if_output != _sce_pspnet_if_nulloutput)
        func_00012230(ia);
    if (--ia->ia_ifa.ifa_refcnt == 0)
        _sce_pspnet_ifafree(&ia->ia_ifa);
    /* inlined in_setmaxmtu() */
    {
        struct in_ifaddr *ia;
        struct ifnet *ifp;
        u32 maxmtu = 0;

        for (ia = in_ifaddrhead.tqh_first; ia != NULL; ia = ia->ia_list.tqe_next) {
            if ((ifp = ia->ia_ifp) == NULL)
                continue;
            if ((ifp->if_flags & (IFF_UP | IFF_LOOPBACK)) != IFF_UP)
                continue;
            if (ifp->if_mtu > maxmtu)
                maxmtu = ifp->if_mtu;
        }
        if (maxmtu)
            in_maxmtu = maxmtu;
    }
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00011968);
#endif

#if FW_VERSION < 201
static __inline void in_prefixlen2mask(u8 *p, s32 len){
    s32 i;

    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    for (i = 0; i < len / 8; i++) {
        p[i] = 0xFF;
    }
    if (len % 8) {
        p[i] = (0xFF00 >> (len % 8)) & 0xFF;
    }
}

s32 func_0001184C(struct socket *so, u32 cmd, struct if_laddrreq *iflr, struct ifnet *ifp){
    struct ifaddr *ifa;
    struct sockaddr *sa;

    switch (cmd) {
    case 0xC118691D: /* SIOCGLIFADDR */
        if ((iflr->flags & 0x8000) == 0) {
            break;
        }
        /* fall through */
    case 0x8118691C: /* SIOCALIFADDR */
    case 0x8118691E: /* SIOCDLIFADDR */
        sa = (struct sockaddr *)&iflr->addr;
        if (sa->sa_family != AF_INET) {
            return 0x16;
        }
        if (sa->sa_len != sizeof(struct sockaddr_in)) {
            return 0x16;
        }
        sa = (struct sockaddr *)&iflr->dstaddr;
        if (sa->sa_family != 0 && sa->sa_family != AF_INET) {
            return 0x16;
        }
        if (sa->sa_len != 0 && sa->sa_len != sizeof(struct sockaddr_in)) {
            return 0x16;
        }
        break;
    default:
        return 0x5F;
    }

    if (iflr->prefixlen > 32) {
        return 0x16;
    }

    switch (cmd) {
    case 0x8118691C: /* SIOCALIFADDR */
    {
        struct in_aliasreq ifra;

        if (iflr->flags & 0x8000) {
            return 0x16;
        }
        memset(&ifra, 0, sizeof(ifra));
        bcopy(iflr->iflr_name, ifra.ifra_name, sizeof(ifra.ifra_name));
        bcopy(&iflr->addr, &ifra.ifra_addr, iflr->addr.ss_len);
        if (iflr->dstaddr.ss_family) {
            bcopy(&iflr->dstaddr, &ifra.ifra_broadaddr, iflr->dstaddr.ss_len);
        }
        ifra.ifra_mask.sin_family = AF_INET;
        ifra.ifra_mask.sin_len = sizeof(struct sockaddr_in);
        in_prefixlen2mask(&ifra.ifra_mask.sin_addr, iflr->prefixlen);
        return in_control(so, 0x8040691A, &ifra, ifp);
    }
    case 0xC118691D: /* SIOCGLIFADDR */
    case 0x8118691E: /* SIOCDLIFADDR */
    {
        struct in_addr mask;
        struct in_addr candidate;
        struct in_addr match;
        s32 matchall;

        memset(&mask, 0, sizeof(mask));
        if (iflr->flags & 0x8000) {
            in_prefixlen2mask(&mask, iflr->prefixlen);
            sa = (struct sockaddr *)&iflr->addr;
            match.s_addr = ((struct sockaddr_in *)sa)->sin_addr.s_addr & mask.s_addr;
            if (match.s_addr != ((struct sockaddr_in *)sa)->sin_addr.s_addr) {
                return 0x16;
            }
            matchall = 1;
        } else {
            if (cmd == 0xC118691D) {
                matchall = 0;
            } else {
                in_prefixlen2mask(&mask, 32);
                sa = (struct sockaddr *)&iflr->addr;
                match.s_addr = ((struct sockaddr_in *)sa)->sin_addr.s_addr;
                matchall = 1;
            }
        }

        for (ifa = ifp->if_addrlist.tqh_first; ifa != NULL; ifa = ifa->ifa_list.tqe_next) {
            if (ifa->ifa_addr->sa_family != 24) {
                continue;
            }
            if (!matchall) {
                break;
            }
            candidate.s_addr = ((struct sockaddr_in *)ifa)->sin_addr.s_addr & mask.s_addr;
            if (candidate.s_addr == match.s_addr) {
                break;
            }
        }
        if (ifa == NULL) {
            return 0x7D;
        }

        if (cmd == 0xC118691D) {
            u8 *p;
            u32 i;
            s32 len;

            bcopy(&((struct in_ifaddr *)ifa)->ia_addr, &iflr->addr, ((struct in_ifaddr *)ifa)->ia_addr.sin_len);
            if (ifp->if_flags & 0x10) {
                bcopy(&((struct in_ifaddr *)ifa)->ia_dstaddr, &iflr->dstaddr, ((struct in_ifaddr *)ifa)->ia_dstaddr.sin_len);
            } else {
                memset(&iflr->dstaddr, 0, sizeof(iflr->dstaddr));
            }
            p = (u8 *)&((struct in_ifaddr *)ifa)->ia_sockmask.sin_addr;
            for (i = 0; i < 4; i++) {
                if (p[i] != 0xFF) {
                    break;
                }
            }
            len = 0;
            if (i < 4) {
                for (len = 0; len < 8; len++) {
                    if ((p[i] & (0x80 >> len)) == 0) {
                        break;
                    }
                }
            }
            iflr->prefixlen = i * 8 + len;
            iflr->flags = 0;
            return 0;
        } else {
            struct in_aliasreq ifra;

            memset(&ifra, 0, sizeof(ifra));
            bcopy(iflr->iflr_name, ifra.ifra_name, sizeof(ifra.ifra_name));
            bcopy(&((struct in_ifaddr *)ifa)->ia_addr, &ifra.ifra_addr, ((struct in_ifaddr *)ifa)->ia_addr.sin_len);
            if (ifp->if_flags & 0x10) {
                bcopy(&((struct in_ifaddr *)ifa)->ia_dstaddr, &ifra.ifra_broadaddr, ((struct in_ifaddr *)ifa)->ia_dstaddr.sin_len);
            }
            bcopy(&((struct in_ifaddr *)ifa)->ia_sockmask, &ifra.ifra_broadaddr, ((struct in_ifaddr *)ifa)->ia_sockmask.sin_len);
            return in_control(so, 0x80206919, &ifra, ifp);
        }
    }
    default:
        return 0x5F;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00011820);
#endif

void func_00011D04(u8 *arg0, u8 *arg1) {
    if (*(s32 *)(arg1 + 0x2C) & 1) {
        if (*(u16 *)(arg0 + 0x30) & 0x18) {
            rtinit((s32)arg1, 2, 4);
        } else {
            rtinit((s32)arg1, 2, 0);
        }
        *(s32 *)(arg1 + 0x2C) &= ~1;
    }
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_000119FC);
#endif

#if FW_VERSION < 201
/* expanded in place like in in_purgeaddr(); separate from the global in_socktrim()/in_setmaxmtu() below */
static __inline void in_socktrim_i(struct sockaddr_in *ap) {
    char *cplim = (char *)&ap->sin_addr;
    char *cp = (char *)(&ap->sin_addr + 1);

    ap->sin_len = 0;
    while (--cp >= cplim)
        if (*cp) {
            (ap)->sin_len = cp - (char *)(ap) + 1;
            break;
        }
}

static __inline void in_setmaxmtu_i(void) {
    struct in_ifaddr *ia;
    struct ifnet *ifp;
    u32 maxmtu = 0;

    for (ia = in_ifaddrhead.tqh_first; ia != NULL; ia = ia->ia_list.tqe_next) {
        if ((ifp = ia->ia_ifp) == NULL)
            continue;
        if ((ifp->if_flags & (IFF_UP | IFF_LOOPBACK)) != IFF_UP)
            continue;
        if (ifp->if_mtu > maxmtu)
            maxmtu = ifp->if_mtu;
    }
    if (maxmtu)
        in_maxmtu = maxmtu;
}
#endif

#if FW_VERSION < 153
#if FW_VERSION >= 151
s32 func_000119FC(struct ifnet *ifp, struct in_ifaddr *ia, struct sockaddr_in *sin, s32 scrub)
#else
s32 func_00011DC8(struct ifnet *ifp, struct in_ifaddr *ia, struct sockaddr_in *sin, s32 scrub)
#endif
{
	u32 i = sin->sin_addr.s_addr;
	struct sockaddr_in oldaddr;
	int s = _sce_pspnet_spllock(), flags = RTF_UP, error;

	/*
	 * Set up new addresses.
	 */
	oldaddr = ia->ia_addr;
	if (ia->ia_addr.sin_family == AF_INET)
		LIST_REMOVE(ia, ia_hash);
	ia->ia_addr = *sin;
	LIST_INSERT_HEAD(&IN_IFADDR_HASH(ia->ia_addr.sin_addr.s_addr), ia, ia_hash);

	/*
	 * Give the interface a chance to initialize
	 * if this is its first address,
	 * and to validate the address if necessary.
	 */
	if (ifp->if_ioctl &&
	    (error = (*ifp->if_ioctl)(ifp, SIOCSIFADDR, ia)))
		goto bad;
	_sce_pspnet_splunlock(s);
	if (scrub) {
		ia->ia_ifa.ifa_addr = (struct sockaddr *)&oldaddr;
		func_00011D04((u8 *)ifp, (u8 *)ia);
		ia->ia_ifa.ifa_addr = (struct sockaddr *)&ia->ia_addr;
	}

	if (IN_CLASSA(i))
		ia->ia_netmask = IN_CLASSA_NET;
	else if (IN_CLASSB(i))
		ia->ia_netmask = IN_CLASSB_NET;
	else
		ia->ia_netmask = IN_CLASSC_NET;
	/*
	 * The subnet mask usually includes at least the standard network part,
	 * but may may be smaller in the case of supernetting.
	 * If it is set, we believe it.
	 */
	if (ia->ia_subnetmask == 0) {
		ia->ia_subnetmask = ia->ia_netmask;
		ia->ia_sockmask.sin_addr.s_addr = ia->ia_subnetmask;
	} else
		ia->ia_netmask &= ia->ia_subnetmask;

	ia->ia_net = i & ia->ia_netmask;
	ia->ia_subnet = i & ia->ia_subnetmask;
	in_socktrim_i(&ia->ia_sockmask);
	/* re-calculate the "in_maxmtu" value */
	in_setmaxmtu_i();
	/*
	 * Add route for the network.
	 */
	ia->ia_ifa.ifa_metric = ifp->if_data.ifi_metric;
	if (ifp->if_flags & IFF_BROADCAST) {
		ia->ia_dstaddr.sin_addr.s_addr =
			ia->ia_subnet | ~ia->ia_subnetmask;
		ia->ia_netbroadcast.s_addr =
			ia->ia_net | ~ia->ia_netmask;
	} else if (ifp->if_flags & IFF_LOOPBACK) {
		ia->ia_ifa.ifa_dstaddr = ia->ia_ifa.ifa_addr;
		flags |= RTF_HOST;
	} else if (ifp->if_flags & IFF_POINTOPOINT) {
		if (ia->ia_dstaddr.sin_family != AF_INET)
			return (0);
		flags |= RTF_HOST;
	}
	error = rtinit(&ia->ia_ifa, RTM_ADD, flags);
	if (!error)
		ia->ia_ifa.ifa_flags |= RTF_UP;
	/* XXX check if the subnet route points to the same interface */
	if (error == EEXIST)
		error = 0;

	/* recover multicast kludge entry, if there is. */
	if (ifp->if_flags & IFF_MULTICAST)
		func_00012354(ia, ifp);

	/*
	 * If the interface supports multicast, join the "all hosts"
	 * multicast group on that interface.
	 */
	if ((ifp->if_flags & IFF_MULTICAST) != 0 && ia->ia_allhosts == NULL) {
		struct in_addr addr;

		addr.s_addr = INADDR_ALLHOSTS_GROUP;
#if FW_VERSION >= 151
		ia->ia_allhosts = func_00012108(&addr, ifp);
#else
		ia->ia_allhosts = in_addmulti(&addr, ifp);
#endif
	}
	return (error);
bad:
	_sce_pspnet_splunlock(s);
	LIST_REMOVE(ia, ia_hash);
	ia->ia_addr = oldaddr;
	if (ia->ia_addr.sin_family == AF_INET)
		LIST_INSERT_HEAD(&IN_IFADDR_HASH(ia->ia_addr.sin_addr.s_addr), ia, ia_hash);
	return (error);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00011D6C);
#endif

void func_00012230(struct in_ifaddr *oia) {
    struct in_ifaddr *ia;
    struct in_multi *inm, *next;

    IFP_TO_IA(oia->ia_ifp, ia);
    if (ia) {
        for (inm = oia->ia_multiaddrs.lh_first; inm; inm = next) {
            next = inm->inm_list.le_next;
            if (--inm->inm_ia->ia_ifa.ifa_refcnt == 0)
                _sce_pspnet_ifafree(&inm->inm_ia->ia_ifa);
            ia->ia_ifa.ifa_refcnt++;
            inm->inm_ia = ia;
            LIST_INSERT_HEAD(&ia->ia_multiaddrs, inm, inm_list);
        }
    } else {
        TAILQ_INSERT_TAIL(&in_mk, oia, ia_list);
        oia->ia_ifa.ifa_refcnt++;
    }
}

void func_00012354(struct in_ifaddr *ia, struct ifnet *ifp) {
    struct in_ifaddr *oia;

    for (oia = in_mk.tqh_first; oia != NULL; oia = oia->ia_list.tqe_next) {
        if (oia->ia_ifp == ifp) {
            struct in_multi *inm, *next;

            for (inm = oia->ia_multiaddrs.lh_first; inm != NULL; inm = next) {
                next = inm->inm_list.le_next;
                if (--inm->inm_ia->ia_ifa.ifa_refcnt == 0)
                    _sce_pspnet_ifafree(&inm->inm_ia->ia_ifa);
                ia->ia_ifa.ifa_refcnt++;
                inm->inm_ia = ia;
                LIST_INSERT_HEAD(&ia->ia_multiaddrs, inm, inm_list);
            }
            TAILQ_REMOVE(&in_mk, oia, ia_list);
            if (--oia->ia_ifa.ifa_refcnt == 0)
                _sce_pspnet_ifafree(&oia->ia_ifa);
            break;
        }
    }
}

#if FW_VERSION >= 151 && FW_VERSION < 282
struct in_multi *func_00012108(struct in_addr *ap, struct ifnet *ifp) {
    struct in_multi *inm;
    struct ifreq ifr;
    struct in_ifaddr *ia;
    s32 s = _sce_pspnet_spllock();

    IFP_TO_IA(ifp, ia);
    if (ia == NULL)
        inm = NULL;
    else {
        for (inm = ia->ia_multiaddrs.lh_first; inm != NULL && inm->inm_addr.s_addr != ap->s_addr; inm = inm->inm_list.le_next)
            continue;
    }
    if (inm != NULL) {
        ++inm->inm_refcount;
    } else {
        inm = (struct in_multi *)sceNetMallocInternal(sizeof(*inm));
        if (inm == NULL) {
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        inm->inm_addr = *ap;
        inm->inm_ifp = ifp;
        inm->inm_refcount = 1;
        IFP_TO_IA(ifp, ia);
        if (ia == NULL) {
            sceNetFreeInternal(inm);
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        inm->inm_ia = ia;
        inm->inm_ia->ia_ifa.ifa_refcnt++;
        LIST_INSERT_HEAD(&ia->ia_multiaddrs, inm, inm_list);
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_len = sizeof(struct sockaddr_in);
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_family = AF_INET;
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr = *ap;
        if (IF_MULTI_IOCTL_FAILED(ifp, 0x80206931, (void *)&ifr)) {
            LIST_REMOVE(inm, inm_list);
            sceNetFreeInternal(inm);
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        igmp_joingroup(inm);
    }
    _sce_pspnet_splunlock(s);
    return (inm);
}
#endif

#if FW_VERSION < 151
struct in_multi *in_addmulti(struct in_addr *ap, struct ifnet *ifp) {
    struct in_multi *inm;
    struct ifreq ifr;
    struct in_ifaddr *ia;
    s32 s = _sce_pspnet_spllock();

    IFP_TO_IA(ifp, ia);
    if (ia == NULL)
        inm = NULL;
    else {
        for (inm = ia->ia_multiaddrs.lh_first; inm != NULL && inm->inm_addr.s_addr != ap->s_addr; inm = inm->inm_list.le_next)
            continue;
    }
    if (inm != NULL) {
        ++inm->inm_refcount;
    } else {
        inm = (struct in_multi *)sceNetMallocInternal(sizeof(*inm));
        if (inm == NULL) {
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        inm->inm_addr = *ap;
        inm->inm_ifp = ifp;
        inm->inm_refcount = 1;
        IFP_TO_IA(ifp, ia);
        if (ia == NULL) {
            sceNetFreeInternal(inm);
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        inm->inm_ia = ia;
        inm->inm_ia->ia_ifa.ifa_refcnt++;
        LIST_INSERT_HEAD(&ia->ia_multiaddrs, inm, inm_list);
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_len = sizeof(struct sockaddr_in);
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_family = AF_INET;
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr = *ap;
        if (IF_MULTI_IOCTL_FAILED(ifp, 0x80206931, (void *)&ifr)) {
            LIST_REMOVE(inm, inm_list);
            sceNetFreeInternal(inm);
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        igmp_joingroup(inm);
    }
    _sce_pspnet_splunlock(s);
    return (inm);
}
#endif

#if FW_VERSION >= 282
struct in_multi *func_00012478(struct in_addr *ap, struct ifnet *ifp) {
    struct in_multi *inm;
    struct ifreq ifr;
    struct in_ifaddr *ia;
    s32 s = _sce_pspnet_spllock();

    IFP_TO_IA(ifp, ia);
    if (ia == NULL)
        inm = NULL;
    else {
        for (inm = ia->ia_multiaddrs.lh_first; inm != NULL && inm->inm_addr.s_addr != ap->s_addr; inm = inm->inm_list.le_next)
            continue;
    }
    if (inm != NULL) {
        ++inm->inm_refcount;
    } else {
        inm = (struct in_multi *)sceNetMallocInternal(sizeof(*inm));
        if (inm == NULL) {
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        inm->inm_addr = *ap;
        inm->inm_ifp = ifp;
        inm->inm_refcount = 1;
        IFP_TO_IA(ifp, ia);
        if (ia == NULL) {
            sceNetFreeInternal(inm);
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        inm->inm_ia = ia;
        inm->inm_ia->ia_ifa.ifa_refcnt++;
        LIST_INSERT_HEAD(&ia->ia_multiaddrs, inm, inm_list);
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_len = sizeof(struct sockaddr_in);
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_family = AF_INET;
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr = *ap;
        if (IF_MULTI_IOCTL_FAILED(ifp, 0x80206931, (void *)&ifr)) {
            LIST_REMOVE(inm, inm_list);
            sceNetFreeInternal(inm);
            _sce_pspnet_splunlock(s);
            return (NULL);
        }
        igmp_joingroup(inm);
    }
    _sce_pspnet_splunlock(s);
    return (inm);
}
#else
void in_delmulti(struct in_multi *inm) {
    struct ifreq ifr;
    s32 s = _sce_pspnet_spllock();

    if (--inm->inm_refcount == 0) {
        igmp_leavegroup(inm);
        LIST_REMOVE(inm, inm_list);
        if (--inm->inm_ia->ia_ifa.ifa_refcnt == 0)
            _sce_pspnet_ifafree(&inm->inm_ia->ia_ifa);
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_family = AF_INET;
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr = inm->inm_addr;
        IF_MULTI_IOCTL(inm->inm_ifp, 0x80206932, (void *)&ifr);
        sceNetFreeInternal(inm);
    }
    _sce_pspnet_splunlock(s);
}
#endif

#if FW_VERSION >= 282
void in_delmulti(struct in_multi *inm) {
    struct ifreq ifr;
    s32 s = _sce_pspnet_spllock();

    if (--inm->inm_refcount == 0) {
        func_0001AA20(inm);
        LIST_REMOVE(inm, inm_list);
        if (--inm->inm_ia->ia_ifa.ifa_refcnt == 0)
            _sce_pspnet_ifafree(&inm->inm_ia->ia_ifa);
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_family = AF_INET;
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr = inm->inm_addr;
        IF_MULTI_IOCTL(inm->inm_ifp, 0x80206932, (void *)&ifr);
        sceNetFreeInternal(inm);
    }
    _sce_pspnet_splunlock(s);
}
#endif

s32 in_localaddr(struct in_addr in) {
    struct in_ifaddr *ia;

    if (D_0002C01C) {
        for (ia = in_ifaddrhead.tqh_first; ia != 0; ia = ia->ia_list.tqe_next) {
            if ((in.s_addr & ia->ia_netmask) == ia->ia_net) {
                return 1;
            }
        }
    } else {
        for (ia = in_ifaddrhead.tqh_first; ia != 0; ia = ia->ia_list.tqe_next) {
            if ((in.s_addr & ia->ia_subnetmask) == ia->ia_subnet) {
                return 1;
            }
        }
    }
    return 0;
}

#if FW_VERSION < 201
s32 in_canforward(struct in_addr in) {
    u32 net;

    if (((in.s_addr & __builtin_allegrex_wsbw(0xF0000000)) == __builtin_allegrex_wsbw(0xF0000000)) || IN_MULTICAST(in.s_addr)) {
        return 0;
    }
    if ((in.s_addr & __builtin_allegrex_wsbw(0x80000000)) == __builtin_allegrex_wsbw(0)) {
        net = in.s_addr & __builtin_allegrex_wsbw(0xFF000000);
        if (net == 0 || net == __builtin_allegrex_wsbw(127 << 24)) {
            return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", in_canforward);
#endif

#if FW_VERSION < 201
void in_socktrim(struct sockaddr_in *ap) {
    char *cplim = (char *)&ap->sin_addr;
    char *cp = (char *)(&ap->sin_addr + 1);

    ap->sin_len = 0;
    while (--cp >= cplim)
        if (*cp) {
            (ap)->sin_len = cp - (char *)(ap) + 1;
            break;
        }
}
#endif

INCLUDE_RODATA("nonmatchings/pspnet_inet_if_loop", D_0002B754);

#if FW_VERSION >= 151 && FW_VERSION < 201
char *func_00012550(struct in_addr ina) {
    ina.s_addr = __builtin_allegrex_wsbw(ina.s_addr);
    func_0002CCAC(D_0002CDB0, "%d.%d.%d.%d", ina.s_addr >> 24, (ina.s_addr >> 16) & 0xff,
                  (ina.s_addr >> 8) & 0xff, ina.s_addr & 0xff);
    return D_0002CDB0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
char *func_00012550(struct in_addr ina) {
    ina.s_addr = __builtin_allegrex_wsbw(ina.s_addr);
    sceNetSprintf(D_0002C5B0, "%d.%d.%d.%d", ina.s_addr >> 24, (ina.s_addr >> 16) & 0xff,
                  (ina.s_addr >> 8) & 0xff, ina.s_addr & 0xff);
    return D_0002C5B0;
}
#endif

#if FW_VERSION == 271
char *func_00012550(struct in_addr ina) {
    ina.s_addr = __builtin_allegrex_wsbw(ina.s_addr);
    sceNetSprintf(D_0002C560, "%d.%d.%d.%d", ina.s_addr >> 24, (ina.s_addr >> 16) & 0xff,
                  (ina.s_addr >> 8) & 0xff, ina.s_addr & 0xff);
    return D_0002C560;
}
#endif

#if FW_VERSION < 151
char *inet_ntoa(struct in_addr ina) {
    ina.s_addr = __builtin_allegrex_wsbw(ina.s_addr);
    func_0002CCAC(D_0002EBB0, "%d.%d.%d.%d", ina.s_addr >> 24, (ina.s_addr >> 16) & 0xff,
                  (ina.s_addr >> 8) & 0xff, ina.s_addr & 0xff);
    return D_0002EBB0;
}
#endif

#if FW_VERSION >= 282
char *func_000128AC(struct in_addr ina) {
    ina.s_addr = __builtin_allegrex_wsbw(ina.s_addr);
    sceNetSprintf(D_0002C560, "%d.%d.%d.%d", ina.s_addr >> 24, (ina.s_addr >> 16) & 0xff,
                  (ina.s_addr >> 8) & 0xff, ina.s_addr & 0xff);
    return D_0002C560;
}
#endif

void in_setmaxmtu(void) {
    struct in_ifaddr *ia;
    struct ifnet *ifp;
    u32 maxmtu = 0;

    for (ia = in_ifaddrhead.tqh_first; ia != NULL; ia = ia->ia_list.tqe_next) {
        if ((ifp = ia->ia_ifp) == NULL) {
            continue;
        }
        if ((ifp->if_flags & (IFF_UP | IFF_LOOPBACK)) != IFF_UP) {
            continue;
        }
        if (ifp->if_mtu > maxmtu) {
            maxmtu = ifp->if_mtu;
        }
    }
    if (maxmtu) {
        in_maxmtu = maxmtu;
    }
}

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00012A08);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_000129AC);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 151
static
#endif
__inline void in_purgemkludge(struct ifnet *ifp) {
    struct in_ifaddr *ia;

    for (ia = in_mk.tqh_first; ia != NULL; ia = ia->ia_list.tqe_next) {
        if (ia->ia_ifp != ifp)
            continue;
        if (ia->ia_list.tqe_next != NULL)
            ia->ia_list.tqe_next->ia_list.tqe_prev = ia->ia_list.tqe_prev;
        else
            in_mk.tqh_last = ia->ia_list.tqe_prev;
        *ia->ia_list.tqe_prev = ia->ia_list.tqe_next;
        if (--ia->ia_ifa.ifa_refcnt == 0)
            _sce_pspnet_ifafree(&ia->ia_ifa);
        break;
    }
}

void in_purgeif(struct ifnet *ifp) {
    struct ifaddr *ifa, *nifa;

    for (ifa = ifp->if_addrlist.tqh_first; ifa != NULL; ifa = nifa) {
        nifa = ifa->ifa_list.tqe_next;
        if (ifa->ifa_addr->sa_family != AF_INET)
            continue;
        in_purgeaddr((struct in_ifaddr *)ifa, ifp);
    }
    in_purgemkludge(ifp);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", in_purgeif);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_00012730(struct in_addr in, struct ifnet *ifp) {
    struct ifaddr *ifa;

    if (in.s_addr == __builtin_allegrex_wsbw(0xFFFFFFFF) ||
        in.s_addr == __builtin_allegrex_wsbw(0))
        return 1;
    if ((ifp->if_flags & 0x2) == 0)
        return 0;
#define ia ((struct in_ifaddr *)ifa)
    for (ifa = ifp->if_addrlist.tqh_first; ifa; ifa = ifa->ifa_list.tqe_next)
        if (ifa->ifa_addr->sa_family == AF_INET &&
            in.s_addr != ia->ia_addr.sin_addr.s_addr &&
            (in.s_addr == ia->ia_broadaddr.sin_addr.s_addr ||
             in.s_addr == ia->ia_netbroadcast.s_addr ||
             (D_0002C020 &&
              (in.s_addr == ia->ia_subnet ||
               in.s_addr == ia->ia_net))))
            return 1;
    return 0;
#undef ia
}

__inline void func_000127F4(struct ifnet *ifp) {
    struct in_ifaddr *ia;

    for (ia = in_mk.tqh_first; ia != NULL; ia = ia->ia_list.tqe_next) {
        if (ia->ia_ifp != ifp)
            continue;
        if (ia->ia_list.tqe_next != NULL)
            ia->ia_list.tqe_next->ia_list.tqe_prev = ia->ia_list.tqe_prev;
        else
            in_mk.tqh_last = ia->ia_list.tqe_prev;
        *ia->ia_list.tqe_prev = ia->ia_list.tqe_next;
        if (--ia->ia_ifa.ifa_refcnt == 0)
            _sce_pspnet_ifafree(&ia->ia_ifa);
        break;
    }
}
#endif

#if FW_VERSION < 151
s32 in_broadcast(struct in_addr in, struct ifnet *ifp) {
    struct ifaddr *ifa;

    if (in.s_addr == __builtin_allegrex_wsbw(0xFFFFFFFF) ||
        in.s_addr == __builtin_allegrex_wsbw(0))
        return 1;
    if ((ifp->if_flags & 0x2) == 0)
        return 0;
#define ia ((struct in_ifaddr *)ifa)
    for (ifa = ifp->if_addrlist.tqh_first; ifa; ifa = ifa->ifa_list.tqe_next)
        if (ifa->ifa_addr->sa_family == AF_INET &&
            in.s_addr != ia->ia_addr.sin_addr.s_addr &&
            (in.s_addr == ia->ia_broadaddr.sin_addr.s_addr ||
             in.s_addr == ia->ia_netbroadcast.s_addr ||
             (D_0002C020 &&
              (in.s_addr == ia->ia_subnet ||
               in.s_addr == ia->ia_net))))
            return 1;
    return 0;
#undef ia
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00012B9C);

INCLUDE_ASM("nonmatchings/pspnet_inet_if_loop", func_00012C60);
#endif
