/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION < 260
void tcp_segsize(struct tcpcb *tp, int *txsegsizep, int *rxsegsizep)
{
	struct inpcb *inp = tp->t_inpcb;
	struct rtentry *rt;
	struct ifnet *ifp;
	int size;
	int iphlen;

	switch (tp->t_family) {
	case AF_INET:
		iphlen = sizeof(struct ip);
		break;
	default:
		size = tcp_mssdflt;
		goto out;
	}

	if (inp)
		rt = in_pcbrtentry(inp);
	else
		rt = NULL;
	if (rt == NULL) {
		size = tcp_mssdflt;
		goto out;
	}

	ifp = rt->rt_ifp;

	size = tcp_mssdflt;
	if (tp->t_mtudisc && rt->rt_rmx.rmx_mtu != 0)
		size = rt->rt_rmx.rmx_mtu - iphlen - sizeof(struct tcphdr);
	else if (tp->t_mtudisc || ifp->if_flags & IFF_LOOPBACK)
		size = ifp->if_mtu - iphlen - sizeof(struct tcphdr);
	else if (inp && in_localaddr(inp->inp_faddr))
		size = ifp->if_mtu - iphlen - sizeof(struct tcphdr);
	size -= tcp_optlen(tp);
	if (inp) {
		size -= ip_optlen(inp);
	}

 out:
	*txsegsizep = min(tp->t_peermss, size);
	*rxsegsizep = min(tp->t_ourmss, size);

	if (*txsegsizep != tp->t_segsz) {
		if (*txsegsizep < tp->t_segsz) {
			tp->snd_cwnd = max((tp->snd_cwnd / tp->t_segsz)
					   * *txsegsizep, *txsegsizep);
			tp->snd_ssthresh = max((tp->snd_ssthresh / tp->t_segsz)
						* *txsegsizep, *txsegsizep);
		}
		tp->t_segsz = *txsegsizep;
	}
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", tcp_segsize);
#endif

#if FW_VERSION >= 282
void tcp_setpersist(struct tcpcb *tp) {
    s32 t = ((tp->t_srtt >> 2) + tp->t_rttvar) >> (1 + 2);
    s32 nticks;

    if (t < tp->t_rttmin) {
        t = tp->t_rttmin;
    }
    nticks = t * tcp_backoff[tp->t_rxtshift];
    if (nticks < TCPTV_PERSMIN) {
        nticks = TCPTV_PERSMIN;
    } else if (nticks > TCPTV_PERSMAX) {
        nticks = TCPTV_PERSMAX;
    }
    tp->t_timer[TCPT_PERSIST] = pfslowtimo_now + nticks;
    if (tp->t_rxtshift < TCP_MAXRXTSHIFT) {
        tp->t_rxtshift++;
    }
}

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00022450);
#endif

#if FW_VERSION < 201
void tcp_init(void) {
    s32 max_linkhdr;
    s32 max_protohdr;

    D_0002E8E4 = 3;
    tcp_cwm_burstsize = 4;
    tcp_mssdflt = 0x200;
    D_0002E8FC = 3;
    D_000302E4 = 0;
    tcp_cwm = 0;
    D_0002E900 = 1;
    D_0002E904 = 1;
    D_0002E908 = 1;
    D_0002E90C = 1;
    tcp_init_win = 1;
    tcp_do_newreno = 0;
    tcp_ack_on_push = 0;
    tcp_mss_ifmtu = 0;
    tcp_compat_42 = 0;
    tcp_iss_seq = 0;
    tcp_now = 0;
    func_0002C94C(&tcp_stat, 0, sizeof(tcp_stat));
    tcp_timer_init();
    in_pcbinit(&tcbtable, tcbhashsize, tcbhashsize);
    tcp_delacks.lh_first = NULL;
    sceNetIfhandle_lib_5FB31C72(&max_linkhdr, &max_protohdr, NULL, NULL);
    if (max_protohdr < (s32)(sizeof(struct ip) + sizeof(struct tcphdr)))
        max_protohdr = sizeof(struct ip) + sizeof(struct tcphdr);
    sceNetIfhandle_lib_62B20015(max_linkhdr, max_protohdr, 0, 0);
    icmp_mtudisc_callback_register((void *)tcp_mtudisc_callback);
    syn_cache_init();
}
#endif

#if FW_VERSION == 201
void tcp_init(void) {
    s32 max_linkhdr;
    s32 max_protohdr;

    D_0002C374 = 3;
    D_0002C384 = 4;
    tcp_mssdflt = 0x200;
    D_0002C38C = 3;
    D_0002DCE4 = 0;
    D_0002C610 = 0;
    D_0002C390 = 1;
    D_0002C394 = 1;
    D_0002C398 = 1;
    D_0002C39C = 1;
    tcp_init_win = 1;
    D_0002C614_v201 = 0;
    D_0002C618 = 0;
    tcp_mss_ifmtu = 0;
    tcp_compat_42 = 0;
    tcp_iss_seq = 0;
    tcp_now = 0;
    sceNetMemset(&tcp_stat, 0, sizeof(tcp_stat));
    tcp_timer_init();
    in_pcbinit(&tcbtable, D_0002C3A4, D_0002C3A4);
    tcp_delacks.lh_first = NULL;
    sceNetIfhandle_lib_5FB31C72(&max_linkhdr, &max_protohdr, NULL, NULL);
    if (max_protohdr < (s32)(sizeof(struct ip) + sizeof(struct tcphdr)))
        max_protohdr = sizeof(struct ip) + sizeof(struct tcphdr);
    sceNetIfhandle_lib_62B20015(max_linkhdr, max_protohdr, 0, 0);
    icmp_mtudisc_callback_register((void *)tcp_mtudisc_callback);
    syn_cache_init();
}
#endif

#if FW_VERSION >= 282
void tcp_init(void) {
    s32 max_linkhdr;
    s32 max_protohdr;

    D_0002C324 = 3;
    D_0002C334 = 4;
    tcp_mssdflt = 0x200;
    D_0002C33C = 3;
    D_0002DC94 = 0;
    D_0002C5C0 = 0;
    D_0002C340 = 1;
    D_0002C344 = 1;
    D_0002C348 = 1;
    D_0002C34C = 1;
    tcp_init_win = 1;
    D_0002C5C4 = 0;
    D_0002C5C8 = 0;
    D_0002C5CC = 0;
    tcp_compat_42 = 0;
    tcp_iss_seq = 0;
    tcp_now = 0;
    sceNetMemset(&tcp_stat, 0, sizeof(tcp_stat));
    func_000244B0();
    in_pcbinit(&tcbtable, D_0002C354, D_0002C354);
    tcp_delacks.lh_first = NULL;
    sceNetIfhandle_lib_5FB31C72(&max_linkhdr, &max_protohdr, NULL, NULL);
    if (max_protohdr < (s32)(sizeof(struct ip) + sizeof(struct tcphdr)))
        max_protohdr = sizeof(struct ip) + sizeof(struct tcphdr);
    sceNetIfhandle_lib_62B20015(max_linkhdr, max_protohdr, 0, 0);
    icmp_mtudisc_callback_register((void *)tcp_mtudisc_callback);
    syn_cache_init();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void tcp_init(void) {
    s32 max_linkhdr;
    s32 max_protohdr;

    D_0002C404 = 3;
    D_0002C414 = 4;
    tcp_mssdflt = 0x200;
    D_0002C41C = 3;
    D_0002DD74 = 0;
    D_0002C6A0 = 0;
    D_0002C420 = 1;
    D_0002C424 = 1;
    D_0002C428 = 1;
    D_0002C42C = 1;
    tcp_init_win = 1;
    D_0002C614_v201 = 0;
    D_0002C6A8 = 0;
    tcp_mss_ifmtu = 0;
    tcp_compat_42 = 0;
    tcp_iss_seq = 0;
    tcp_now = 0;
    sceNetMemset(&tcp_stat, 0, sizeof(tcp_stat));
    tcp_timer_init();
    in_pcbinit(&tcbtable, D_0002C434, D_0002C434);
    tcp_delacks.lh_first = NULL;
    sceNetIfhandle_lib_5FB31C72(&max_linkhdr, &max_protohdr, NULL, NULL);
    if (max_protohdr < (s32)(sizeof(struct ip) + sizeof(struct tcphdr)))
        max_protohdr = sizeof(struct ip) + sizeof(struct tcphdr);
    sceNetIfhandle_lib_62B20015(max_linkhdr, max_protohdr, 0, 0);
    icmp_mtudisc_callback_register((void *)tcp_mtudisc_callback);
    syn_cache_init();
}
#endif

#if FW_VERSION < 201
struct mbuf *tcp_template(struct tcpcb *tp) {
    struct inpcb *inp = tp->t_inpcb;
    struct tcphdr *n;
    struct mbuf *m;
    s32 hlen;

    switch (tp->t_family) {
    case AF_INET:
        hlen = sizeof(struct ip);
        if (inp)
            break;
        return NULL;
    default:
        hlen = 0;
        return NULL;
    }
    m = tp->t_template;
    if (m && m->m_len == hlen + sizeof(struct tcphdr))
        ;
    else {
        if (m)
            sceNetMFreem(m);
        m = tp->t_template = NULL;
        MGETHDR(m, M_DONTWAIT, MT_HEADER);
        if (m && hlen + sizeof(struct tcphdr) > MHLEN) {
            MCLGET(m, M_DONTWAIT);
            if ((m->m_flags & M_EXT) == 0) {
                sceNetMFree(m);
                m = NULL;
            }
        }
        if (m == NULL)
            return NULL;
        m->m_pkthdr.len = m->m_len = hlen + sizeof(struct tcphdr);
    }
    memset(mtod(m, u8 *), 0, m->m_len);
    switch (tp->t_family) {
    case AF_INET: {
        struct ipovly *ipov;
        mtod(m, struct ip *)->ip_hl_v = (mtod(m, struct ip *)->ip_hl_v & 0xF) | (4 << 4);
        ipov = mtod(m, struct ipovly *);
        ipov->ih_pr = 6;
        ipov->ih_len = htons(sizeof(struct tcphdr));
        if (inp) {
            ipov->ih_src = inp->inp_laddr;
            ipov->ih_dst = inp->inp_faddr;
        }
        break;
    }
    }
    n = (struct tcphdr *)(mtod(m, u8 *) + hlen);
    if (inp) {
        n->th_sport = inp->inp_lport;
        n->th_dport = inp->inp_fport;
    }
    n->th_seq = 0;
    n->th_ack = 0;
    n->th_x2_off = 5 << 4;
    n->th_flags = 0;
    n->th_win = 0;
    n->th_sum = 0;
    n->th_urp = 0;
    return m;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", tcp_template);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00022714);
#endif

#if FW_VERSION < 201
s32 tcp_respond(struct tcpcb *tp, struct mbuf *template, struct mbuf *m, struct tcphdr *th0, u32 ack, u32 seq, s32 flags) {
    s32 tlen;
    s32 win = 0;
    struct route *ro;
    s32 error = 0;
    struct ip *ip;
    struct tcphdr *th = NULL;
    s32 family;
    s32 max_linkhdr;
    u32 thlen;
    s32 hdrlen;
    s32 iphlen = sizeof(struct ip);

    sceNetIfhandle_lib_5FB31C72(&max_linkhdr, NULL, NULL, NULL);

    if (tp && (flags & 4) == 0 && tp->t_inpcb != NULL) {
        struct socket *so = tp->t_inpcb->inp_socket;
        s32 a = so->so_rcv.sb_hiwat - so->so_rcv.sb_cc;
        s32 b = so->so_rcv.sb_mbmax - so->so_rcv.sb_mbcnt;
        win = a < b ? a : b;
    }

    if (m == NULL) {
        if (template == NULL)
            return 0x16;
        switch (mtod(template, struct ip *)->ip_hl_v >> 4) {
        case 4:
            family = 2;
            break;
        default:
            return 0x6A;
        }
        MGETHDR(m, M_DONTWAIT, MT_HEADER);
        if (m != NULL) {
            MCLGET(m, M_DONTWAIT);
            if ((m->m_flags & M_EXT) == 0) {
                sceNetMFree(m);
                m = NULL;
            }
        }
        if (m == NULL)
            return 0x69;
        m->m_data += max_linkhdr;
        tlen = tcp_compat_42 ? 1 : 0;
        flags = 0x10;
        func_0002C9B8(mtod(template, void *), mtod(m, void *), template->m_len);
        ip = mtod(m, struct ip *);
        th = (struct tcphdr *)(ip + 1);
    } else {
        if ((m->m_flags & M_PKTHDR) == 0) {
            sceNetMFreem(m);
            return 0x16;
        }
        switch (mtod(m, struct ip *)->ip_hl_v >> 4) {
        case 4:
            family = 2;
            break;
        default:
            sceNetMFreem(m);
            return 0x6A;
        }
        ip = mtod(m, struct ip *);
        {
            u32 x;
            if ((flags & 2) && (x = (th0->th_x2_off >> 4) << 2) >= sizeof(struct tcphdr))
                thlen = x;
            else
                thlen = sizeof(struct tcphdr);
        }
        hdrlen = sizeof(struct ip) + thlen;
        if (m->m_len > hdrlen && (m->m_flags & M_EXT) == 0 && (u8 *)ip + sizeof(struct ip) == (u8 *)th0) {
            m->m_len = hdrlen;
            sceNetMFreem(m->m_next);
            m->m_next = NULL;
        } else {
            struct mbuf *n;
            MGETHDR(n, M_DONTWAIT, MT_HEADER);
            if (n == NULL) {
                sceNetMFreem(m);
                return 0x69;
            }
            if ((u32)((max_linkhdr + iphlen) + thlen) > 0xD0) {
                MCLGET(n, M_DONTWAIT);
                if ((n->m_flags & M_EXT) == 0) {
                    sceNetMFreem(n);
                    n = NULL;
                }
            }
            if (n == NULL) {
                sceNetMFreem(m);
                return 0x69;
            }
            n->m_len = hdrlen;
            n->m_data += max_linkhdr;
            sceNetMCopyback(n, 0, sizeof(struct ip), mtod(m, void *));
            sceNetMCopyback(n, sizeof(struct ip), thlen, th0);
            sceNetMFreem(m);
            m = n;
        }
        switch (family) {
        case 2: {
            struct in_addr tmp;
            ip = mtod(m, struct ip *);
            ip->ip_p = 6;
            th = (struct tcphdr *)(ip + 1);
            tmp = ip->ip_dst;
            ip->ip_dst = ip->ip_src;
            ip->ip_src = tmp;
            ip->ip_p = 6;
            break;
        }
        }
        {
            u16 x = th->th_dport;
            th->th_dport = th->th_sport;
            th->th_sport = x;
        }
        tlen = 0;
    }

    th->th_seq = htonl(seq);
    th->th_ack = htonl(ack);
    ((struct tcphdr_bf *)th)->th_x2 = 0;
    if ((flags & 2) == 0) {
        if (tp)
            win >>= tp->rcv_scale;
        if (win > 0xFFFF)
            win = 0xFFFF;
        th->th_win = htons((u16)win);
        th->th_x2_off = 0x50;
        tlen += sizeof(struct tcphdr);
    } else {
        tlen += ((struct tcphdr_bf *)th)->th_off << 2;
    }

    {
        s32 len = tlen + sizeof(struct ip);
        m->m_len = len;
        m->m_pkthdr.len = len;
        m->m_pkthdr.rcvif = NULL;
        th->th_flags = flags;
        th->th_urp = 0;

        switch (family) {
        case 2: {
            struct ipovly *ipov = (struct ipovly *)ip; /* CAST-EXCEPTION: NetBSD 1.5 tcp_subr.c */
            memset(ipov->ih_x1, 0, sizeof(ipov->ih_x1));
            ipov->ih_len = htons((u16)tlen);
            th->th_sum = 0;
            th->th_sum = in_cksum(m, len);
            ip->ip_len = len;
            ip->ip_ttl = D_0002E7B0;
            break;
        }
        }
    }

    if (tp && tp->t_inpcb)
        ro = &tp->t_inpcb->inp_route;
    else
        ro = NULL;

    switch (family) {
    case 2:
        error = ip_output(m, NULL, ro, (tp && tp->t_mtudisc) ? 0x400 : 0, NULL);
        break;
    default:
        error = 0x6A;
        break;
    }
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", tcp_respond);
#endif

#if FW_VERSION < 201
struct tcpcb *tcp_newtcpcb(s32 family, struct inpcb *inp) {
    struct tcpcb *tp;

    switch (family) {
    case AF_INET:
        break;
    default:
        return NULL;
    }
    tp = sceNetMallocInternal(sizeof(struct tcpcb));
    if (tp == NULL) {
        return NULL;
    }
    bzero(tp, sizeof(struct tcpcb));
    tp->segq = NULL;
    tp->timeq = NULL;
    tp->t_family = family;
    tp->t_peermss = tcp_mssdflt;
    tp->t_ourmss = tcp_mssdflt;
    tp->t_segsz = tcp_mssdflt;
    LIST_INIT(&tp->t_sc);
    tp->t_flags = 0;
    if (D_0002E900 && D_0002E908) {
        tp->t_flags |= 0x20; /* TF_REQ_SCALE */
    }
    if (D_0002E900 && D_0002E90C) {
        tp->t_flags |= 0x80; /* TF_REQ_TSTMP */
    }
    if (D_0002E904 == 2) {
        tp->t_flags |= 0x800; /* TF_WILL_SACK */
    } else if (D_0002E904 == 1) {
        tp->t_flags |= 0x800 | 0x2000; /* TF_WILL_SACK | TF_IGNR_RXSACK */
    }
    tp->t_flags |= 0x1000; /* TF_CANT_TXSACK */
    switch (family) {
    case AF_INET:
        tp->t_inpcb = inp;
        tp->t_mtudisc = ip_mtudisc;
        break;
    }
    tp->t_srtt = 0;
    tp->t_rttvar = D_0002E8FC * 2 << (2 + 2 - 1);
    tp->t_rttmin = 2;
    tp->t_rxtcur = ((tp->t_srtt >> 3) + tp->t_rttvar) >> 2;
    if (tp->t_rxtcur < 2) {
        tp->t_rxtcur = 2;
    } else if (tp->t_rxtcur > 128) {
        tp->t_rxtcur = 128;
    }
    tp->snd_cwnd = 65535 << 14;
    tp->snd_ssthresh = 65535 << 14;
    if (family == AF_INET) {
        inp->inp_ip.ip_ttl = D_0002E7B0;
        inp->inp_ppcb = tp;
    }
    return tp;
}
#endif

#if FW_VERSION == 201
struct tcpcb *tcp_newtcpcb(s32 family, struct inpcb *inp) {
    struct tcpcb *tp;

    switch (family) {
    case AF_INET:
        break;
    default:
        return NULL;
    }
    tp = sceNetMallocInternal(sizeof(struct tcpcb));
    if (tp == NULL) {
        return NULL;
    }
    bzero(tp, sizeof(struct tcpcb));
    tp->segq = NULL;
    tp->timeq = NULL;
    tp->t_family = family;
    tp->t_peermss = tcp_mssdflt;
    tp->t_ourmss = tcp_mssdflt;
    tp->t_segsz = tcp_mssdflt;
    LIST_INIT(&tp->t_sc);
    tp->t_flags = 0;
    if (D_0002C390 && D_0002C398) {
        tp->t_flags |= 0x20; /* TF_REQ_SCALE */
    }
    if (D_0002C390 && D_0002C39C) {
        tp->t_flags |= 0x80; /* TF_REQ_TSTMP */
    }
    if (D_0002C394 == 2) {
        tp->t_flags |= 0x800; /* TF_WILL_SACK */
    } else if (D_0002C394 == 1) {
        tp->t_flags |= 0x800 | 0x2000; /* TF_WILL_SACK | TF_IGNR_RXSACK */
    }
    tp->t_flags |= 0x1000; /* TF_CANT_TXSACK */
    switch (family) {
    case AF_INET:
        tp->t_inpcb = inp;
        tp->t_mtudisc = ip_mtudisc;
        break;
    }
    tp->t_srtt = 0;
    tp->t_rttvar = D_0002C38C * 2 << (2 + 2 - 1);
    tp->t_rttmin = 2;
    tp->t_rxtcur = ((tp->t_srtt >> 3) + tp->t_rttvar) >> 2;
    if (tp->t_rxtcur < 2) {
        tp->t_rxtcur = 2;
    } else if (tp->t_rxtcur > 128) {
        tp->t_rxtcur = 128;
    }
    tp->snd_cwnd = 65535 << 14;
    tp->snd_ssthresh = 65535 << 14;
    if (family == AF_INET) {
        inp->inp_ip.ip_ttl = D_0002C240;
        inp->inp_ppcb = tp;
    }
    return tp;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
struct tcpcb *tcp_newtcpcb(s32 family, struct inpcb *inp) {
    struct tcpcb *tp;

    switch (family) {
    case AF_INET:
        break;
    default:
        return NULL;
    }
    tp = sceNetMallocInternal(sizeof(struct tcpcb));
    if (tp == NULL) {
        return NULL;
    }
    bzero(tp, sizeof(struct tcpcb));
    tp->segq = NULL;
    tp->timeq = NULL;
    tp->t_family = family;
    tp->t_peermss = tcp_mssdflt;
    tp->t_ourmss = tcp_mssdflt;
    tp->t_segsz = tcp_mssdflt;
    LIST_INIT(&tp->t_sc);
    tp->t_flags = 0;
    if (D_0002C420 && D_0002C428) {
        tp->t_flags |= 0x20; /* TF_REQ_SCALE */
    }
    if (D_0002C420 && D_0002C42C) {
        tp->t_flags |= 0x80; /* TF_REQ_TSTMP */
    }
    if (D_0002C424 == 2) {
        tp->t_flags |= 0x800; /* TF_WILL_SACK */
    } else if (D_0002C424 == 1) {
        tp->t_flags |= 0x800 | 0x2000; /* TF_WILL_SACK | TF_IGNR_RXSACK */
    }
    tp->t_flags |= 0x1000; /* TF_CANT_TXSACK */
    switch (family) {
    case AF_INET:
        tp->t_inpcb = inp;
        tp->t_mtudisc = ip_mtudisc;
        break;
    }
    tp->t_srtt = 0;
    tp->t_rttvar = D_0002C41C * 2 << (2 + 2 - 1);
    tp->t_rttmin = 2;
    tp->t_rxtcur = ((tp->t_srtt >> 3) + tp->t_rttvar) >> 2;
    if (tp->t_rxtcur < 2) {
        tp->t_rxtcur = 2;
    } else if (tp->t_rxtcur > 128) {
        tp->t_rxtcur = 128;
    }
    tp->snd_cwnd = 65535 << 14;
    tp->snd_ssthresh = 65535 << 14;
    if (family == AF_INET) {
        inp->inp_ip.ip_ttl = D_0002C240;
        inp->inp_ppcb = tp;
    }
    return tp;
}
#endif

#if FW_VERSION >= 282
struct tcpcb *tcp_newtcpcb(s32 family, struct inpcb *inp) {
    struct tcpcb *tp;

    switch (family) {
    case AF_INET:
        break;
    default:
        return NULL;
    }
    tp = sceNetMallocInternal(sizeof(struct tcpcb));
    if (tp == NULL) {
        return NULL;
    }
    bzero(tp, sizeof(struct tcpcb));
    tp->segq = NULL;
    tp->timeq = NULL;
    tp->t_family = family;
    tp->t_peermss = tcp_mssdflt;
    tp->t_ourmss = tcp_mssdflt;
    tp->t_segsz = tcp_mssdflt;
    LIST_INIT(&tp->t_sc);
    tp->t_flags = 0;
    if (D_0002C340 && D_0002C348) {
        tp->t_flags |= 0x20; /* TF_REQ_SCALE */
    }
    if (D_0002C340 && D_0002C34C) {
        tp->t_flags |= 0x80; /* TF_REQ_TSTMP */
    }
    if (D_0002C344 == 2) {
        tp->t_flags |= 0x800; /* TF_WILL_SACK */
    } else if (D_0002C344 == 1) {
        tp->t_flags |= 0x800 | 0x2000; /* TF_WILL_SACK | TF_IGNR_RXSACK */
    }
    tp->t_flags |= 0x1000; /* TF_CANT_TXSACK */
    switch (family) {
    case AF_INET:
        tp->t_inpcb = inp;
        tp->t_mtudisc = ip_mtudisc;
        break;
    }
    tp->t_srtt = 0;
    tp->t_rttvar = D_0002C33C * 2 << (2 + 2 - 1);
    tp->t_rttmin = 2;
    tp->t_rxtcur = ((tp->t_srtt >> 3) + tp->t_rttvar) >> 2;
    if (tp->t_rxtcur < 2) {
        tp->t_rxtcur = 2;
    } else if (tp->t_rxtcur > 128) {
        tp->t_rxtcur = 128;
    }
    tp->snd_cwnd = 65535 << 14;
    tp->snd_ssthresh = 65535 << 14;
    if (family == AF_INET) {
        inp->inp_ip.ip_ttl = D_0002C1F0;
        inp->inp_ppcb = tp;
    }
    return tp;
}
#endif

#if FW_VERSION < 153
struct tcpcb *tcp_close(struct tcpcb *tp) {
    struct inpcb *inp;
    struct socket *so;
    struct rtentry *rt;
    struct route *ro;
    s32 s;

    inp = tp->t_inpcb;
    so = NULL;
    ro = NULL;
    if (inp) {
        so = inp->inp_socket;
        ro = &inp->inp_route;
    }
    if ((s32)(tp->iss + so->so_snd.sb_hiwat * 16 - tp->snd_max) < 0 &&
        ro && (rt = ro->ro_rt) &&
        ((struct sockaddr_in *)rt->rt_nodes[0].rn_key)->sin_addr.s_addr != __builtin_allegrex_wsbw(0)) {
        u32 i = 0;

        if ((rt->rt_rmx.rmx_locks & RTV_RTT) == 0) {
            i = tp->t_srtt * ((1000000 / 2) >> (3 + 2));
            if (rt->rt_rmx.rmx_rtt && i) {
                rt->rt_rmx.rmx_rtt = (rt->rt_rmx.rmx_rtt + i) / 2;
            } else {
                rt->rt_rmx.rmx_rtt = i;
            }
        }
        if ((rt->rt_rmx.rmx_locks & RTV_RTTVAR) == 0) {
            i = tp->t_rttvar * ((1000000 / 2) >> (2 + 2));
            if (rt->rt_rmx.rmx_rttvar && i) {
                rt->rt_rmx.rmx_rttvar = (rt->rt_rmx.rmx_rttvar + i) / 2;
            } else {
                rt->rt_rmx.rmx_rttvar = i;
            }
        }
        if (((rt->rt_rmx.rmx_locks & RTV_SSTHRESH) == 0 &&
             (i = tp->snd_ssthresh) && rt->rt_rmx.rmx_ssthresh) ||
            i < (rt->rt_rmx.rmx_sendpipe / 2)) {
            i = (i + tp->t_segsz / 2) / tp->t_segsz;
            if (i < 2) {
                i = 2;
            }
            i *= (u32)(tp->t_segsz + 0x28 /* sizeof(struct tcpiphdr) */);
            if (rt->rt_rmx.rmx_ssthresh) {
                rt->rt_rmx.rmx_ssthresh = (rt->rt_rmx.rmx_ssthresh + i) / 2;
            } else {
                rt->rt_rmx.rmx_ssthresh = i;
            }
        }
    }
    s = _sce_pspnet_spllock();
    if ((tp->t_flags & 0x4000) == 0) { /* TF_REASSEMBLING */
        tp->t_flags |= 0x4000;
    }
    _sce_pspnet_splunlock(s);
    (void)tcp_freeq(tp);
#if FW_VERSION >= 151
    TCP_REASS_UNLOCK(tp);
#else
    s = _sce_pspnet_spllock();
    tp->t_flags &= ~0x4000;
    _sce_pspnet_splunlock(s);
#endif
    if (tp->t_flags & 0x2) { /* TF_DELACK */
        tp->t_flags &= ~0x2;
        LIST_REMOVE(tp, t_delack);
    }
    syn_cache_cleanup(tp);
    if (tp->t_template) {
        sceNetMFree(tp->t_template);
        tp->t_template = NULL;
    }
    sceNetFreeInternal(tp);
    if (inp) {
        inp->inp_ppcb = NULL;
        soisdisconnected(so);
        in_pcbdetach(inp);
    }
    tcp_stat.tcps_closed++;
    return NULL;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", tcp_close);
#endif

#if FW_VERSION < 282
s32 tcp_freeq(struct tcpcb *tp) {
    struct ipqent *qe;
    s32 rv = 0;

    while ((qe = tp->segq) != NULL) {
        LIST_REMOVE(qe, ipqe_q);
        LIST_REMOVE(qe, ipqe_timeq);
        sceNetMFreem(qe->ipqe_m);
        sceNetFreeInternal(qe);
        rv = 1;
    }
    return rv;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00022F68);
#endif

#if FW_VERSION <= 152
#if FW_VERSION >= 151
void *func_00022F68(int cmd, struct sockaddr *sa, void *v)
#else
void *func_00024C00(int cmd, struct sockaddr *sa, void *v)
#endif
{
    struct ip *ip = v;
    struct tcphdr *th;
    struct icmp *icp;
    void (*notify)(struct inpcb *, int) = tcp_notify;
    int err;
    int nmatch;

    if (sa->sa_family != AF_INET ||
        sa->sa_len != sizeof(struct sockaddr_in))
        return NULL;
    if ((unsigned)cmd >= 21)
        return NULL;
    err = inetctlerrmap[cmd];
    if (cmd == 4)
        notify = tcp_quench;
    else if ((unsigned)(cmd - 14) < 4)
        notify = in_rtchange, ip = 0;
    else if (cmd == 5 && ip && (ip->ip_hl_v & 0xF0) == 0x40) {
        th = (struct tcphdr *)((u8 *)ip + ((ip->ip_hl_v & 0xF) << 2));
        if (in_pcblookup_connect(&tcbtable, ip->ip_dst, th->th_dport,
            ip->ip_src, th->th_sport) == NULL)
            return NULL;

        icp = (struct icmp *)((u8 *)ip - 8);
        icmp_mtudisc(icp, ip->ip_dst);
        return NULL;
    } else if (cmd == 6)
        ip = 0;
    else if (err == 0)
        return NULL;
    if (ip && (ip->ip_hl_v & 0xF0) == 0x40 && sa->sa_family == AF_INET) {
        th = (struct tcphdr *)((u8 *)ip + ((ip->ip_hl_v & 0xF) << 2));
        nmatch = in_pcbnotify(&tcbtable, ((struct sockaddr_in *)sa)->sin_addr,
            th->th_dport, ip->ip_src, th->th_sport, err, notify);
        if (nmatch == 0 && syn_cache_count &&
            (inetctlerrmap[cmd] == 0x76 ||
            inetctlerrmap[cmd] == 0x72 ||
            inetctlerrmap[cmd] == 0x75)) {
            struct sockaddr_in sin;
            memset(&sin, 0, sizeof(sin));
            sin.sin_len = sizeof(sin);
            sin.sin_family = AF_INET;
            sin.sin_port = th->th_sport;
            sin.sin_addr = ip->ip_src;
            syn_cache_unreach((struct sockaddr *)&sin, sa, th);
        }
    } else
        in_pcbnotifyall(&tcbtable, ((struct sockaddr_in *)sa)->sin_addr, err,
            notify);
    return NULL;
}
#endif

#if FW_VERSION >= 282
s32 func_000232C0(struct Unk_func_000232C0_0 *arg0) {
    s32 var_v0;
    struct Unk_func_000232C0_temp_v1 *temp_v1;
    struct Unk_func_000232C0_temp_v1_2 *temp_v1_2;
    struct Unk_func_000232C0_var_s0 *var_s0;

    var_v0 = 0;
    var_s0 = arg0->unk4;
    if (var_s0 != NULL) {
        do {
            temp_v1 = var_s0->unk0;
            if (temp_v1 != NULL) {
                temp_v1->unk4 = (void **) var_s0->unk4;
            }
            *var_s0->unk4 = temp_v1;
            temp_v1_2 = var_s0->unk14;
            if (temp_v1_2 != NULL) {
                temp_v1_2->unk18 = (void **) var_s0->unk18;
            }
            *var_s0->unk18 = temp_v1_2;
            sceNetMFreem(var_s0->unkC);
            sceNetFreeInternal(var_s0);
            var_s0 = arg0->unk4;
            var_v0 = 1;
        } while (var_s0 != NULL);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00023344);
#endif

void tcp_mss_from_peer(struct tcpcb *tp, s32 offer) {
    struct socket *so;
    struct rtentry *rt;
    u32 bufsize;
    s32 mss;

    so = NULL;
    rt = NULL;
    if (tp->t_inpcb) {
        so = tp->t_inpcb->inp_socket;
        rt = in_pcbrtentry(tp->t_inpcb);
    }
    mss = tcp_mssdflt;
    if (offer) {
        mss = offer;
    }
    mss = max(mss, 32);
    tp->t_peermss = mss;
    mss -= tcp_optlen(tp);
    if (tp->t_inpcb) {
        mss -= ip_optlen(tp->t_inpcb);
    }
    if (rt != NULL && rt->rt_rmx.rmx_sendpipe != 0) {
        bufsize = rt->rt_rmx.rmx_sendpipe;
    } else {
        bufsize = so->so_snd.sb_hiwat;
    }
    if (bufsize < mss) {
        mss = bufsize;
    } else {
        bufsize = roundup(bufsize, mss);
        if (bufsize > 0x40000) {
            bufsize = 0x40000;
        }
        (void)sbreserve(&so->so_snd, bufsize);
    }
    tp->t_segsz = mss;
    if (rt != NULL && rt->rt_rmx.rmx_ssthresh) {
        tp->snd_ssthresh = max(2 * mss, rt->rt_rmx.rmx_ssthresh);
    }
}

void tcp_rmx_rtt(struct tcpcb *tp) {
    struct rtentry *rt = NULL;
    s32 rtt;

    if (tp->t_inpcb) {
        rt = in_pcbrtentry(tp->t_inpcb);
    }
    if (rt == NULL) {
        return;
    }
    if (tp->t_srtt == 0 && (rtt = rt->rt_rmx.rmx_rtt)) {
        if (rt->rt_rmx.rmx_locks & RTV_RTT) {
            TCPT_RANGESET(tp->t_rttmin, rtt / (1000000 / 2), 2, 128);
        }
        tp->t_srtt = rtt / ((1000000 / 2) >> (3 + 2));
        if (rt->rt_rmx.rmx_rttvar) {
            tp->t_rttvar = rt->rt_rmx.rmx_rttvar / ((1000000 / 2) >> (2 + 2));
        } else {
            tp->t_rttvar = tp->t_srtt >> (3 - 2);
        }
        TCPT_RANGESET(tp->t_rxtcur, ((tp->t_srtt >> 2) + tp->t_rttvar) >> (1 + 2), tp->t_rttmin, 128);
    }
}

s32 tcp_optlen(struct tcpcb *tp)
{
	if ((tp->t_flags & (TF_REQ_TSTMP|TF_RCVD_TSTMP|TF_NOOPT)) ==
	    (TF_REQ_TSTMP|TF_RCVD_TSTMP))
		return TCPOLEN_TSTAMP_APPA;
	else
		return 0;
}

struct tcpcb *tcp_drop(struct tcpcb *tp, s32 errno) {
    struct socket *so;

    if (tp->t_inpcb) {
        so = tp->t_inpcb->inp_socket;
    } else {
        return NULL;
    }
    if (TCPS_HAVERCVDSYN(tp->t_state)) {
        tp->t_state = TCPS_CLOSED;
        (void)tcp_output(tp);
        tcp_stat.tcps_drops++;
    } else {
        tcp_stat.tcps_conndrops++;
    }
    if (errno == 116 /* ETIMEDOUT */ && tp->t_softerror) {
        errno = tp->t_softerror;
    }
    so->so_error = errno;
    return tcp_close(tp);
}

#if FW_VERSION < 282
void tcp_drain(void)
{
    struct inpcb *inp;
    struct tcpcb *tp;
    s32 s;

    inp = tcbtable.inpt_queue.cqh_first;
    if (inp)
    for (; inp != (struct inpcb *)&tcbtable.inpt_queue; inp = inp->inp_queue.cqe_next) {
        if ((tp = (struct tcpcb *)inp->inp_ppcb) != NULL) {
            s = _sce_pspnet_spllock();
            if (tp->t_flags & 0x4000) {
                _sce_pspnet_splunlock(s);
            } else {
                tp->t_flags |= 0x4000;
                _sce_pspnet_splunlock(s);
                if (tcp_freeq(tp))
                    tcp_stat.tcps_connsdrained++;
                TCP_REASS_UNLOCK(tp);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", tcp_drain);
#endif

void tcp_notify(struct inpcb *inp, s32 error) {
    struct tcpcb *tp = (struct tcpcb *)inp->inp_ppcb;
    struct socket *so = inp->inp_socket;

    if (tp->t_state == TCPS_ESTABLISHED &&
        (error == 118 /* EHOSTUNREACH */ || error == 114 /* ENETUNREACH */ || error == 117 /* EHOSTDOWN */)) {
        return;
    } else if (TCPS_HAVEESTABLISHED(tp->t_state) == 0 && tp->t_rxtshift > 3 && tp->t_softerror) {
        so->so_error = error;
    } else {
        tp->t_softerror = error;
    }
    _sce_pspnet_wakeup(&so->so_timeo);
    sorwakeup(so);
    sowwakeup(so);
}

#if FW_VERSION < 282
void tcp_quench(struct inpcb *inp, s32 errno)
{
	struct tcpcb *tp = (struct tcpcb *)inp->inp_ppcb;

	if (tp)
		tp->snd_cwnd = tp->t_segsz;
}

void tcp_mtudisc_callback(struct in_addr addr) {
    in_pcbnotifyall(&tcbtable, addr, 0x7A, tcp_mtudisc);
}

void tcp_mtudisc(struct inpcb *inp, s32 errno) {
    struct tcpcb *tp = (struct tcpcb *)inp->inp_ppcb;
    struct rtentry *rt = in_pcbrtentry(inp);

    if (tp != 0) {
        if (rt != 0) {
            if ((rt->rt_flags & RTF_HOST) == 0) {
                in_rtchange(inp, errno);
                if ((rt = in_pcbrtentry(inp)) == 0) {
                    return;
                }
            }
            if (rt->rt_rmx.rmx_mtu != 0) {
                tp->snd_cwnd = TCP_INITIAL_WINDOW(tcp_init_win, rt->rt_rmx.rmx_mtu);
            }
        }
        tp->snd_nxt = tp->snd_una;
        tcp_output(tp);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00023CD0);
#endif

#if FW_VERSION < 250
u32 tcp_mss_to_advertise(struct ifnet *ifp, s32 af) {
    u32 mss = 0;
    u32 hdrsiz;

    if (ifp != NULL)
        mss = ifp->if_mtu;
    if (tcp_mss_ifmtu == 0)
        mss = max(in_maxmtu, mss);
    switch (af) {
    case AF_INET:
        hdrsiz = sizeof(struct ip);
        break;
    default:
        hdrsiz = 0;
        break;
    }
    hdrsiz += sizeof(struct tcphdr);
    if (mss > hdrsiz)
        mss -= hdrsiz;
    mss = max((u32)tcp_mssdflt, mss);
    return (mss);
}
#endif

#if FW_VERSION >= 282
void func_00023AB8(struct Unk_func_00023AB8_0 *arg0) {
    struct Unk_func_00023AB8_temp_v1 *temp_v1;

    temp_v1 = arg0->unk10;
    if (temp_v1 != NULL) {
        temp_v1->unk78 = (s32) temp_v1->unk26;
    }
}

void tcp_mtudisc_callback(struct in_addr addr) {
    in_pcbnotifyall(&tcbtable, addr, 0x7A, tcp_mtudisc);
}

void tcp_mtudisc(struct inpcb *inp, s32 errno) {
    struct tcpcb *tp = (struct tcpcb *)inp->inp_ppcb;
    struct rtentry *rt = in_pcbrtentry(inp);

    if (tp != 0) {
        if (rt != 0) {
            if ((rt->rt_flags & RTF_HOST) == 0) {
                in_rtchange(inp, errno);
                if ((rt = in_pcbrtentry(inp)) == 0) {
                    return;
                }
            }
            if (rt->rt_rmx.rmx_mtu != 0) {
                tp->snd_cwnd = TCP_INITIAL_WINDOW(tcp_init_win, rt->rt_rmx.rmx_mtu);
            }
        }
        tp->snd_nxt = tp->snd_una;
        tcp_output(tp);
    }
}

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00023BD8);
#endif

void tcp_established(struct tcpcb *tp) {
    struct socket *so;
    struct rtentry *rt;
    u32 bufsize;

    so = NULL;
    rt = NULL;
    if (tp->t_inpcb) {
        so = tp->t_inpcb->inp_socket;
        rt = in_pcbrtentry(tp->t_inpcb);
    }
    tp->t_state = TCPS_ESTABLISHED;
    tp->t_timer[TCPT_KEEP] = pfslowtimo_now + tcp_keepidle;
    if (rt != NULL && rt->rt_rmx.rmx_recvpipe != 0) {
        bufsize = rt->rt_rmx.rmx_recvpipe;
    } else {
        bufsize = so->so_rcv.sb_hiwat;
    }
    if (bufsize > tp->t_ourmss) {
        bufsize = roundup(bufsize, tp->t_ourmss);
        if (bufsize > 0x40000) {
            bufsize = 0x40000;
        }
        (void)sbreserve(&so->so_rcv, bufsize);
    }
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00023D1C);
#else
u32 tcp_new_iss(void *m, u32 len, u32 addin) {
    u32 tcp_iss;

    tcp_iss = sceNetRand();
    if (addin != 0) {
        tcp_iss &= 0xFFFFFF;
        tcp_iss += addin + 0x1000000;
    } else {
        tcp_iss &= 0xFFFFFF;
        tcp_iss += tcp_iss_seq;
        tcp_iss_seq += 0x1000000;
    }
    if (tcp_compat_42) {
        if (tcp_iss >= 0x80000000) {
            tcp_iss &= 0x7FFFFFFF;
        }
    }
    return tcp_iss;
}
#endif

void tcp_slowtimo(void) {
    struct inpcb *inp, *ninp;
    struct tcpcb *tp;
    s32 s;
    s32 i;
    s32 skip, mask;

    skip = mask = 0;

    s = _sce_pspnet_spllock();
    tcp_maxidle = tcp_keepcnt * tcp_keepintvl;
    mask |= 1;
    inp = tcbtable.inpt_queue.cqh_first;
    if (inp == (struct inpcb *)0) {
        skip |= 1;
        goto dotcb6;
    }
    for (; inp != (struct inpcb *)&tcbtable.inpt_queue; inp = ninp) {
        ninp = inp->inp_queue.cqe_next;
        tp = (struct tcpcb *)inp->inp_ppcb;
        if (tp == 0 || tp->t_state == 1)
            continue;
        for (i = 0; i < 4; i++) {
            if (tp->t_timer[i] != 0 && !(pfslowtimo_now < (u32)tp->t_timer[i])) {
                tp->t_timer[i] = 0;
                (void)tcp_usrreq(tp->t_inpcb->inp_socket, 19, (struct mbuf *)0,
                                 (struct mbuf *)i, (struct mbuf *)0);
                if ((ninp == (void *)&tcbtable.inpt_queue &&
                     tcbtable.inpt_queue.cqh_last != inp) ||
                    ninp->inp_queue.cqe_prev != inp)
                    goto tpgone;
            }
        }
        tp->t_idle++;
        if (tp->t_rtt)
            tp->t_rtt++;
tpgone:
        ;
    }
dotcb6:
    if (mask == skip)
        goto done;
    tcp_iss_seq += 0x1000000;
    tcp_now++;
    if (++syn_cache_last >= tcp_syn_cache_interval) {
        syn_cache_timer();
        syn_cache_last = 0;
    }
done:
    _sce_pspnet_splunlock(s);
}

struct tcpcb *tcp_timers(struct tcpcb *tp, s32 timer) {
    s16 rto;

    switch (timer) {
    case 3:
        if (tp->t_state != 10 &&
            ((tcp_maxidle == 0) || (tp->t_idle <= tcp_maxidle)))
            tp->t_timer[3] = pfslowtimo_now + tcp_keepintvl;
        else
            tp = tcp_close(tp);
        break;

    case 0:
        if (++tp->t_rxtshift > 12) {
            tp->t_rxtshift = 12;
            tcp_stat.tcps_timeoutdrop++;
            tp = tcp_drop(tp, tp->t_softerror ? tp->t_softerror : 0x74);
            break;
        }
        tcp_stat.tcps_rexmttimeo++;
        rto = ((tp->t_srtt >> 3) + tp->t_rttvar) >> 2;
        if (rto < tp->t_rttmin)
            rto = tp->t_rttmin;
        TCPT_RANGESET(tp->t_rxtcur, rto * tcp_backoff[tp->t_rxtshift], tp->t_rttmin, 128);
        tp->t_timer[0] = pfslowtimo_now + tp->t_rxtcur;
        if (ip_mtudisc && tp->t_rxtshift > 12 / 6) {
            tcp_stat.tcps_pmtublackhole++;
            if (tp->t_inpcb)
                tp->t_mtudisc = 0;
        }
        if (tp->t_rxtshift > 12 / 4) {
            if (tp->t_inpcb)
                in_losing(tp->t_inpcb);
            tp->t_rttvar += (tp->t_srtt >> 3);
            tp->t_srtt = 0;
        }
        tp->snd_nxt = tp->snd_una;
        tp->t_rtt = 0;
        if (tp->t_state == 2)
            tp->t_flags |= 0x400;
        {
            u32 win = min(tp->snd_wnd, tp->snd_cwnd) / 2 / tp->t_segsz;
            if (win < 2)
                win = 2;
            tp->snd_cwnd = tp->t_segsz;
            tp->snd_ssthresh = win * tp->t_segsz;
            tp->t_dupacks = 0;
        }
        (void)tcp_output(tp);
        break;

    case 1:
        rto = ((tp->t_srtt >> 3) + tp->t_rttvar) >> 2;
        if (rto < tp->t_rttmin)
            rto = tp->t_rttmin;
        if (tp->t_rxtshift == 12 &&
            (tp->t_idle >= tcp_maxpersistidle ||
             tp->t_idle >= rto * tcp_totbackoff)) {
            tcp_stat.tcps_persistdrops++;
            tp = tcp_drop(tp, 0x74);
            break;
        }
        tcp_stat.tcps_persisttimeo++;
        tcp_setpersist(tp);
        tp->t_force = 1;
        (void)tcp_output(tp);
        tp->t_force = 0;
        break;

    case 2: {
        struct socket *so = NULL;

        tcp_stat.tcps_keeptimeo++;
        if (TCPS_HAVEESTABLISHED(tp->t_state) == 0)
            goto dropit;
        if (tp->t_inpcb)
            so = tp->t_inpcb->inp_socket;
        if (so->so_options & 0x8 && tp->t_state <= 5) {
            if ((tcp_maxidle > 0) &&
                (tp->t_idle >= tcp_keepidle + tcp_maxidle))
                goto dropit;
            tcp_stat.tcps_keepprobe++;
            if (tcp_compat_42) {
                (void)tcp_respond(tp, tp->t_template, (struct mbuf *)NULL, NULL,
                                    tp->rcv_nxt - 1, tp->snd_una - 1, 0);
            } else {
                (void)tcp_respond(tp, tp->t_template, (struct mbuf *)NULL, NULL,
                                    tp->rcv_nxt, tp->snd_una - 1, 0);
            }
            tp->t_timer[2] = pfslowtimo_now + tcp_keepintvl;
        } else
            tp->t_timer[2] = pfslowtimo_now + tcp_keepidle;
        break;
    }
    dropit:
        tcp_stat.tcps_keepdrops++;
        tp = tcp_drop(tp, 0x74);
        break;
    }
    return (tp);
}

void tcp_fasttimo(void) {
    s32 s = _sce_pspnet_spllock();
    struct tcpcb *tp, *next;
    for (tp = tcp_delacks.lh_first; tp != NULL; tp = next) {
        next = tp->t_delack.le_next;
        tp->t_flags |= 0x1; /* TF_ACKNOW */
        tcp_output(tp);
    }
    _sce_pspnet_splunlock(s);
}

void tcp_canceltimers(u8 *arg0) {
    s32 i;
    u32 *p = (u32 *)(arg0 + 8);
    for (i = 3; i >= 0; i--) {
        *p++ = 0;
    }
}

#if FW_VERSION < 282
void tcp_timer_init(void) {
    tcp_keepidle = 0x3840;
    tcp_totbackoff = 0x1FF;
    tcp_keepintvl = 0x96;
    tcp_keepcnt = 8;
    tcp_maxpersistidle = 0x3840;
    tcp_maxidle = 0;
    syn_cache_last = 0;
}
#else
void func_000244B0(void) {
    tcp_keepidle = 0x3840;
    tcp_totbackoff = 0x1FF;
    tcp_keepintvl = 0x96;
    tcp_keepcnt = 8;
    tcp_maxpersistidle = 0x3840;
    tcp_maxidle = 0;
    syn_cache_last = 0;
}
#endif

#if FW_VERSION < 201
s32 tcp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    struct tcpcb *tp = NULL;
    s32 s;
    s32 error = 0;
    s32 family;

    family = so->so_proto->pr_domain->dom_family;
    if (req == 11) {
        switch (family) {
        case AF_INET:
            return (in_control(so, (s32)m, (void *)nam, (struct ifnet *)control));
        default:
            return 0x6A;
        }
    }
    if (req == 22) {
        switch (family) {
        case AF_INET:
            in_purgeif((struct ifnet *)control);
            in_pcbpurgeif(&tcbtable, (struct ifnet *)control);
            break;
        default:
            return (0x6A);
        }
        return (0);
    }
    s = _sce_pspnet_spllock();
    switch (family) {
    case AF_INET:
        inp = (struct inpcb *)so->so_pcb;
        break;
    default:
        _sce_pspnet_splunlock(s);
        return 0x6A;
    }
    if (inp == 0 && req != 0) {
        error = 0x16;
        goto release;
    }
    if (inp)
        tp = (struct tcpcb *)inp->inp_ppcb;

    switch (req) {
    case 0:
        if (inp != 0) {
            error = 0x7F;
            break;
        }
        error = tcp_attach(so);
        if (error)
            break;
        if ((so->so_options & 0x80) && so->so_linger == 0)
            so->so_linger = 120;
        break;
    case 1:
        tp = tcp_disconnect(tp);
        break;
    case 2:
        switch (family) {
        case AF_INET:
            error = in_pcbbind(inp, nam);
            break;
        }
        break;
    case 3:
        if (inp && inp->inp_lport == 0) {
            error = in_pcbbind(inp, (struct mbuf *)0);
            if (error)
                break;
        }
        tp->t_state = 1;
        break;
    case 4:
        if (inp) {
            if (inp->inp_lport == 0) {
                error = in_pcbbind(inp, (struct mbuf *)0);
                if (error)
                    break;
            }
            error = in_pcbconnect(inp, nam);
        }
        if (error)
            break;
        tp->t_template = tcp_template(tp);
        if (tp->t_template == 0) {
            if (inp)
                in_pcbdisconnect(inp);
            error = 0x69;
            break;
        }
        while (tp->request_r_scale < 14 &&
               (0xFFFF << tp->request_r_scale) < so->so_rcv.sb_hiwat)
            tp->request_r_scale++;
        soisconnecting(so);
        tcp_stat.tcps_connattempt++;
        tp->t_state = 2;
        tp->t_timer[2] = pfslowtimo_now + 150;
        tp->iss = tcp_new_iss(tp, sizeof(struct tcpcb), 0);
        tp->snd_una = tp->snd_nxt = tp->snd_max = tp->snd_up = tp->snd_recover = tp->iss;
        error = tcp_output(tp);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        tp = tcp_disconnect(tp);
        break;
    case 5:
        if (inp)
            in_setpeeraddr(inp, nam);
        break;
    case 7:
        socantsendmore(so);
        tp = tcp_usrclosed(tp);
        if (tp)
            error = tcp_output(tp);
        break;
    case 8:
        (void)tcp_output(tp);
        break;
    case 9:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        sbappend(&so->so_snd, m);
        error = tcp_output(tp);
        break;
    case 10:
        tp = tcp_drop(tp, 0x71);
        break;
    case 12:
        _sce_pspnet_splunlock(s);
        return (0);
    case 13:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        if ((so->so_oobmark == 0 &&
             (so->so_state & SS_RCVATMARK) == 0) ||
            so->so_options & 0x100 ||
            tp->t_oobflags & 0x2) {
            error = 0x16;
            break;
        }
        if ((tp->t_oobflags & 0x1) == 0) {
            error = 0xB;
            break;
        }
        m->m_len = 1;
        *mtod(m, char *) = tp->t_iobc;
        if (((s32)nam & 0x2) == 0)
            tp->t_oobflags ^= (0x1 | 0x2);
        break;
    case 14:
        if (sbspace(&so->so_snd) < -512) {
            sceNetMFreem(m);
            error = 0x69;
            break;
        }
        sbappend(&so->so_snd, m);
        tp->snd_up = tp->snd_una + so->so_snd.sb_cc;
        tp->t_force = 1;
        error = tcp_output(tp);
        tp->t_force = 0;
        break;
    case 15:
        if (inp)
            in_setsockaddr(inp, nam);
        break;
    case 16:
        if (inp)
            in_setpeeraddr(inp, nam);
        break;
    case 19:
        tp = tcp_timers(tp, (s32)nam);
        break;
    default:
        break;
    }

release:
    _sce_pspnet_splunlock(s);
    return (error);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 tcp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    struct tcpcb *tp = NULL;
    s32 s;
    s32 error = 0;
    s32 family;

    family = so->so_proto->pr_domain->dom_family;
    if (req == 11) {
        switch (family) {
        case AF_INET:
            return (func_00010D50(so, (s32)m, (void *)nam, (struct ifnet *)control));
        default:
            return 0x6A;
        }
    }
    if (req == 22) {
        switch (family) {
        case AF_INET:
            in_purgeif((struct ifnet *)control);
            in_pcbpurgeif(&tcbtable, (struct ifnet *)control);
            break;
        default:
            return (0x6A);
        }
        return (0);
    }
    s = _sce_pspnet_spllock();
    switch (family) {
    case AF_INET:
        inp = (struct inpcb *)so->so_pcb;
        break;
    default:
        _sce_pspnet_splunlock(s);
        return 0x6A;
    }
    if (inp == 0 && req != 0) {
        error = 0x16;
        goto release;
    }
    if (inp)
        tp = (struct tcpcb *)inp->inp_ppcb;

    switch (req) {
    case 0:
        if (inp != 0) {
            error = 0x7F;
            break;
        }
        error = tcp_attach(so);
        if (error)
            break;
        if ((so->so_options & 0x80) && so->so_linger == 0)
            so->so_linger = 120;
        break;
    case 1:
        tp = tcp_disconnect(tp);
        break;
    case 2:
        switch (family) {
        case AF_INET:
            error = in_pcbbind(inp, nam);
            break;
        }
        break;
    case 3:
        if (inp && inp->inp_lport == 0) {
            error = in_pcbbind(inp, (struct mbuf *)0);
            if (error)
                break;
        }
        tp->t_state = 1;
        break;
    case 4:
        if (inp) {
            if (inp->inp_lport == 0) {
                error = in_pcbbind(inp, (struct mbuf *)0);
                if (error)
                    break;
            }
            error = in_pcbconnect(inp, nam);
        }
        if (error)
            break;
        tp->t_template = tcp_template(tp);
        if (tp->t_template == 0) {
            if (inp)
                in_pcbdisconnect(inp);
            error = 0x69;
            break;
        }
        while (tp->request_r_scale < 14 &&
               (0xFFFF << tp->request_r_scale) < so->so_rcv.sb_hiwat)
            tp->request_r_scale++;
        soisconnecting(so);
        tcp_stat.tcps_connattempt++;
        tp->t_state = 2;
        tp->t_timer[2] = pfslowtimo_now + 150;
        tp->iss = tcp_new_iss(tp, sizeof(struct tcpcb), 0);
        tp->snd_una = tp->snd_nxt = tp->snd_max = tp->snd_up = tp->snd_recover = tp->iss;
        error = tcp_output(tp);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        tp = tcp_disconnect(tp);
        break;
    case 5:
        if (inp)
            func_000142CC(inp, nam);
        break;
    case 7:
        socantsendmore(so);
        tp = tcp_usrclosed(tp);
        if (tp)
            error = tcp_output(tp);
        break;
    case 8:
        (void)tcp_output(tp);
        break;
    case 9:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        sbappend(&so->so_snd, m);
        error = tcp_output(tp);
        break;
    case 10:
        tp = tcp_drop(tp, 0x71);
        break;
    case 12:
        _sce_pspnet_splunlock(s);
        return (0);
    case 13:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        if ((so->so_oobmark == 0 &&
             (so->so_state & SS_RCVATMARK) == 0) ||
            so->so_options & 0x100 ||
            tp->t_oobflags & 0x2) {
            error = 0x16;
            break;
        }
        if ((tp->t_oobflags & 0x1) == 0) {
            error = 0xB;
            break;
        }
        m->m_len = 1;
        *mtod(m, char *) = tp->t_iobc;
        if (((s32)nam & 0x2) == 0)
            tp->t_oobflags ^= (0x1 | 0x2);
        break;
    case 14:
        if (sbspace(&so->so_snd) < -512) {
            sceNetMFreem(m);
            error = 0x69;
            break;
        }
        sbappend(&so->so_snd, m);
        tp->snd_up = tp->snd_una + so->so_snd.sb_cc;
        tp->t_force = 1;
        error = tcp_output(tp);
        tp->t_force = 0;
        break;
    case 15:
        if (inp)
            func_00014260(inp, nam);
        break;
    case 16:
        if (inp)
            func_000142CC(inp, nam);
        break;
    case 19:
        tp = tcp_timers(tp, (s32)nam);
        break;
    default:
        break;
    }

release:
    _sce_pspnet_splunlock(s);
    return (error);
}
#endif

#if FW_VERSION >= 282
s32 tcp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    struct tcpcb *tp = NULL;
    s32 s;
    s32 error = 0;
    s32 family;

    family = so->so_proto->pr_domain->dom_family;
    if (req == 11) {
        switch (family) {
        case AF_INET:
            return (func_00010C08(so, (s32)m, (void *)nam, (struct ifnet *)control));
        default:
            return 0x6A;
        }
    }
    if (req == 22) {
        switch (family) {
        case AF_INET:
            in_purgeif((struct ifnet *)control);
            in_pcbpurgeif(&tcbtable, (struct ifnet *)control);
            break;
        default:
            return (0x6A);
        }
        return (0);
    }
    s = _sce_pspnet_spllock();
    switch (family) {
    case AF_INET:
        inp = (struct inpcb *)so->so_pcb;
        break;
    default:
        _sce_pspnet_splunlock(s);
        return 0x6A;
    }
    if (inp == 0 && req != 0) {
        error = 0x16;
        goto release;
    }
    if (inp)
        tp = (struct tcpcb *)inp->inp_ppcb;

    switch (req) {
    case 0:
        if (inp != 0) {
            error = 0x7F;
            break;
        }
        error = tcp_attach(so);
        if (error)
            break;
        if ((so->so_options & 0x80) && so->so_linger == 0)
            so->so_linger = 120;
        break;
    case 1:
        tp = tcp_disconnect(tp);
        break;
    case 2:
        switch (family) {
        case AF_INET:
            error = in_pcbbind(inp, nam);
            break;
        }
        break;
    case 3:
        if (inp && inp->inp_lport == 0) {
            error = in_pcbbind(inp, (struct mbuf *)0);
            if (error)
                break;
        }
        tp->t_state = 1;
        break;
    case 4:
        if (inp) {
            if (inp->inp_lport == 0) {
                error = in_pcbbind(inp, (struct mbuf *)0);
                if (error)
                    break;
            }
            error = func_0001358C(inp, nam);
        }
        if (error)
            break;
        tp->t_template = func_00022714(tp);
        if (tp->t_template == 0) {
            if (inp)
                in_pcbdisconnect(inp);
            error = 0x69;
            break;
        }
        while (tp->request_r_scale < 14 &&
               (0xFFFF << tp->request_r_scale) < so->so_rcv.sb_hiwat)
            tp->request_r_scale++;
        func_00005778(so);
        tcp_stat.tcps_connattempt++;
        tp->t_state = 2;
        tp->t_timer[2] = pfslowtimo_now + 150;
        tp->iss = func_00023D1C(tp, sizeof(struct tcpcb), 0);
        tp->snd_una = tp->snd_nxt = tp->snd_max = tp->snd_up = tp->snd_recover = tp->iss;
        error = tcp_output(tp);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        tp = tcp_disconnect(tp);
        break;
    case 5:
        if (inp)
            func_00014258(inp, nam);
        break;
    case 7:
        func_0000588C(so);
        tp = tcp_usrclosed(tp);
        if (tp)
            error = tcp_output(tp);
        break;
    case 8:
        (void)tcp_output(tp);
        break;
    case 9:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        sbappend(&so->so_snd, m);
        error = tcp_output(tp);
        break;
    case 10:
        tp = tcp_drop(tp, 0x71);
        break;
    case 12:
        _sce_pspnet_splunlock(s);
        return (0);
    case 13:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        if ((so->so_oobmark == 0 &&
             (so->so_state & SS_RCVATMARK) == 0) ||
            so->so_options & 0x100 ||
            tp->t_oobflags & 0x2) {
            error = 0x16;
            break;
        }
        if ((tp->t_oobflags & 0x1) == 0) {
            error = 0xB;
            break;
        }
        m->m_len = 1;
        *mtod(m, char *) = tp->t_iobc;
        if (((s32)nam & 0x2) == 0)
            tp->t_oobflags ^= (0x1 | 0x2);
        break;
    case 14:
        if (sbspace(&so->so_snd) < -512) {
            sceNetMFreem(m);
            error = 0x69;
            break;
        }
        sbappend(&so->so_snd, m);
        tp->snd_up = tp->snd_una + so->so_snd.sb_cc;
        tp->t_force = 1;
        error = tcp_output(tp);
        tp->t_force = 0;
        break;
    case 15:
        if (inp)
            func_000141EC(inp, nam);
        break;
    case 16:
        if (inp)
            func_00014258(inp, nam);
        break;
    case 19:
        tp = tcp_timers(tp, (s32)nam);
        break;
    default:
        break;
    }

release:
    _sce_pspnet_splunlock(s);
    return (error);
}
#endif

#if FW_VERSION == 271
s32 tcp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    struct tcpcb *tp = NULL;
    s32 s;
    s32 error = 0;
    s32 family;

    family = so->so_proto->pr_domain->dom_family;
    if (req == 11) {
        switch (family) {
        case AF_INET:
            return (func_00010D50(so, (s32)m, (void *)nam, (struct ifnet *)control));
        default:
            return 0x6A;
        }
    }
    if (req == 22) {
        switch (family) {
        case AF_INET:
            in_purgeif((struct ifnet *)control);
            in_pcbpurgeif(&tcbtable, (struct ifnet *)control);
            break;
        default:
            return (0x6A);
        }
        return (0);
    }
    s = _sce_pspnet_spllock();
    switch (family) {
    case AF_INET:
        inp = (struct inpcb *)so->so_pcb;
        break;
    default:
        _sce_pspnet_splunlock(s);
        return 0x6A;
    }
    if (inp == 0 && req != 0) {
        error = 0x16;
        goto release;
    }
    if (inp)
        tp = (struct tcpcb *)inp->inp_ppcb;

    switch (req) {
    case 0:
        if (inp != 0) {
            error = 0x7F;
            break;
        }
        error = tcp_attach(so);
        if (error)
            break;
        if ((so->so_options & 0x80) && so->so_linger == 0)
            so->so_linger = 120;
        break;
    case 1:
        tp = tcp_disconnect(tp);
        break;
    case 2:
        switch (family) {
        case AF_INET:
            error = in_pcbbind(inp, nam);
            break;
        }
        break;
    case 3:
        if (inp && inp->inp_lport == 0) {
            error = in_pcbbind(inp, (struct mbuf *)0);
            if (error)
                break;
        }
        tp->t_state = 1;
        break;
    case 4:
        if (inp) {
            if (inp->inp_lport == 0) {
                error = in_pcbbind(inp, (struct mbuf *)0);
                if (error)
                    break;
            }
            error = in_pcbconnect(inp, nam);
        }
        if (error)
            break;
        tp->t_template = tcp_template(tp);
        if (tp->t_template == 0) {
            if (inp)
                in_pcbdisconnect(inp);
            error = 0x69;
            break;
        }
        while (tp->request_r_scale < 14 &&
               (0xFFFF << tp->request_r_scale) < so->so_rcv.sb_hiwat)
            tp->request_r_scale++;
        soisconnecting(so);
        tcp_stat.tcps_connattempt++;
        tp->t_state = 2;
        tp->t_timer[2] = pfslowtimo_now + 150;
        tp->iss = func_00023D1C(tp, sizeof(struct tcpcb), 0);
        tp->snd_una = tp->snd_nxt = tp->snd_max = tp->snd_up = tp->snd_recover = tp->iss;
        error = tcp_output(tp);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        tp = tcp_disconnect(tp);
        break;
    case 5:
        if (inp)
            func_000142CC(inp, nam);
        break;
    case 7:
        socantsendmore(so);
        tp = tcp_usrclosed(tp);
        if (tp)
            error = tcp_output(tp);
        break;
    case 8:
        (void)tcp_output(tp);
        break;
    case 9:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        sbappend(&so->so_snd, m);
        error = tcp_output(tp);
        break;
    case 10:
        tp = tcp_drop(tp, 0x71);
        break;
    case 12:
        _sce_pspnet_splunlock(s);
        return (0);
    case 13:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        if ((so->so_oobmark == 0 &&
             (so->so_state & SS_RCVATMARK) == 0) ||
            so->so_options & 0x100 ||
            tp->t_oobflags & 0x2) {
            error = 0x16;
            break;
        }
        if ((tp->t_oobflags & 0x1) == 0) {
            error = 0xB;
            break;
        }
        m->m_len = 1;
        *mtod(m, char *) = tp->t_iobc;
        if (((s32)nam & 0x2) == 0)
            tp->t_oobflags ^= (0x1 | 0x2);
        break;
    case 14:
        if (sbspace(&so->so_snd) < -512) {
            sceNetMFreem(m);
            error = 0x69;
            break;
        }
        sbappend(&so->so_snd, m);
        tp->snd_up = tp->snd_una + so->so_snd.sb_cc;
        tp->t_force = 1;
        error = tcp_output(tp);
        tp->t_force = 0;
        break;
    case 15:
        if (inp)
            func_00014260(inp, nam);
        break;
    case 16:
        if (inp)
            func_000142CC(inp, nam);
        break;
    case 19:
        tp = tcp_timers(tp, (s32)nam);
        break;
    default:
        break;
    }

release:
    _sce_pspnet_splunlock(s);
    return (error);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00024B04);
#endif

#if FW_VERSION < 250
s32 tcp_ctloutput(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **mp) {
    s32 error = 0, s;
    struct inpcb *inp;
    struct tcpcb *tp;
    struct mbuf *m;
    s32 i;
    s32 family;

    family = so->so_proto->pr_domain->dom_family;
    s = _sce_pspnet_spllock();
    switch (family) {
    case AF_INET:
        inp = (struct inpcb *)so->so_pcb;
        break;
    default:
        _sce_pspnet_splunlock(s);
        return 0x6A;
    }
    if (inp == NULL) {
        _sce_pspnet_splunlock(s);
        if (op == 1 && *mp)
            (void)sceNetMFree(*mp);
        return (0x68);
    }
    if (level != 6) {
        switch (family) {
        case AF_INET:
            error = ip_ctloutput(op, so, level, optname, mp);
            break;
        }
        _sce_pspnet_splunlock(s);
        return (error);
    }
    if (inp)
        tp = (struct tcpcb *)inp->inp_ppcb;
    else
        tp = NULL;

    switch (op) {
    case 1:
        m = *mp;
        switch (optname) {
        case 1:
            if (m == NULL || m->m_len < SSIZEOF(s32))
                error = 0x16;
            else if (*mtod(m, s32 *))
                tp->t_flags |= 0x4;
            else
                tp->t_flags &= ~0x4;
            break;
        case 2:
            if (m && (i = *mtod(m, s32 *)) > 0 && i <= tp->t_peermss)
                tp->t_peermss = i;
            else
                error = 0x16;
            break;
        default:
            error = 0x6D;
            break;
        }
        if (m)
            (void)sceNetMFree(m);
        break;
    case 0:
        *mp = m = sceNetMGet(0, 4);
        if (m == NULL) {
            error = 0x69;
            break;
        }
        m->m_len = sizeof(s32);
        switch (optname) {
        case 1:
            *mtod(m, s32 *) = tp->t_flags & 0x4;
            break;
        case 2:
            *mtod(m, s32 *) = tp->t_peermss;
            break;
        default:
            error = 0x6D;
            break;
        }
        break;
    }
    _sce_pspnet_splunlock(s);
    return (error);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_000249FC);
#endif

s32 tcp_attach(struct socket *so) {
    struct tcpcb *tp;
    struct inpcb *inp;
    s32 error;
    s32 family;

    family = so->so_proto->pr_domain->dom_family;
    if (so->so_snd.sb_hiwat == 0 || so->so_rcv.sb_hiwat == 0) {
        error = soreserve(so, tcp_sendspace, tcp_recvspace);
        if (error)
            return (error);
    }
    if (family != AF_INET)
        return (0x6A);
    error = in_pcballoc(so, &tcbtable);
    if (error)
        return (error);
    inp = (struct inpcb *)so->so_pcb;
    if (inp)
        tp = tcp_newtcpcb(family, inp);
    else
        tp = NULL;
    if (tp == 0) {
        s32 nofd = so->so_state & 0x1;
        so->so_state &= ~0x1;
        if (inp)
            in_pcbdetach(inp);
        so->so_state |= nofd;
        return (0x69);
    }
    tp->t_state = 0;
    return (0);
}

struct tcpcb *tcp_disconnect(struct tcpcb *tp) {
    struct socket *so;

    if (tp->t_inpcb)
        so = tp->t_inpcb->inp_socket;
    else
        so = NULL;

    if (tp->t_state < 4)
        tp = tcp_close(tp);
    else if ((so->so_options & 0x80) && so->so_linger == 0)
        tp = tcp_drop(tp, 0);
    else {
        soisdisconnecting(so);
        sbflush(&so->so_rcv);
        tp = tcp_usrclosed(tp);
        if (tp)
            (void)tcp_output(tp);
    }
    return (tp);
}

struct tcpcb *tcp_usrclosed(struct tcpcb *tp) {
    switch (tp->t_state) {
    case 0:
    case 1:
    case 2:
        tp->t_state = 0;
        tp = tcp_close(tp);
        break;
    case 3:
    case 4:
        tp->t_state = 6;
        break;
    case 5:
        tp->t_state = 8;
        break;
    }
    if (tp && tp->t_state >= 9) {
        struct socket *so;

        if (tp->t_inpcb)
            so = tp->t_inpcb->inp_socket;
        else
            so = NULL;
        soisdisconnected(so);
        if ((tp->t_state == 9) && (tcp_maxidle > 0))
            tp->t_timer[3] = pfslowtimo_now + tcp_maxidle;
    }
    return (tp);
}

#if FW_VERSION < 271
s32 tcp_sysctl(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen) {
    if (namelen != 1)
        return (0x14);

    if (name[0] < SCMP(0x1A) && tcp_ctlvars[name[0]].valid) {
        if (tcp_ctlvars[name[0]].rdonly)
            return (sysctl_rdint(oldp, oldlenp, newp, tcp_ctlvars[name[0]].num));
        else
            return (sysctl_int(oldp, oldlenp, newp, newlen, tcp_ctlvars[name[0]].var));
    }
    switch (name[0]) {
    case 0x19:
        return (sysctl_rdstruct(oldp, oldlenp, newp, &tcp_stat, sizeof(tcp_stat)));
    default:
        return (0x6D);
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", tcp_sysctl);
#endif

#if FW_VERSION < 271
void func_00026930(void) {
    tcp_sendspace = 0x4000;
    tcp_recvspace = 0x4000;
}
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pppoe_init(const char *ethname) {
    s32 s, s2, ret;

    s = _sce_pspnet_spllock();
    ret = func_0002B640(ethname);
    if (ret < 0)
        goto fail;
    ret = _sce_pspnet_start_of_pppoe_module_in_netintr(func_00028E80);
    if (ret < 0)
        goto undo;
    ret = func_00009968((s32)func_000299E4);
    if (ret < 0)
        goto undo;
    _sce_pspnet_splunlock(s);
    return 0;

undo:
    s2 = _sce_pspnet_spllock();
    func_00009984();
    _sce_pspnet_stop_of_pppoe_module_in_netintr();
    func_00028D50();
    _sce_pspnet_splunlock(s2);
fail:
    _sce_pspnet_splunlock(s);
    return ret;
}

s32 _sce_pspnet_pppoe_term(void) {
    s32 temp_s0;

    temp_s0 = _sce_pspnet_spllock();
    func_00009984();
    _sce_pspnet_stop_of_pppoe_module_in_netintr();
    func_00028D50();
    _sce_pspnet_splunlock(temp_s0);
    return 0;
}

void func_00024FB0(struct ifnet *ifp, struct mbuf *m) {
    struct ppp_header *h = NULL;
    struct ifqueue *inq = 0;
    u16 protocol;
    s32 s;
    struct sppp *sp = (struct sppp *)ifp;

    if (ifp->if_flags & IFF_UP) {
        ifp->if_data.ifi_ibytes += m->m_pkthdr.len + sp->pp_framebytes;
    }

    if (m->m_pkthdr.len <= 4) {
    drop:
        ++ifp->if_data.ifi_ierrors;
        ++ifp->if_data.ifi_iqdrops;
        sceNetMFreem(m);
        return;
    }

    if (sp->pp_flags & 0x20) {
        memcpy_i(&protocol, mtod(m, void *), 2);
        protocol = ntohs(protocol);
        sceNetMAdj(m, 2);
    } else {
        h = mtod(m, struct ppp_header *);
        sceNetMAdj(m, 4);
        if (h->address != 0xFF)
            goto drop;
        if (h->control != 3)
            goto drop;
        protocol = h->control;
    }

    switch (protocol) {
    default:
        if (sp->state[IDX_LCP] == STATE_OPENED) {
            u16 prot = htons(protocol);
            func_00025638(sp, 0xC021, 8, ++sp->pp_seq[IDX_LCP], m->m_pkthdr.len + 2, &prot);
        }
        ++ifp->if_data.ifi_noproto;
        goto drop;
    case 0xC021:
        func_00027304(&lcp, sp, m);
        sceNetMFreem(m);
        return;
    case 0xC023:
        if (sp->pp_phase >= SPPP_PHASE_AUTHENTICATE)
            func_00026F58(sp, m);
        sceNetMFreem(m);
        return;
    case 0xC223:
        if (sp->pp_phase >= SPPP_PHASE_AUTHENTICATE)
            func_00026D7C(sp, m);
        sceNetMFreem(m);
        return;
    case 0x8021:
        if (sp->pp_phase == SPPP_PHASE_NETWORK)
            func_00027304(&ipcp, sp, m);
        sceNetMFreem(m);
        return;
    case 0x21:
        if (sp->state[IDX_IPCP] == STATE_OPENED) {
            _sce_pspnet_schednetintr(2);
            inq = sceNetInet_lib_D7928A6D();
        }
        break;
    }

    if (!(ifp->if_flags & IFF_UP) || !inq)
        goto drop;

    s = _sce_pspnet_spllock();
    if (inq->ifq_len >= inq->ifq_maxlen) {
        inq->ifq_drops++;
        _sce_pspnet_splunlock(s);
        goto drop;
    }
    m->m_nextpkt = NULL;
    if (inq->ifq_tail == NULL)
        inq->ifq_head = m;
    else
        inq->ifq_tail->m_nextpkt = m;
    inq->ifq_tail = m;
    inq->ifq_len++;
    _sce_pspnet_splunlock(s);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00024FB0);
#endif

void sppp_flush(struct sppp *sp) {
    struct mbuf *m;

    for (;;) {
        IF_DEQUEUE(&sp->pp_if.if_snd, m);
        if (m == NULL) {
            break;
        }
        sceNetMFreem(m);
    }
    for (;;) {
        IF_DEQUEUE(&sp->pp_cpq, m);
        if (m == NULL) {
            break;
        }
        sceNetMFreem(m);
    }
}

struct mbuf *sppp_dequeue(struct sppp *sp) {
    struct mbuf *m;
    s32 s;

    s = _sce_pspnet_spllock();
    IF_DEQUEUE(&sp->pp_cpq, m);
    if (m == NULL && sppp_ncp_check(sp)) {
        IF_DEQUEUE(&sp->pp_if.if_snd, m);
    }
    _sce_pspnet_splunlock(s);
    return m;
}

s32 func_000253FC(struct ifnet *ifp, u32 cmd, void *data) {
    struct ifreq_int *ifr = data;
    struct sppp *sp = (struct sppp *)ifp;
    s32 s, error = 0, going_up, going_down;

    s = _sce_pspnet_spllock();
    switch (cmd) {
    case 0x8040691A:
    case 0x8020690E:
        break;

    case 0x8020690C:
        _sce_pspnet_if_up(ifp);
        /* fall through... */

    case 0x80206910:
        going_up = (ifp->if_flags & (IFF_UP | 0x40)) == IFF_UP;
        going_down = (ifp->if_flags & (IFF_UP | 0x40)) == 0x40;
        if (going_up | going_down)
            lcp.Close(sp);
        if (going_up) {
            ifp->if_flags |= 0x40;
            lcp.Open(sp);
        } else if (going_down) {
            sppp_flush(sp);
            ifp->if_flags &= ~0x40;
        }
        break;

    case 0x8020697F:
        if (ifr->ifr_int < 128 || ifr->ifr_int > sp->lcp_their_mru)
            error = 0x16;
        else
            ifp->if_mtu = ifr->ifr_int;
        break;

    case 0xC020697E:
        ifr->ifr_int = ifp->if_mtu;
        break;

    case 0x80206931:
    case 0x80206932:
        break;

    case 0x8020697A:
    case 0x8014697C:
    case 0xC014697B:
    case 0xC014697D:
    case 0xC0246978:
    case 0x81186979:
        error = func_000273BC(sp, cmd, data);
        break;

    default:
        error = 0x19;
    }
    _sce_pspnet_splunlock(s);
    return error;
}

#if FW_VERSION < 201
void func_00025638(struct sppp *sp, u16 proto, u8 type, u8 ident, u16 len, void *data) {
    struct ifnet *ifp = &sp->pp_if;
    struct mbuf *m;
    char *p;
    u32 hlen;
    u16 nproto;
    u16 nlen;

    hlen = (sp->pp_flags & 0x20) ? 2 : 4;
    if (len > 0xCC - hlen) {
        len = 0xCC - hlen;
    }
    m = (struct mbuf *)sceNetMallocInternal(0x100);
    if (m == NULL) {
        return;
    }
    *(u32 *)((u8 *)m + 0x1C) = 0;
    *(u32 *)((u8 *)m + 0x14) = 0;
    m->m_len = hlen + len + 4;
    m->m_pkthdr.len = hlen + len + 4;
    m->m_type = 1;
    m->m_flags = 2;
    m->m_next = NULL;
    m->m_nextpkt = NULL;
    m->m_data = (u8 *)m + 0x30;

    p = mtod(m, char *);
    nproto = htons(proto);
    if (sp->pp_flags & 0x20) {
        memcpy(p, &nproto, 2);
        p += 2;
    } else {
        p[0] = 0xFF;
        p[1] = 0x03;
        memcpy(p + 2, &nproto, 2);
        p += 4;
    }
    p[0] = type;
    p[1] = ident;
    nlen = htons(len + 4);
    memcpy(p + 2, &nlen, 2);
    p += 4;
    if (len != 0) {
        func_0002C9B8(data, p, len);
    }
    if (sp->pp_cpq.ifq_len >= sp->pp_cpq.ifq_maxlen) {
        sp->pp_if.if_snd.ifq_drops++;
        sceNetMFreem(m);
        ifp->if_data.ifi_oerrors++;
        return;
    }
    m->m_nextpkt = NULL;
    if (sp->pp_cpq.ifq_tail == NULL) {
        sp->pp_cpq.ifq_head = m;
    } else {
        sp->pp_cpq.ifq_tail->m_nextpkt = m;
    }
    sp->pp_cpq.ifq_tail = m;
    sp->pp_cpq.ifq_len++;
    if ((ifp->if_flags & 0x400) == 0) {
        (*ifp->if_start)(ifp);
    }
    ifp->if_data.ifi_obytes += m->m_pkthdr.len + sp->pp_framebytes;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00025638);
#endif

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002BB0C);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", lcp);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002BB20);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002BB24);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002BB4C);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", ipcp);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002BB90);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", pap);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002BBCC);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002BBD0);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", chap);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_0002590C);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002DFB4);
#endif

#if FW_VERSION < 201
struct lcp_hdr_27304 {
    u8 type;
    u8 ident;
    u16 len;
} __attribute__((packed));

void func_00027304(const struct cp *cp, struct sppp *sp, struct mbuf *m) {
    struct ifnet *ifp = &sp->pp_if;
    struct lcp_hdr_27304 *h;
    int len = m->m_pkthdr.len;
    int rv;
    int htype;
    u8 ident;
    u8 *p;
    u32 magic;

    if (len < 4) {
        return;
    }
    h = (struct lcp_hdr_27304 *)m->m_data;
    if (len > ((u16)((((u8 *)h)[2] << 8) + ((u8 *)h)[3]))) {
        len = ((u16)((((u8 *)h)[2] << 8) + ((u8 *)h)[3]));
    }
    htype = h->type;
    ident = h->ident;
    p = (u8 *)(h + 1);
    switch (htype) {
    case 1:
        if (len < 4) {
            ++ifp->if_data.ifi_ierrors;
            break;
        }
        switch (sp->state[cp->protoidx]) {
        case STATE_CLOSING:
        case STATE_STOPPING:
            return;
        case STATE_CLOSED:
            func_00025638(sp, cp->proto, 6, ident, 0, 0);
            return;
        }
        rv = (cp->RCR)(sp, h, len);
        switch (sp->state[cp->protoidx]) {
        case STATE_OPENED:
            (cp->tld)(sp);
            (cp->scr)(sp);
        case STATE_ACK_SENT:
        case STATE_REQ_SENT:
            sppp_cp_change_state(cp, sp, rv ? STATE_ACK_SENT : STATE_REQ_SENT);
            break;
        case STATE_STOPPED:
            sp->rst_counter[cp->protoidx] = sp->lcp_max_configure;
            (cp->scr)(sp);
            sppp_cp_change_state(cp, sp, rv ? STATE_ACK_SENT : STATE_REQ_SENT);
            break;
        case STATE_ACK_RCVD:
            if (rv) {
                sppp_cp_change_state(cp, sp, STATE_OPENED);
                (cp->tlu)(sp);
            } else {
                sppp_cp_change_state(cp, sp, STATE_ACK_RCVD);
            }
            break;
        default:
            ++ifp->if_data.ifi_ierrors;
        }
        break;
    case 2:
        if (ident != sp->confid[cp->protoidx]) {
            ++ifp->if_data.ifi_ierrors;
            break;
        }
        switch (sp->state[cp->protoidx]) {
        case STATE_CLOSED:
        case STATE_STOPPED:
            func_00025638(sp, cp->proto, 6, ident, 0, 0);
            break;
        case STATE_CLOSING:
        case STATE_STOPPING:
            break;
        case STATE_REQ_SENT:
            sp->rst_counter[cp->protoidx] = sp->lcp_max_configure;
            sppp_cp_change_state(cp, sp, STATE_ACK_RCVD);
            break;
        case STATE_OPENED:
            (cp->tld)(sp);
        case STATE_ACK_RCVD:
            (cp->scr)(sp);
            sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
            break;
        case STATE_ACK_SENT:
            sp->rst_counter[cp->protoidx] = sp->lcp_max_configure;
            sppp_cp_change_state(cp, sp, STATE_OPENED);
            (cp->tlu)(sp);
            break;
        default:
            ++ifp->if_data.ifi_ierrors;
        }
        break;
    case 3:
    case 4:
        if (ident != sp->confid[cp->protoidx]) {
            ++ifp->if_data.ifi_ierrors;
            break;
        }
        if (htype == 3)
            (cp->RCN_nak)(sp, h, len);
        else
            (cp->RCN_rej)(sp, h, len);
        switch (sp->state[cp->protoidx]) {
        case STATE_CLOSED:
        case STATE_STOPPED:
            func_00025638(sp, cp->proto, 6, ident, 0, 0);
            break;
        case STATE_REQ_SENT:
        case STATE_ACK_SENT:
            sp->rst_counter[cp->protoidx] = sp->lcp_max_configure;
            (cp->scr)(sp);
            break;
        case STATE_OPENED:
            (cp->tld)(sp);
        case STATE_ACK_RCVD:
            sppp_cp_change_state(cp, sp, STATE_ACK_SENT);
            (cp->scr)(sp);
            break;
        case STATE_CLOSING:
        case STATE_STOPPING:
            break;
        default:
            ++ifp->if_data.ifi_ierrors;
        }
        break;
    case 5:
        switch (sp->state[cp->protoidx]) {
        case STATE_ACK_RCVD:
        case STATE_ACK_SENT:
            sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
        case STATE_CLOSED:
        case STATE_STOPPED:
        case STATE_CLOSING:
        case STATE_STOPPING:
        case STATE_REQ_SENT:
        sta:
            func_00025638(sp, cp->proto, 6, ident, 0, 0);
            break;
        case STATE_OPENED:
            (cp->tld)(sp);
            sp->rst_counter[cp->protoidx] = 0;
            sppp_cp_change_state(cp, sp, STATE_STOPPING);
            goto sta;
        default:
            ++ifp->if_data.ifi_ierrors;
        }
        break;
    case 6:
        switch (sp->state[cp->protoidx]) {
        case STATE_CLOSED:
        case STATE_STOPPED:
        case STATE_REQ_SENT:
        case STATE_ACK_SENT:
            break;
        case STATE_CLOSING:
            (cp->tlf)(sp);
            sppp_cp_change_state(cp, sp, STATE_CLOSED);
            sppp_lcp_check_and_close(sp);
            break;
        case STATE_STOPPING:
            (cp->tlf)(sp);
            sppp_cp_change_state(cp, sp, STATE_STOPPED);
            sppp_lcp_check_and_close(sp);
            break;
        case STATE_ACK_RCVD:
            sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
            break;
        case STATE_OPENED:
            (cp->tld)(sp);
            (cp->scr)(sp);
            sppp_cp_change_state(cp, sp, STATE_ACK_RCVD);
            break;
        default:
            ++ifp->if_data.ifi_ierrors;
        }
        break;
    case 7:
        switch (sp->state[cp->protoidx]) {
        case STATE_CLOSED:
        case STATE_STOPPED:
        case STATE_REQ_SENT:
        case STATE_ACK_SENT:
        case STATE_CLOSING:
        case STATE_STOPPING:
        case STATE_OPENED:
            break;
        case STATE_ACK_RCVD:
            sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
            break;
        default:
            ++ifp->if_data.ifi_ierrors;
        }
        break;
    case 8:
        {
            int catastrophic = 0;
            const struct cp *upper = NULL;
            int i;
            u16 proto = (p[0] << 8) | p[1];
            for (i = 0; i < IDX_COUNT; i++) {
                if (cps[i]->proto == proto) {
                    upper = cps[i];
                    break;
                }
            }
            if (upper == NULL)
                catastrophic++;
            if (upper && !catastrophic) {
                if (sp->state[upper->protoidx] == STATE_REQ_SENT) {
                    upper->Close(sp);
                    break;
                }
            }
            switch (sp->state[cp->protoidx]) {
            case STATE_CLOSED:
            case STATE_STOPPED:
            case STATE_REQ_SENT:
            case STATE_ACK_SENT:
            case STATE_CLOSING:
            case STATE_STOPPING:
            case STATE_OPENED:
                break;
            case STATE_ACK_RCVD:
                sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
                break;
            default:
                ++ifp->if_data.ifi_ierrors;
            }
            break;
        }
    case 11:
        if (cp->proto != 0xC021)
            goto illegal;
        break;
    case 9:
        if (cp->proto != 0xC021)
            goto illegal;
        if (sp->state[cp->protoidx] != STATE_OPENED) {
            ++ifp->if_data.ifi_ierrors;
            break;
        }
        if (len < 8)
            break;
        memcpy(&magic, h + 1, sizeof magic);
        if (ntohl(magic) == sp->lcp_magic) {
            break;
        }
        magic = htonl(sp->lcp_magic);
        memcpy(h + 1, &magic, sizeof magic);
        func_00025638(sp, 0xC021, 10, ident, len - 4, h + 1);
        break;
    case 10:
        if (cp->proto != 0xC021)
            goto illegal;
        if (ident != sp->lcp_echoid) {
            ++ifp->if_data.ifi_ierrors;
            break;
        }
        if (len < 8)
            break;
        memcpy(&magic, h + 1, sizeof magic);
        if (ntohl(magic) != sp->lcp_magic)
            sp->pp_alivecnt = 0;
        break;
    default:
    illegal:
        func_00025638(sp, cp->proto, 7, ++sp->pp_seq[cp->protoidx], m->m_pkthdr.len, h);
        ++ifp->if_data.ifi_ierrors;
        break;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00025870);
#endif

void sppp_cp_change_state(const struct cp *cp, struct sppp *sp, s32 newstate) {
    sp->state[cp->protoidx] = newstate;
    _sce_pspnet_callout_stop(sp->ch[cp->protoidx]);
    switch (newstate) {
    case STATE_INITIAL:
    case STATE_STARTING:
    case STATE_CLOSED:
    case STATE_STOPPED:
    case STATE_OPENED:
        break;
    case STATE_CLOSING:
    case STATE_STOPPING:
    case STATE_REQ_SENT:
    case STATE_ACK_RCVD:
    case STATE_ACK_SENT:
        _sce_pspnet_callout_reset(sp->ch[cp->protoidx], sp->lcp_timeout, cp->TO, sp);
        break;
    }
}

#if FW_VERSION < 201
struct lcp_header {
    u8 type;
    u8 ident;
    u16 len;
};

s32 func_00025FCC(struct sppp *sp, struct lcp_header *h, s32 len) {
    u8 *buf, *r, *p;
    s32 origlen, rlen;
    u32 magic;
    u16 authproto;
    s32 l = 0;

    len -= 4;
    origlen = len;
    buf = r = (u8 *)sceNetMallocInternal(len);
    if (!buf) {
        return 0;
    }

    p = (u8 *)(h + 1);
    for (rlen = 0; len > 1 && p[1]; len -= p[1], p += p[1]) {
        switch (*p) {
        case 2:
        case 5:
            if (len >= 6 && p[1] == 6) {
                continue;
            }
            break;
        case 1:
            if (len >= 4 && p[1] == 4) {
                continue;
            }
            break;
        case 3:
            if (len >= 4) {
                authproto = (p[2] << 8) + p[3];
                if (authproto == 0xC023 && p[1] != 4) {
                    break;
                }
                if (authproto == 0xC223 && p[1] != 5) {
                    break;
                }
                sp->pp_flags |= 0x10;
                continue;
            }
            break;
        }
        func_0002C9B8(p, r, p[1]);
        r += p[1];
        rlen += p[1];
    }

    if (rlen) {
        func_00025638(sp, 0xC021, 4, h->ident, rlen, buf);
        goto end;
    }

    p = (u8 *)(h + 1);
    len = origlen;
    for (rlen = 0; len > 1 && p[1]; len -= p[1], p += p[1]) {
        switch (*p) {
        case 5:
            magic = ((u32)p[2] << 24) | ((u32)p[3] << 16) | ((u32)p[4] << 8) | p[5];
            if (magic != sp->lcp_magic) {
                continue;
            }
            magic = ~magic;
            r[2] = magic >> 24;
            r[3] = magic >> 16;
            r[4] = magic >> 8;
            r[5] = magic;
            l = 4;
            break;
        case 2:
            continue;
        case 1:
            sp->lcp_their_mru = (p[2] << 8) + p[3];
            continue;
        case 3:
            authproto = (p[2] << 8) + p[3];
            if (authproto != 0xC023 && authproto != 0xC223) {
                sp->myauth_proto = 0xC023;
                r[2] = sp->myauth_proto >> 8;
                r[3] = sp->myauth_proto;
                l = 4;
                break;
            }
            if (authproto == 0xC223 && p[4] != 5) {
                sp->myauth_proto = 0xC223;
                r[2] = sp->myauth_proto >> 8;
                r[3] = sp->myauth_proto;
                r[4] = 5;
                l = 5;
                break;
            }
            sp->myauth_proto = authproto;
            continue;
        }
        r[0] = p[0];
        r[1] = l;
        r += l;
        rlen += l;
    }

    if (rlen) {
        if (++sp->fail_counter[0] >= sp->lcp_max_failure) {
            func_00025638(sp, 0xC021, 4, h->ident, rlen, buf);
        } else {
            func_00025638(sp, 0xC021, 3, h->ident, rlen, buf);
        }
    } else {
        sp->fail_counter[0] = 0;
        func_00025638(sp, 0xC021, 2, h->ident, origlen, h + 1);
    }

end:
    sceNetFreeInternal(buf);
    return (rlen == 0);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00025FCC);
#endif

void func_000263D0(struct sppp *sp, u8 *h, s32 len) {
    u8 *buf, *p;

    len -= 4;
    buf = sceNetMallocInternal(len);
    if (!buf)
        return;

    p = h + 4;
    for (; len > 1 && p[1]; len -= p[1], p += p[1]) {
        switch (*p) {
        case 5:
            if (len >= 6 && p[1] == 6) {
                sp->lcp_magic = (u32)p[2] << 24 | (u32)p[3] << 16 | p[4] << 8 | p[5];
                sp->lcp_opts |= 1 << 5;
            }
            break;
        case 1:
            if (len >= 4 && p[1] == 4) {
                sp->lcp_mru = p[2] * 256 + p[3];
                sp->lcp_opts |= 1 << 1;
            }
            break;
        }
    }
    sceNetFreeInternal(buf);
}

void func_00026500(struct sppp *sp) {
    s32 i;
    u32 mask;

    for (i = 0; i < IDX_COUNT; i++)
        if ((cps[i])->flags & CP_QUAL)
            (cps[i])->Open(sp);

    if ((sp->lcp_opts & (1 << 3)) != 0 || (sp->pp_flags & 0x10) != 0)
        sp->pp_phase = SPPP_PHASE_AUTHENTICATE;
    else
        sp->pp_phase = SPPP_PHASE_NETWORK;
    sp->unk174 = (sp->pp_phase > sp->unk174) ? sp->pp_phase : sp->unk174;

    for (i = 0; i < IDX_COUNT; i++)
        if ((cps[i])->flags & CP_AUTH)
            (cps[i])->Open(sp);

    if (sp->pp_phase == SPPP_PHASE_NETWORK) {
        for (i = 0; i < IDX_COUNT; i++)
            if ((cps[i])->flags & CP_NCP)
                (cps[i])->Open(sp);
    }

    for (i = 0, mask = 1; i < IDX_COUNT; i++, mask <<= 1)
        if ((sp->lcp_protos & mask) && ((cps[i])->flags & CP_LCP) == 0)
            (cps[i])->Up(sp);

    if (sp->pp_chg)
        sp->pp_chg(sp, sp->pp_phase);

    if (sp->pp_phase == SPPP_PHASE_NETWORK)
        sppp_lcp_check_and_close(sp);
}

s32 sppp_ncp_check(struct sppp *sp) {
    s32 i, mask;
    for (i = 0, mask = 1; i < IDX_COUNT; i++, mask <<= 1) {
        if ((sp->lcp_protos & mask) && (cps[i]->flags & CP_NCP)) {
            return 1;
        }
    }
    return 0;
}

void sppp_lcp_check_and_close(struct sppp *sp) {
    if (sp->pp_phase < SPPP_PHASE_NETWORK) {
        return;
    }
    if (sppp_ncp_check(sp)) {
        return;
    }
    D_0002BB24(sp);
}

#if FW_VERSION < 201
s32 func_00026788(struct sppp *sp, struct lcp_header *h, s32 len) {
    u8 *buf, *r, *p;
    s32 origlen, rlen;

    len -= 4;
    origlen = len;
    buf = r = (u8 *)sceNetMallocInternal(len < 6 ? 6 : len);
    if (!buf) {
        return 0;
    }

    p = (u8 *)(h + 1);
    for (rlen = 0; len > 1 && p[1]; len -= p[1], p += p[1]) {
        switch (*p) {
        case 3:
        case 0x81:
        case 0x83:
            if (len >= 6 && p[1] == 6) {
                continue;
            }
            break;
        }
        func_0002C9B8(p, r, p[1]);
        r += p[1];
        rlen += p[1];
    }

    if (rlen) {
        func_00025638(sp, 0x8021, 4, h->ident, rlen, buf);
        goto end;
    }

    p = (u8 *)(h + 1);
    len = origlen;
    for (rlen = 0; len > 1 && p[1]; len -= p[1], p += p[1]) {
        switch (*p) {
        case 3:
            sp->unk278 = ((u32)p[2] << 24) | ((u32)p[3] << 16) | ((u32)p[4] << 8) | p[5];
            sp->ipcp_flags |= 1;
            continue;
        case 0x81:
            sp->unk178 = ((u32)p[2] << 24) | ((u32)p[3] << 16) | ((u32)p[4] << 8) | p[5];
            sp->ipcp_flags |= 4;
            continue;
        case 0x83:
            sp->unk17C = ((u32)p[2] << 24) | ((u32)p[3] << 16) | ((u32)p[4] << 8) | p[5];
            sp->ipcp_flags |= 8;
            continue;
        }
        func_0002C9B8(p, r, p[1]);
        r += p[1];
        rlen += p[1];
    }

    if (rlen) {
        if (++sp->fail_counter[1] >= sp->lcp_max_failure) {
            func_00025638(sp, 0x8021, 4, h->ident, rlen, buf);
        } else {
            func_00025638(sp, 0x8021, 3, h->ident, rlen, buf);
        }
    } else {
        func_00025638(sp, 0x8021, 2, h->ident, origlen, h + 1);
    }

end:
    sceNetFreeInternal(buf);
    return (rlen == 0);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00026788);
#endif

void func_00026A94(struct sppp *sp, u8 *h, s32 len) {
    u8 *p;

    len -= 4;
    p = h + 4;
    for (; len > 1 && p[1]; len -= p[1], p += p[1]) {
        switch (*p) {
        case 3:
            if (len >= 6 && p[1] == 6) {
                sp->unk274 = (u32)p[2] << 24 | (u32)p[3] << 16 | p[4] << 8 | p[5];
                sp->ipcp_flags |= 2;
            }
            break;
        case 0x81:
            if (len >= 6 && p[1] == 6) {
                sp->unk178 = (u32)p[2] << 24 | (u32)p[3] << 16 | p[4] << 8 | p[5];
                sp->ipcp_flags |= 4;
            }
            break;
        case 0x83:
            if (len >= 6 && p[1] == 6) {
                sp->unk17C = (u32)p[2] << 24 | (u32)p[3] << 16 | p[4] << 8 | p[5];
                sp->ipcp_flags |= 8;
            }
            break;
        }
    }
}

void func_00026C04(struct sppp *sp) {
    u8 opt[6 + 6 + 6];
    s32 i = 0;

    if (sp->ipcp_opts & (1 << 3)) {
        opt[i++] = 3;
        opt[i++] = 6;
        opt[i++] = (u32)sp->unk274 >> 24;
        opt[i++] = (u32)sp->unk274 >> 16;
        opt[i++] = (u32)sp->unk274 >> 8;
        opt[i++] = sp->unk274;
    }
    if (sp->ipcp_opts & 0x20000000) {
        opt[i++] = 0x81;
        opt[i++] = 6;
        opt[i++] = (u32)sp->unk178 >> 24;
        opt[i++] = (u32)sp->unk178 >> 16;
        opt[i++] = (u32)sp->unk178 >> 8;
        opt[i++] = sp->unk178;
        if (sp->ipcp_opts & 0x80000000) {
            opt[i++] = 0x83;
            opt[i++] = 6;
            opt[i++] = (u32)sp->unk17C >> 24;
            opt[i++] = (u32)sp->unk17C >> 16;
            opt[i++] = (u32)sp->unk17C >> 8;
            opt[i++] = sp->unk17C;
        }
    }

    sp->confid[IDX_IPCP] = ++sp->pp_seq[IDX_IPCP];
    func_00025638(sp, 0x8021, 1, sp->confid[IDX_IPCP], i, &opt);
}

#if FW_VERSION < 201
void func_00026D7C(struct sppp *sp, struct mbuf *m) {
    u8 ident;
    u8 digest[16];
    u8 dsize;
    u8 ctx[0x60];
    u8 *h;
    s32 len, x;
    u8 *value;
    s32 value_len, name_len;
    u8 type;

    len = m->m_pkthdr.len;
    if (len < 4)
        return;
    h = mtod(m, u8 *);
    type = h[0];
    ident = h[1];
    if (len > (u16)((h[2] << 8) + h[3]))
        len = (u16)((h[2] << 8) + h[3]);
    switch (type) {
    case 1:
        value = 1 + (h + 4);
        value_len = value[-1];
        name_len = len - value_len - 5;
        if (name_len < 0)
            break;
        sceKernelUtilsMd5BlockInit(ctx);
        sceKernelUtilsMd5BlockUpdate(ctx, &ident, 1);
        sceKernelUtilsMd5BlockUpdate(ctx, sp->myauth_secret, sp->myauth_secret_len);
        sceKernelUtilsMd5BlockUpdate(ctx, value, value_len);
        sceKernelUtilsMd5BlockResult(ctx, digest);
        dsize = sizeof digest;
        func_00026FF4(&chap, sp, 2, ident,
                      sizeof dsize, &dsize, sizeof digest, digest,
                      (u32)sp->myauth_name_len, sp->myauth_name, 0);
        _sce_pspnet_callout_reset(sp->ch[IDX_CHAP], sp->unk394, func_00028A20, sp);
        sp->rst_counter[IDX_CHAP] = sp->unk398;
        sp->chap_ident = ident;
        memcpy(sp->chap_value, value, value_len);
        sp->chap_value_len = value_len;
        break;
    case 2:
        break;
    case 3:
        _sce_pspnet_callout_stop(sp->ch[IDX_CHAP]);
        x = _sce_pspnet_spllock();
        sp->pp_flags &= ~0x10;
        _sce_pspnet_splunlock(x);
        func_0002757C(sp);
        break;
    case 4:
        _sce_pspnet_callout_stop(sp->ch[IDX_CHAP]);
        x = _sce_pspnet_spllock();
        _sce_pspnet_splunlock(x);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00026D7C);
#endif

void func_00026F58(struct sppp *sp, struct mbuf *m) {
    u8 *h;
    s32 s;

    if (m->m_pkthdr.len < 5)
        return;
    h = mtod(m, u8 *);
    switch (h[0]) {
    case 1: /* PAP_REQ: SCE only authenticates itself */
        break;
    case 2:
        _sce_pspnet_callout_stop((u8 *)sp + 0x1FC);
        s = _sce_pspnet_spllock();
        sp->pp_flags &= ~0x10;
        _sce_pspnet_splunlock(s);
        func_0002757C(sp);
        break;
    case 3:
        _sce_pspnet_callout_stop((u8 *)sp + 0x1FC);
        break;
    }
}

#if FW_VERSION < 201
void func_00026FF4(const struct cp *cp, struct sppp *sp, u32 type, u32 ident, ...) {
    struct ifnet *ifp = &sp->pp_if;
    struct mbuf *m;
    u8 *p;
    u8 *lenp;
    u32 hlen;
    u32 len;
    u32 mlen;
    u16 nproto;
    u16 nlen;
    __builtin_va_list ap;

    m = (struct mbuf *)sceNetMallocInternal(0x100);
    if (m == NULL) {
        return;
    }
    m->m_type = 1;
    m->m_flags = 2;
    *(u32 *)((u8 *)m + 0x1C) = 0;
    *(u32 *)((u8 *)m + 0x14) = 0;
    m->m_next = NULL;
    m->m_nextpkt = NULL;
    m->m_data = (u8 *)m + 0x30;

    nproto = htons(cp->proto);
    p = mtod(m, u8 *);
    if (sp->pp_flags & 0x20) {
        memcpy(p, &nproto, 2);
        hlen = 2;
    } else {
        p[0] = 0xFF;
        p[1] = 0x03;
        memcpy(p + 2, &nproto, 2);
        hlen = 4;
    }
    p += hlen;
    p[0] = type;
    p[1] = ident;
    lenp = p + 2;
    p += 4;
    len = 0;
    __builtin_stdarg_start(ap, ident);
    while ((mlen = __builtin_va_arg(ap, u32)) != 0) {
        void *data = __builtin_va_arg(ap, void *);
        len += mlen;
        if (len > 0xCC - hlen) {
            sceNetMFreem(m);
            __builtin_va_end(ap);
            return;
        }
        func_0002C9B8(data, p, mlen);
        p += mlen;
    }
    __builtin_va_end(ap);

    m->m_pkthdr.len = hlen + len + 4;
    m->m_len = hlen + len + 4;
    nlen = htons((u16)(len + 4));
    memcpy(lenp, &nlen, 2);

    if (sp->pp_cpq.ifq_len >= sp->pp_cpq.ifq_maxlen) {
        sp->pp_if.if_snd.ifq_drops++;
        sceNetMFreem(m);
        ifp->if_data.ifi_oerrors++;
        return;
    }
    m->m_nextpkt = NULL;
    if (sp->pp_cpq.ifq_tail == NULL) {
        sp->pp_cpq.ifq_head = m;
    } else {
        sp->pp_cpq.ifq_tail->m_nextpkt = m;
    }
    sp->pp_cpq.ifq_tail = m;
    sp->pp_cpq.ifq_len++;
    if ((ifp->if_flags & 0x400) == 0) {
        (*ifp->if_start)(ifp);
    }
    ifp->if_data.ifi_obytes += m->m_pkthdr.len + 3;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00026FF4);
#endif

void func_00027260(void *dummy) {
    struct sppp *sp = dummy;
    struct ifnet *ifp = &sp->pp_if;
    struct mbuf *m;
    s32 s;

    s = _sce_pspnet_spllock();
    if ((sp->pp_flags & 1) && (ifp->if_flags & 0x40) && sp->pp_phase >= SPPP_PHASE_AUTHENTICATE) {
        if (sp->pp_alivecnt == 3) {
            _sce_pspnet_if_down(ifp);
            for (;;) {
                IF_DEQUEUE(&sp->pp_cpq, m);
                if (m == NULL)
                    break;
                sceNetMFreem(m);
            }
            sp->pp_alivecnt = 0;
            lcp.Close(sp);
            sppp_cp_change_state(&lcp, sp, STATE_STOPPED);
            sp->pp_tlf(sp);
        } else {
            s32 nmagic;
            if (sp->pp_alivecnt <= 3)
                ++sp->pp_alivecnt;
            {
                u32 seq = sp->pp_seq[IDX_LCP] + 1;
                sp->lcp_echoid = seq;
                nmagic = htonl(sp->lcp_magic);
                sp->pp_seq[IDX_LCP] = seq;
            }
            func_00025638(sp, 0xC021, 9, sp->lcp_echoid, 4, &nmagic);
        }
    }
    _sce_pspnet_splunlock(s);
    _sce_pspnet_callout_reset(D_0002C5DC, 1000, func_00027260, sp);
}

#if FW_VERSION < 201
struct sppp_auth_buf {
    u32 w[0x20];
};

struct sppp_auth_req {
    u8 name[0x10];
    struct sppp_auth_buf auth_name;
    struct sppp_auth_buf auth_secret;
    s32 unk110;
    s32 unk114;
};

struct sppp_lcp_req {
    u8 name[0x10];
    s32 timeout;
    s32 max_terminate;
    s32 max_configure;
    s32 max_failure;
};

struct sppp_int_req {
    u8 name[0x10];
    s32 val;
};

struct sppp_ipcp_req {
    u8 name[0x10];
    u32 flags;
    u32 unk14;
    u32 unk18;
    s32 unk1C;
    s32 unk20;
};

s32 func_000273BC(struct sppp *sp, u32 cmd, void *data) {
    switch ((s32)cmd) {
    case (s32)0xC0246978: {
        struct sppp_ipcp_req *req = (struct sppp_ipcp_req *)data;
        req->flags = sp->ipcp_flags;
        req->unk14 = sp->unk274;
        req->unk18 = sp->unk278;
        req->unk1C = sp->unk178;
        req->unk20 = sp->unk17C;
        break;
    }
    case (s32)0x81186979: {
        struct sppp_auth_req *req = (struct sppp_auth_req *)data;
        *(struct sppp_auth_buf *)sp->myauth_name = req->auth_name;
        sp->myauth_name_len = func_0002766C((void *)req->auth_name.w, 0x80);
        *(struct sppp_auth_buf *)sp->myauth_secret = req->auth_secret;
        sp->myauth_secret_len = func_0002766C((void *)req->auth_secret.w, 0x80);
        sp->unk394 = req->unk110;
        sp->unk398 = req->unk114;
        break;
    }
    case (s32)0x8020697A: {
        struct sppp_lcp_req *req = (struct sppp_lcp_req *)data;
        sp->lcp_timeout = req->timeout;
        sp->lcp_max_terminate = req->max_terminate;
        sp->lcp_max_configure = req->max_configure;
        sp->lcp_max_failure = req->max_failure;
        break;
    }
    case (s32)0xC014697B: {
        struct sppp_int_req *req = (struct sppp_int_req *)data;
        req->val = sp->pp_phase;
        break;
    }
    case (s32)0x8014697C:
        sp->lcp_opts = 0x20;
        sp->lcp_magic = 0;
        sp->state[0] = 0;
        sp->fail_counter[0] = 0;
        sp->pp_seq[0] = 0;
        sp->pp_rseq[0] = 0;
        sp->lcp_protos = 0;

        sp->ipcp_opts = 0;
        sp->ipcp_flags = 0;
        sp->state[1] = 0;
        sp->fail_counter[1] = 0;
        sp->pp_seq[1] = 0;
        sp->pp_rseq[1] = 0;

        sp->state[2] = 2;
        sp->fail_counter[2] = 0;
        sp->pp_seq[2] = 0;
        sp->pp_rseq[2] = 0;

        sp->state[3] = 2;
        sp->fail_counter[3] = 0;
        sp->pp_seq[3] = 0;
        sp->pp_rseq[3] = 0;

        sp->unk174 = 0;
        break;
    case (s32)0xC014697D: {
        struct sppp_int_req *req = (struct sppp_int_req *)data;
        req->val = sp->unk174;
        break;
    }
    default:
        return 0x16;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_000273BC);
#endif

void func_0002757C(struct sppp *sp) {
    s32 i;
    u32 mask;

    sp->pp_phase = SPPP_PHASE_NETWORK;
    sp->unk174 = (sp->unk174 > SPPP_PHASE_NETWORK) ? sp->unk174 : SPPP_PHASE_NETWORK;

    for (i = 0; i < IDX_COUNT; i++)
        if ((cps[i])->flags & CP_NCP)
            (cps[i])->Open(sp);

    for (i = 0, mask = 1; i < IDX_COUNT; i++, mask <<= 1)
        if ((sp->lcp_protos & mask) && ((cps[i])->flags & CP_NCP))
            (cps[i])->Up(sp);

    sppp_lcp_check_and_close(sp);
}

s32 func_0002766C(const u8 *s, s32 max) {
    s32 n;
    for (n = 0; n < max && *s != 0; n++) {
        s++;
    }
    return n;
}

#if FW_VERSION < 201
void func_000276A4(struct ifnet *ifp) {
    struct sppp *sp = (struct sppp *)ifp;
    void (*up)(struct sppp *);
    void (*down)(struct sppp *);
    s32 i;

    _sce_pspnet_callout_init(D_0002C5DC);
    _sce_pspnet_callout_reset(D_0002C5DC, 1000, func_00027260, sp);

    up = lcp.Up;
    down = lcp.Down;
    ifp->if_type = 0x17;
    ifp->if_output = (s32 (*)())func_00029384;
    sp->pp_cpq.ifq_maxlen = 20;
    sp->pp_up = up;
    sp->pp_down = down;
    sp->pp_alivecnt = 0;
    sp->pp_seq[0] = 0;
    sp->pp_seq[1] = 0;
    sp->pp_seq[2] = 0;
    sp->pp_seq[3] = 0;
    sp->pp_rseq[0] = 0;
    sp->pp_rseq[1] = 0;
    sp->pp_rseq[2] = 0;
    sp->pp_rseq[3] = 0;
    sp->pp_phase = 0;
    memset(&sp->myauth_proto, 0, 0x120);

    sp->lcp_opts = 0x20;
    sp->lcp_magic = 0;
    sp->state[0] = 0;
    sp->fail_counter[0] = 0;
    sp->pp_seq[0] = 0;
    sp->pp_rseq[0] = 0;
    sp->lcp_protos = 0;

    sp->ipcp_opts = 0;
    sp->ipcp_flags = 0;
    sp->state[1] = 0;
    sp->fail_counter[1] = 0;
    sp->pp_seq[1] = 0;
    sp->pp_rseq[1] = 0;

    sp->state[2] = 2;
    sp->fail_counter[2] = 0;
    sp->pp_seq[2] = 0;
    sp->pp_rseq[2] = 0;

    sp->state[3] = 2;
    sp->fail_counter[3] = 0;
    sp->pp_seq[3] = 0;
    sp->pp_rseq[3] = 0;

    for (i = 0; i < IDX_COUNT; i++) {
        _sce_pspnet_callout_init(sp->ch[i]);
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_000276A4);
#endif

void func_000277E0(struct sppp *sp) {
    s32 i;
    _sce_pspnet_callout_stop(&D_0002C5DC);
    for (i = 0; i < IDX_COUNT; i++) {
        _sce_pspnet_callout_stop(sp->ch[i]);
    }
}

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_00029330(InetObj *arg0) {
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    temp_a0 = _sce_pspnet_spllock();
    if (arg0->unk130 == 0) {
        var_s1 = arg0->unkD4 == 0;
    }
    _sce_pspnet_splunlock(temp_a0);
    return var_s1;
}
#endif

#if FW_VERSION < 151
s32 func_00029330(InetObj *arg0) {
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    temp_a0 = _sce_pspnet_spllock();
    if ((arg0->unk130 == 0) && (arg0->unkD4 == 0)) {
        var_s1 = 1;
    }
    _sce_pspnet_splunlock(temp_a0);
    return var_s1;
}
#endif

#if FW_VERSION < 250
s32 func_00029384(struct ifnet *ifp, struct mbuf *m, struct sockaddr *dst, struct rtentry *rt) {
    struct sppp *sp = (struct sppp *)ifp;
    struct ppp_header *h = NULL;
    s32 s, rv = 0;
    u16 protocol;
    u32 len;

    s = _sce_pspnet_spllock();

    if ((ifp->if_flags & (IFF_UP | 0x40)) != (IFF_UP | 0x40)) {
        sceNetMFreem(m);
        _sce_pspnet_splunlock(s);
        return 0x73;
    }

    if (dst->sa_family == AF_INET) {
        struct ip *ip;

        if (m->m_len >= sizeof(struct ip) && (ip = mtod(m, struct ip *)) != NULL &&
            ip->ip_src.s_addr == 0) {
            u8 p = ip->ip_p;
            sceNetMFreem(m);
            _sce_pspnet_splunlock(s);
            if (p == 6)
                return 0x7D;
            else
                return 0;
        }
    }

    if ((sp->pp_flags & 0x20) == 0) {
        M_PREPEND(m, 4, 1);
        if (!m) {
            ifp->if_data.ifi_oerrors++;
            _sce_pspnet_splunlock(s);
            return 0x69;
        }
        h = mtod(m, struct ppp_header *);
        h->address = 0xFF;
        h->control = 3;
    }

    switch (dst->sa_family) {
    case AF_INET:
        protocol = htons(0x21);
        if (sp->state[IDX_IPCP] != STATE_OPENED)
            rv = 0x73;
        break;
    default:
        sceNetMFreem(m);
        ifp->if_data.ifi_oerrors++;
        _sce_pspnet_splunlock(s);
        return 0x6A;
    }

    if (sp->pp_flags & 0x20) {
        M_PREPEND(m, 2, 1);
        if (m == NULL) {
            ifp->if_data.ifi_oerrors++;
            _sce_pspnet_splunlock(s);
            return 0x69;
        }
        memcpy_i(mtod(m, u8 *), &protocol, 2);
    } else {
        memcpy_i(&h->protocol, &protocol, 2);
    }

    len = m->m_pkthdr.len;
    if (ifp->if_snd.ifq_len >= ifp->if_snd.ifq_maxlen) {
        ifp->if_snd.ifq_drops++;
        sceNetMFreem(m);
        if (rv == 0)
            rv = 0x69;
    } else {
        m->m_nextpkt = NULL;
        if (ifp->if_snd.ifq_tail == NULL)
            ifp->if_snd.ifq_head = m;
        else
            ifp->if_snd.ifq_tail->m_nextpkt = m;
        ifp->if_snd.ifq_tail = m;
        ifp->if_snd.ifq_len++;
    }
    if (rv != 0) {
        ifp->if_data.ifi_oerrors++;
        _sce_pspnet_splunlock(s);
        return rv;
    }

    if (!(ifp->if_flags & 0x400))
        (*ifp->if_start)(ifp);

    ifp->if_data.ifi_obytes += len + sp->pp_framebytes;
    _sce_pspnet_splunlock(s);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00029384);
#endif

#if FW_VERSION < 282
void func_00027C20(void) {

}
#else
s32 func_00027830(struct Unk_func_00027830_0 *arg0) {
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    temp_a0 = _sce_pspnet_spllock();
    if (arg0->unk130 == 0) {
        var_s1 = arg0->unkD4 == 0;
    }
    _sce_pspnet_splunlock(temp_a0);
    return var_s1;
}

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00027880);

void func_00027C20(void) {
}
#endif

void sppp_lcp_up(struct sppp *sp) {
    const struct cp *cp;

    if (sp->state[IDX_LCP] == STATE_INITIAL) {
        ((struct ifnet *)sp)->if_flags |= 0x40; /* IFF_RUNNING */
        lcp.Open(sp);
    }
    cp = &lcp;
    switch (sp->state[cp->protoidx]) {
    case STATE_INITIAL:
        sppp_cp_change_state(cp, sp, STATE_CLOSED);
        break;
    case STATE_STARTING:
        sp->rst_counter[cp->protoidx] = sp->lcp_max_configure;
        cp->scr(sp);
        sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
        break;
    }
}

void sppp_lcp_down(struct sppp *sp) {
    const struct cp *cp = &lcp;

    switch (sp->state[cp->protoidx]) {
    case STATE_CLOSED:
    case STATE_CLOSING:
        sppp_cp_change_state(cp, sp, STATE_INITIAL);
        break;
    case STATE_STOPPED:
        (cp->tls)(sp);
        /* fall through */
    case STATE_STOPPING:
    case STATE_REQ_SENT:
    case STATE_ACK_RCVD:
    case STATE_ACK_SENT:
        sppp_cp_change_state(cp, sp, STATE_STARTING);
        break;
    case STATE_OPENED:
        (cp->tld)(sp);
        sppp_cp_change_state(cp, sp, STATE_STARTING);
        break;
    }
    _sce_pspnet_if_down((struct ifnet *)sp);
    if (sp->state[IDX_LCP] != STATE_INITIAL) {
        lcp.Close(sp);
    } else {
        lcp.tlf(sp);
    }
    ((struct ifnet *)sp)->if_flags &= ~0x40; /* IFF_RUNNING */
}

void sppp_lcp_open(struct sppp *sp) {
    const struct cp *cp = &lcp;

    sp->pp_flags &= ~0x10; /* PP_NEEDAUTH */
    switch (sp->state[cp->protoidx]) {
    case STATE_INITIAL:
        (cp->tls)(sp);
        sppp_cp_change_state(cp, sp, STATE_STARTING);
        break;
    case STATE_STARTING:
        break;
    case STATE_CLOSED:
        sp->rst_counter[cp->protoidx] = sp->lcp_max_configure;
        (cp->scr)(sp);
        sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
        break;
    case STATE_STOPPED:
    case STATE_STOPPING:
    case STATE_REQ_SENT:
    case STATE_ACK_RCVD:
    case STATE_ACK_SENT:
    case STATE_OPENED:
        break;
    case STATE_CLOSING:
        sppp_cp_change_state(cp, sp, STATE_STOPPING);
        break;
    }
}

void sppp_lcp_close(struct sppp *sp) {
    const struct cp *cp = &lcp;

    switch (sp->state[cp->protoidx]) {
    case STATE_INITIAL:
    case STATE_CLOSED:
    case STATE_CLOSING:
        break;
    case STATE_STARTING:
        (cp->tlf)(sp);
        sppp_cp_change_state(cp, sp, STATE_INITIAL);
        break;
    case STATE_STOPPED:
        sppp_cp_change_state(cp, sp, STATE_CLOSED);
        break;
    case STATE_STOPPING:
        sppp_cp_change_state(cp, sp, STATE_CLOSING);
        break;
    case STATE_OPENED:
        (cp->tld)(sp);
        /* fall through */
    case STATE_REQ_SENT:
    case STATE_ACK_RCVD:
    case STATE_ACK_SENT:
        sp->rst_counter[cp->protoidx] = sp->lcp_max_terminate;
        func_00025638(sp, cp->proto, 5 /* TERM_REQ */, ++sp->pp_seq[cp->protoidx], 0, 0);
        sppp_cp_change_state(cp, sp, STATE_CLOSING);
        break;
    }
}

void sppp_lcp_TO(void *arg0) {
    sppp_to_event(&lcp, arg0);
}

void sppp_lcp_RCN_rej(struct sppp *sp, u8 *h, s32 len) {
    u8 *buf, *p;

    len -= 4;
    buf = sceNetMallocInternal(len);
    if (!buf) {
        return;
    }
    p = h + 4;
    for (; len > 1 && p[1]; len -= p[1], p += p[1]) {
        switch (*p) {
        case 5: /* LCP_OPT_MAGIC */
            sp->lcp_opts &= ~(1 << 5);
            sp->lcp_magic = 0;
            break;
        case 1: /* LCP_OPT_MRU */
            sp->lcp_opts &= ~(1 << 1);
            break;
        }
    }
    sceNetFreeInternal(buf);
}

void sppp_lcp_tld(struct sppp *sp) {
    s32 i;
    u32 mask;

    sp->pp_phase = SPPP_PHASE_TERMINATE;
    for (i = 0, mask = 1; i < IDX_COUNT; i++, mask <<= 1) {
        if ((sp->lcp_protos & mask) && ((cps[i])->flags & CP_LCP) == 0) {
            (cps[i])->Down(sp);
            (cps[i])->Close(sp);
        }
    }
}

void sppp_lcp_tls(struct sppp *sp) {
    sp->pp_phase = SPPP_PHASE_ESTABLISH;
    sp->unk174 = (sp->unk174 > 1) ? sp->unk174 : 1;
    if (sp->pp_tls != NULL) {
        sp->pp_tls(sp);
    }
}

void sppp_lcp_tlf(struct sppp *sp) {
    sp->pp_phase = SPPP_PHASE_DEAD;
    if (sp->pp_tlf != NULL) {
        sp->pp_tlf(sp);
    }
}

void sppp_lcp_scr(struct sppp *sp) {
    char opt[6 /* magicnum */ + 4 /* mru */ + 5 /* chap */];
    s32 i = 0;

    if (sp->lcp_opts & (1 << 5)) { /* LCP_OPT_MAGIC */
        if (!sp->lcp_magic) {
            sp->lcp_magic = sceNetRand();
        }
        opt[i++] = 5;
        opt[i++] = 6;
        opt[i++] = sp->lcp_magic >> 24;
        opt[i++] = sp->lcp_magic >> 16;
        opt[i++] = sp->lcp_magic >> 8;
        opt[i++] = sp->lcp_magic;
    }
    if (sp->lcp_opts & (1 << 1)) { /* LCP_OPT_MRU */
        opt[i++] = 1;
        opt[i++] = 4;
        opt[i++] = sp->lcp_mru >> 8;
        opt[i++] = sp->lcp_mru;
    }
    sp->confid[IDX_LCP] = ++sp->pp_seq[IDX_LCP];
    func_00025638(sp, 0xC021 /* PPP_LCP */, 1 /* CONF_REQ */, sp->confid[IDX_LCP], i, &opt);
}

void sppp_ipcp_up(struct sppp *sp) {
    const struct cp *cp = &ipcp;

    switch (sp->state[cp->protoidx]) {
    case STATE_INITIAL:
        sppp_cp_change_state(cp, sp, STATE_CLOSED);
        break;
    case STATE_STARTING:
        sp->rst_counter[cp->protoidx] = sp->lcp_max_configure;
        cp->scr(sp);
        sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
        break;
    }
}

void sppp_ipcp_down(struct sppp *sp) {
    const struct cp *cp = &ipcp;

    switch (sp->state[cp->protoidx]) {
    case STATE_CLOSED:
    case STATE_CLOSING:
        sppp_cp_change_state(cp, sp, STATE_INITIAL);
        break;
    case STATE_STOPPED:
        (cp->tls)(sp);
        /* fall through */
    case STATE_STOPPING:
    case STATE_REQ_SENT:
    case STATE_ACK_RCVD:
    case STATE_ACK_SENT:
        sppp_cp_change_state(cp, sp, STATE_STARTING);
        break;
    case STATE_OPENED:
        (cp->tld)(sp);
        sppp_cp_change_state(cp, sp, STATE_STARTING);
        break;
    }
}

void sppp_ipcp_open(struct sppp *sp) {
    const struct cp *cp = &ipcp;

    sp->ipcp_flags = 0;
    sp->ipcp_opts |= (1 << 3);
    sp->ipcp_opts |= (1 << 29);
    sp->ipcp_opts |= (1 << 31);
    sp->unk274 = 0;
    sp->unk278 = 0;
    sp->unk178 = 0;
    sp->unk17C = 0;
    switch (sp->state[cp->protoidx]) {
    case STATE_INITIAL:
        (cp->tls)(sp);
        sppp_cp_change_state(cp, sp, STATE_STARTING);
        break;
    case STATE_STARTING:
        break;
    case STATE_CLOSED:
        sp->rst_counter[cp->protoidx] = sp->lcp_max_configure;
        (cp->scr)(sp);
        sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
        break;
    case STATE_STOPPED:
    case STATE_STOPPING:
    case STATE_REQ_SENT:
    case STATE_ACK_RCVD:
    case STATE_ACK_SENT:
    case STATE_OPENED:
        break;
    case STATE_CLOSING:
        sppp_cp_change_state(cp, sp, STATE_STOPPING);
        break;
    }
}

#if FW_VERSION < 201
void sppp_ipcp_close(struct sppp *sp) {
    const struct cp *cp = &ipcp;

    switch (sp->state[cp->protoidx]) {
    case STATE_INITIAL:
    case STATE_CLOSED:
    case STATE_CLOSING:
        break;
    case STATE_STARTING:
        (cp->tlf)(sp);
        sppp_cp_change_state(cp, sp, STATE_INITIAL);
        break;
    case STATE_STOPPED:
        sppp_cp_change_state(cp, sp, STATE_CLOSED);
        break;
    case STATE_STOPPING:
        sppp_cp_change_state(cp, sp, STATE_CLOSING);
        break;
    case STATE_OPENED:
        (cp->tld)(sp);
        /* fall through */
    case STATE_REQ_SENT:
    case STATE_ACK_RCVD:
    case STATE_ACK_SENT:
        sp->rst_counter[cp->protoidx] = sp->lcp_max_terminate;
        func_00025638(sp, cp->proto, 5 /* TERM_REQ */, ++sp->pp_seq[cp->protoidx], 0, 0);
        sppp_cp_change_state(cp, sp, STATE_CLOSING);
        break;
    }
    if (sp->pp_saved_mtu > 0) {
        ((struct ifnet *)sp)->if_mtu = sp->pp_saved_mtu;
        sp->pp_saved_mtu = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", sppp_ipcp_close);
#endif

void sppp_ipcp_TO(void *arg0) {
    sppp_to_event(&ipcp, arg0);
}

void sppp_ipcp_RCN_rej(struct sppp *sp, u8 *h, s32 len) {
    u8 *p;

    len -= 4;
    p = h + 4;
    for (; len > 1 && p[1]; len -= p[1], p += p[1]) {
        switch (*p) {
        case 3: /* IPCP_OPT_ADDRESS */
            sp->ipcp_opts &= ~(1 << 3);
            break;
        case 0x81: /* primary DNS */
            sp->ipcp_opts &= ~(1 << 29);
            break;
        case 0x83: /* secondary DNS */
            sp->ipcp_opts &= ~(1u << 31);
            break;
        }
    }
}

void sppp_ipcp_tlu(struct sppp *sp) {
    struct ifnet *ifp = &sp->pp_if;

    sp->unk174 = 2;
    sp->ipcp_flags |= 0x10;
    if (ifp->if_mtu > sp->lcp_their_mru) {
        sp->pp_saved_mtu = ifp->if_mtu;
        ifp->if_mtu = sp->lcp_their_mru;
    }
    if (sp->pp_con) {
        sp->pp_con(sp);
    }
}

void func_00028758(InetObj *arg0) {
    arg0->unk270 = (s32) (arg0->unk270 & ~0x10);
}

#if FW_VERSION < 282
void func_00028768(struct Unk_func_00028768_0 *arg0) {
    arg0->unk254 |= 2;
}
#else
void func_00028768(struct Unk_func_00028768_0 *arg0) {
    arg0->unk254 = (s32) (arg0->unk254 | 2);
}
#endif

void func_00028778(InetObj *arg0) {
    arg0->unk254 = (s32) (arg0->unk254 & ~2);
}

#if FW_VERSION == 103
void func_0002A2DC(struct sppp *arg0) {
    arg0->lcp_protos |= 4;
    if (arg0->myauth_proto == 0xC023) {
        D_0002BBCC(arg0);
        _sce_pspnet_callout_reset(arg0->ch[2], arg0->unk394, sppp_pap_TO, arg0);
        arg0->rst_counter[2] = arg0->unk398;
    }
}
#endif

#if FW_VERSION < 103
void sppp_pap_open(struct sppp *sp) {
    if (sp->myauth_proto == PPP_PAP) {
        D_0002BBCC(sp);
        _sce_pspnet_callout_reset(sp->ch[IDX_PAP], sp->unk394, sppp_pap_TO, sp);
        sp->rst_counter[IDX_PAP] = sp->unk398;
    }
}
#endif

#if FW_VERSION >= 150
void sppp_pap_open(struct sppp *arg0) {
    arg0->lcp_protos |= 4;
    if (arg0->myauth_proto == 0xC023) {
        D_0002BBCC(arg0);
        _sce_pspnet_callout_reset(arg0->ch[2], arg0->unk394, sppp_pap_TO, arg0);
        arg0->rst_counter[2] = arg0->unk398;
    }
}
#endif

#if FW_VERSION >= 103
void func_000287F4(InetObj *arg0) {
    if (arg0->unk188 != 2) {
        sppp_cp_change_state(&pap, arg0, STATE_CLOSED);
    }
    _sce_pspnet_callout_stop(((u8 *)arg0) + 0x1FC);
    arg0->unk254 = (s32) (arg0->unk254 & ~4);
}
#else
void func_000287F4(InetObj *arg0) {
    if (arg0->unk188 != 2) {
        sppp_cp_change_state(&pap, arg0, STATE_CLOSED);
    }
}
#endif

#if FW_VERSION < 282
void func_0002884C(void) {

}
#else
void func_0002884C(void) {
}
#endif

void sppp_pap_TO(void *arg) {
    struct sppp *sp = arg;

    if (--sp->rst_counter[IDX_PAP] < 0) {
        pap.tld(sp);
        sppp_cp_change_state(&pap, sp, STATE_CLOSED);
    } else {
        _sce_pspnet_callout_reset((u8 *)sp + 0x1FC, sp->unk394, sppp_pap_TO, sp);
        pap.scr(sp);
    }
}

#if FW_VERSION < 282
void func_000288E4(void) {

}
#else
void func_000288E4(void) {
}
#endif

void sppp_pap_tld(struct sppp *sp) {
    _sce_pspnet_callout_stop(sp->ch[IDX_PAP]);
    sp->lcp_protos &= ~(1 << IDX_PAP);
    D_0002BB24(sp);
}

void sppp_pap_scr(struct sppp *sp) {
    u8 idlen, pwdlen;

    pwdlen = sp->myauth_secret_len;
    idlen = sp->myauth_name_len;
    sp->confid[IDX_PAP] = ++sp->pp_seq[IDX_PAP];
    func_00026FF4(&pap, sp, 1, sp->confid[IDX_PAP],
                  sizeof(idlen), &idlen, (u32)idlen, sp->myauth_name,
                  sizeof(pwdlen), &pwdlen, (u32)pwdlen, sp->myauth_secret, 0);
}

#if FW_VERSION == 103
void func_0002A50C(InetObj *arg0) {
    arg0->unk254 = (s32) (arg0->unk254 | 8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0002A538(InetObj *arg0) {
    arg0->unk254 = (s32) (arg0->unk254 | 8);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
void func_0002A548(InetObj *arg0) {
    if (arg0->unk18C != 2) {
        sppp_cp_change_state(&chap, arg0, STATE_CLOSED);
    }
    _sce_pspnet_callout_stop(((u8 *)arg0) + 0x220);
    arg0->unk254 = (s32) (arg0->unk254 & ~8);
}
#endif

#if FW_VERSION < 282
void func_0002A4DC(void) {

}
#else
void func_000289B0(struct Unk_func_000289B0_0 *arg0) {
    arg0->unk254 = (s32) (arg0->unk254 | 8);
}

void func_000289C0(InetObj *arg0) {
    if (arg0->unk18C != 2) {
        sppp_cp_change_state(&chap, arg0, STATE_CLOSED);
    }
    _sce_pspnet_callout_stop(((u8 *)arg0) + 0x220);
    arg0->unk254 = (s32) (arg0->unk254 & ~8);
}
#endif

#if FW_VERSION < 103
void func_000289C0(InetObj *arg0) {
    if (arg0->unk18C != 2) {
        sppp_cp_change_state(&chap, arg0, STATE_CLOSED);
    }
}

void func_0002A51C(void) {

}
#endif

#if FW_VERSION >= 282
void func_00028A18(void) {
}
#endif

void func_00028A20(void *cookie) {
    struct sppp *sp = cookie;
    u8 ctx[0x60];
    u8 digest[16];
    u8 dsize;

    if (--sp->rst_counter[IDX_CHAP] < 0) {
        chap.tld(sp);
#if FW_VERSION < 103
        sppp_cp_change_state(&pap, sp, STATE_CLOSED);
#else
        sppp_cp_change_state(&chap, sp, STATE_CLOSED);
#endif
        return;
    }
    sceKernelUtilsMd5BlockInit(ctx);
    sceKernelUtilsMd5BlockUpdate(ctx, &sp->chap_ident, 1);
    sceKernelUtilsMd5BlockUpdate(ctx, sp->myauth_secret, sp->myauth_secret_len);
    sceKernelUtilsMd5BlockUpdate(ctx, sp->chap_value, sp->chap_value_len);
    sceKernelUtilsMd5BlockResult(ctx, digest);
    dsize = sizeof digest;
    func_00026FF4(&chap, sp, 2, sp->chap_ident,
                  sizeof dsize, &dsize, sizeof digest, digest,
                  (u32)sp->myauth_name_len, sp->myauth_name, 0);
    _sce_pspnet_callout_reset(sp->ch[IDX_CHAP], sp->unk394, func_00028A20, sp);
}

#if FW_VERSION < 282
void func_0002A62C(void) {

}
#else
void func_00028B30(void) {
}
#endif

void func_00028B38(struct sppp *sp) {
    _sce_pspnet_callout_stop(sp->ch[IDX_CHAP]);
    sp->lcp_protos &= ~(1 << IDX_CHAP);
    D_0002BB24(sp);
}

#if FW_VERSION < 282
void func_0002A67C(void) {

}
#else
void func_00028B7C(void) {
}
#endif

void sppp_to_event(const struct cp *cp, struct sppp *sp) {
    s32 s;

    s = _sce_pspnet_spllock();
    if (--sp->rst_counter[cp->protoidx] < 0) {
        switch (sp->state[cp->protoidx]) {
        case STATE_CLOSING:
            (cp->tlf)(sp);
            sppp_cp_change_state(cp, sp, STATE_CLOSED);
            sppp_lcp_check_and_close(sp);
            break;
        case STATE_STOPPING:
            (cp->tlf)(sp);
            sppp_cp_change_state(cp, sp, STATE_STOPPED);
            sppp_lcp_check_and_close(sp);
            break;
        case STATE_REQ_SENT:
        case STATE_ACK_RCVD:
        case STATE_ACK_SENT:
            (cp->tlf)(sp);
            sppp_cp_change_state(cp, sp, STATE_STOPPED);
            sppp_lcp_check_and_close(sp);
            break;
        }
    } else {
        switch (sp->state[cp->protoidx]) {
        case STATE_CLOSING:
        case STATE_STOPPING:
            func_00025638(sp, cp->proto, 5 /* TERM_REQ */, ++sp->pp_seq[cp->protoidx], 0, 0);
            _sce_pspnet_callout_reset(sp->ch[cp->protoidx], sp->lcp_timeout, cp->TO, sp);
            break;
        case STATE_REQ_SENT:
        case STATE_ACK_RCVD:
            (cp->scr)(sp);
            sppp_cp_change_state(cp, sp, STATE_REQ_SENT);
            break;
        case STATE_ACK_SENT:
            (cp->scr)(sp);
            _sce_pspnet_callout_reset(sp->ch[cp->protoidx], sp->lcp_timeout, cp->TO, sp);
            break;
        }
    }
    _sce_pspnet_splunlock(s);
}

#if FW_VERSION < 300
void func_00028D50(void) {
    struct pppoe_softc *sc = &D_0002C628;
    struct mbuf *m;

    _sce_pspnet_callout_stop(sc->sc_timeout);
    for (;;) {
        IF_DEQUEUE(&D_0002C600, m);
        if (m == NULL)
            break;
        sceNetMFreem(m);
    }
    for (;;) {
        IF_DEQUEUE(&D_0002C614, m);
        if (m == NULL)
            break;
        sceNetMFreem(m);
    }
    func_000277E0(&sc->sc_sppp);
    _sce_pspnet_if_detach((struct ifnet *)sc);
    if (sc->sc_concentrator_name)
        sceNetFreeInternal(sc->sc_concentrator_name);
    if (sc->sc_service_name)
        sceNetFreeInternal(sc->sc_service_name);
    if (sc->sc_ac_cookie)
        sceNetFreeInternal(sc->sc_ac_cookie);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00028D50);
#endif

void func_00028E80(void) {
    struct mbuf *m;
    s32 s, disc_done, data_done;

    do {
        disc_done = 0;
        data_done = 0;
        for (;;) {
            s = _sce_pspnet_spllock();
            IF_DEQUEUE(&D_0002C600, m);
            _sce_pspnet_splunlock(s);
            if (m == NULL)
                break;
            disc_done = 1;
            func_00028FA0(m);
        }
        for (;;) {
            s = _sce_pspnet_spllock();
            IF_DEQUEUE(&D_0002C614, m);
            _sce_pspnet_splunlock(s);
            if (m == NULL)
                break;
            data_done = 1;
            func_00028FBC(m);
        }
    } while (disc_done || data_done);
}

void func_00028FA0(struct mbuf *m) {
    func_00029C28(m, 0);
}

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00028FBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
#include "pspnet_inet_pppoe.h"

void func_00028FBC(struct mbuf *m) {
    u8 *p;
    u16 session;
    u16 len;
    struct pppoe_softc *sc;

    sceNetMAdj(m, 14);
    if (m->m_pkthdr.len < 7) {
        goto drop;
    }
    if (m->m_len < 6) {
        m = sceNetMPullup(m, 6);
        if (m == NULL) {
            return;
        }
    }
    p = (u8 *)m->m_data;
    {
        u8 ver = *p++;
        if (ver != 0x11) {
            goto drop;
        }
    }
    {
        u8 code = *p++;
        if (code != 0) {
            goto drop;
        }
    }
    session = (p[0] << 8) | p[1];
    p += 2;
    sc = pppoe_find_softc_by_session(session, m->m_pkthdr.rcvif);
    if (sc == NULL) {
        goto drop;
    }
    len = (p[0] << 8) | p[1];
    sceNetMAdj(m, 6);
    if (m->m_pkthdr.len < len) {
        goto drop;
    }
    m->m_pkthdr.rcvif = (struct ifnet *)sc;
    ((struct ifnet *)sc)->if_data.ifi_ipackets++;
    func_00024FB0((struct ifnet *)sc, m);
    return;
drop:
    sceNetMFreem(m);
}

s32 func_00029108(struct ifnet *ifp, u32 cmd, void *data) {
    switch (cmd) {
    case 0x80146971:
        ((struct pppoe_softc *)ifp)->unk504 = 0;
        break;
    case 0x80146972: {
        struct pppoe_int_req *req = data;
        req->val = ((struct pppoe_softc *)ifp)->unk504;
        break;
    }
    case 0xC1146974: {
        struct pppoe_info_req *req = data;
        req->unk10 = ((struct pppoe_softc *)ifp)->unk508;
        req->info = ((struct pppoe_softc *)ifp)->unk50C;
        break;
    }
    case 0xC0206970: {
        struct pppoe_state_req *req = data;
        req->state = ((struct pppoe_softc *)ifp)->sc_state;
        req->session = ((struct pppoe_softc *)ifp)->sc_session;
        req->padi_retried = ((struct pppoe_softc *)ifp)->sc_padi_retried;
        req->padr_retried = ((struct pppoe_softc *)ifp)->sc_padr_retried;
        return 0;
    }
    case 0x80206910: {
        struct pppoe_flags_req *ifr = data;
        if ((ifr->flags & 1) == 0 && ((struct pppoe_softc *)ifp)->sc_state > 0 && ((struct pppoe_softc *)ifp)->sc_state < 3) {
            _sce_pspnet_callout_stop(((struct pppoe_softc *)ifp)->sc_timeout);
            ((struct pppoe_softc *)ifp)->sc_state = 0;
            ((struct pppoe_softc *)ifp)->sc_padi_retried = 0;
            ((struct pppoe_softc *)ifp)->sc_padr_retried = 0;
            memset(((struct pppoe_softc *)ifp)->sc_dest, 0xFF, 6);
        }
        return func_000253FC(ifp, cmd, data);
    }
    case 0x8020697F: {
        struct pppoe_int_req *req = data;
        if (req->val > 0x5D4) {
            return 0x16;
        }
        return func_000253FC(ifp, cmd, data);
    }
    default:
        return func_000253FC(ifp, cmd, data);
    }
    return 0;
}
#elif FW_VERSION > 152
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00029108);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00029280(void *arg) {
    struct pppoe_softc *sc = arg;
    s32 x;

    switch (sc->sc_state) {
    case 1:
        x = _sce_pspnet_spllock();
        sc->sc_padi_retried++;
        if (func_0002BE00(sc) != 0) {
            sc->sc_padi_retried--;
        }
        _sce_pspnet_callout_reset(sc->sc_timeout, 500, func_00029280, sc);
        _sce_pspnet_splunlock(x);
        break;
    case 2:
        x = _sce_pspnet_spllock();
        sc->sc_padr_retried++;
        if (sc->sc_padr_retried >= 2) {
            func_0002C94C(sc->sc_dest, 0xFF, sizeof(sc->sc_dest));
            sc->sc_state = 1;
            sc->sc_padr_retried = 0;
            func_0002BE00(sc);
            _sce_pspnet_callout_reset(sc->sc_timeout, 500, func_00029280, sc);
            _sce_pspnet_splunlock(x);
            return;
        }
        if (func_00029460(sc) != 0) {
            sc->sc_padr_retried--;
        }
        _sce_pspnet_callout_reset(sc->sc_timeout, 500, func_00029280, sc);
        _sce_pspnet_splunlock(x);
        break;
    case 4:
        func_000293A4(sc);
        break;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00029280);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000293A4(struct pppoe_softc *sc) {
    s32 err;
    s32 x;

    err = 0x10;
    x = _sce_pspnet_spllock();
    if (sc->sc_state >= 3) {
        err = func_0002B24C(sc->sc_eth_if, sc->sc_session, sc->sc_dest);
    }
    sc->sc_state = 0;
    func_0002C94C(sc->sc_dest, 0xFF, sizeof(sc->sc_dest));
    if (sc->sc_ac_cookie != NULL) {
        sceNetFreeInternal(sc->sc_ac_cookie);
        sc->sc_ac_cookie = NULL;
    }
    sc->sc_ac_cookie_len = 0;
    sc->sc_session = 0;
    sc->sc_sppp.pp_down(&sc->sc_sppp);
    _sce_pspnet_splunlock(x);
    return err;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_000293A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00029460(struct pppoe_softc *sc) {
    struct mbuf *m0;
    u8 *p;
    u32 len, l1 = 0;

    if (sc->sc_state != 2)
        return 5;

    len = 2 + 2 + 2 + 2 + sizeof(sc);
    if (sc->sc_service_name != NULL) {
        l1 = func_0002CC78(sc->sc_service_name);
        len += l1;
    }
    if (sc->sc_ac_cookie_len > 0)
        len += 2 + 2 + sc->sc_ac_cookie_len;
    m0 = func_0002A570(len + 6);
    if (!m0)
        return 0x69;
    p = mtod(m0, u8 *);
    PPPOE_ADD_HEADER(p, 0x19, 0, len);
    PPPOE_ADD_16(p, 0x0101);
    if (sc->sc_service_name != NULL) {
        PPPOE_ADD_16(p, l1);
        memcpy(p, (const u8 *)sc->sc_service_name, l1);
        p += l1;
    } else {
        PPPOE_ADD_16(p, 0);
    }
    if (sc->sc_ac_cookie_len > 0) {
        PPPOE_ADD_16(p, 0x0104);
        PPPOE_ADD_16(p, sc->sc_ac_cookie_len);
        memcpy(p, sc->sc_ac_cookie, sc->sc_ac_cookie_len);
        p += sc->sc_ac_cookie_len;
    }
    PPPOE_ADD_16(p, 0x0103);
    PPPOE_ADD_16(p, sizeof(sc));
    memcpy_i(p, &sc, sizeof sc);

    /* inlined pppoe_output(sc, m0) */
    {
        struct pppoe_softc *osc = sc;
        s32 oerr;

        if (osc->sc_eth_if == NULL) {
            sceNetMFreem(m0);
            oerr = 5;
        } else {
            struct sockaddr dst;
            struct pppoe_ether_header *eh;
            u16 etype;

            memset_i(&dst, 0, sizeof dst);
            dst.sa_family = 0;
            eh = (struct pppoe_ether_header *)&dst.sa_data;
            etype = osc->sc_state == 3 ? 0x8864 : 0x8863;
            eh->ether_type = htons(etype);
            memcpy_i(&eh->ether_dhost, osc->sc_dest, sizeof osc->sc_dest);
            m0->m_flags &= ~(0x100 | 0x200);
            ((struct ifnet *)osc)->if_data.ifi_opackets++;
            osc->sc_eth_if->if_output(osc->sc_eth_if, m0, &dst, NULL);
            oerr = 0;
        }
        return oerr;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00029460);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_000297CC);

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_000298B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002B24C(struct ifnet *outgoing_if, u32 session, const u8 *dest) {
    struct pppoe_ether_header *eh;
    struct sockaddr dst;
    struct mbuf *m0;
    u8 *p;

    m0 = func_0002A570(6);
    if (!m0)
        return 5;
    p = mtod(m0, u8 *);
    PPPOE_ADD_HEADER(p, 0xA7, session, 0);

    memset_i(&dst, 0, sizeof dst);
    dst.sa_family = 0;
    eh = (struct pppoe_ether_header *)&dst.sa_data;
    eh->ether_type = htons(0x8863);
    memcpy_i(&eh->ether_dhost, dest, 6);

    m0->m_flags &= ~(0x100 | 0x200);
    return outgoing_if->if_output(outgoing_if, m0, &dst, NULL);
}

void func_0002B350(struct ifnet *ifp) {
    struct pppoe_softc *sc = (struct pppoe_softc *)ifp;
    struct mbuf *m;
    u8 *p;
    u32 len;

    if (func_00029330(ifp))
        return;

    if (sc->sc_state < 3) {
        sppp_flush((struct sppp *)ifp);
        return;
    }

    while ((m = sppp_dequeue((struct sppp *)ifp)) != NULL) {
        len = m->m_pkthdr.len;
        M_PREPEND(m, 6, 1);
        if (m == NULL) {
            ifp->if_data.ifi_oerrors++;
            continue;
        }
        p = mtod(m, u8 *);
        PPPOE_ADD_HEADER(p, 0, sc->sc_session, len);

        if (sc->sc_eth_if == NULL) {
            sceNetMFreem(m);
        } else {
            struct sockaddr dst;
            struct pppoe_ether_header *eh;
            u16 etype;

            memset_i(&dst, 0, sizeof dst);
            dst.sa_family = 0;
            eh = (struct pppoe_ether_header *)&dst.sa_data;
            etype = sc->sc_state == 3 ? 0x8864 : 0x8863;
            eh->ether_type = htons(etype);
            memcpy_i(&eh->ether_dhost, sc->sc_dest, sizeof sc->sc_dest);
            m->m_flags &= ~(0x100 | 0x200);
            ifp->if_data.ifi_opackets++;
            sc->sc_eth_if->if_output(sc->sc_eth_if, m, &dst, NULL);
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_000296F8);

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_000297E4);
#endif

#if FW_VERSION >= 150
void func_000299E4(struct mbuf *m, s32 type, s32 *isr) {
    struct ifqueue *inq;
    s32 s;
    u16 etype = type;

    switch (etype) {
    case 0x8863:
    case 0x8864:
        if (etype == 0x8863) {
            inq = &D_0002C600;
        } else {
            inq = &D_0002C614;
        }
        s = _sce_pspnet_spllock();
        if (inq->ifq_len >= inq->ifq_maxlen) {
            inq->ifq_drops++;
            sceNetMFreem(m);
        } else {
            m->m_nextpkt = NULL;
            if (inq->ifq_tail == NULL) {
                inq->ifq_head = m;
            } else {
                inq->ifq_tail->m_nextpkt = m;
            }
            inq->ifq_tail = m;
            inq->ifq_len++;
        }
        _sce_pspnet_splunlock(s);
        _sce_pspnet_schednetintr_with_evf(0x1E);
        *isr = 1;
        break;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00029B94);
#endif

#if FW_VERSION == 150
s32 func_0002B640(const char *ethname) {
    static const char name[] = "pppoe0";
    struct pppoe_softc *sc = &D_0002C628;
    struct ifnet *ifp = &sc->sc_sppp.pp_if;

    D_0002C600.ifq_head = NULL;
    D_0002C600.ifq_tail = NULL;
    D_0002C600.ifq_len = 0;
    D_0002C600.ifq_drops = 0;
    D_0002C600.ifq_maxlen = 0x32;
    D_0002C614.ifq_head = NULL;
    D_0002C614.ifq_tail = NULL;
    D_0002C614.ifq_len = 0;
    D_0002C614.ifq_drops = 0;
    D_0002C614.ifq_maxlen = 0x32;
    func_0002C94C(sc, 0, 0x610);
    sc->sc_eth_if = _sce_pspnet_ifunit(ethname);
    if (sc->sc_eth_if == NULL)
        return -1;
    memcpy_i(ifp->if_xname, name, 6);
    ifp->if_softc = sc;
    ifp->if_mtu = 0x5D4;
    ifp->if_flags = 0x8810;
    ifp->if_type = 0x17;
    ifp->if_hdrlen = 0x14;
    sc->sc_sppp.pp_flags |= 0x21;
    ifp->if_ioctl = func_00029108;
    ifp->if_snd.ifq_maxlen = 0x32;
    func_0002C94C(sc->sc_dest, 0xFF, sizeof(sc->sc_dest));
    _sce_pspnet_callout_init(sc->sc_timeout);
    ifp->if_start = func_0002B350;
    sc->sc_sppp.pp_tls = func_0002BD24;
    sc->sc_sppp.pp_tlf = func_0002BDB4;
    sc->sc_sppp.pp_framebytes = 6;
    _sce_pspnet_if_attach(ifp);
    func_000276A4(ifp);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0002B640(const char *ethname) {
    static const char name[] = "pppoe0";
    struct pppoe_softc *sc = &D_0002C628;
    struct ifnet *ifp = &sc->sc_sppp.pp_if;

    D_0002C600.ifq_head = NULL;
    D_0002C600.ifq_tail = NULL;
    D_0002C600.ifq_len = 0;
    D_0002C600.ifq_drops = 0;
    D_0002C600.ifq_maxlen = 0x32;
    D_0002C614.ifq_head = NULL;
    D_0002C614.ifq_tail = NULL;
    D_0002C614.ifq_len = 0;
    D_0002C614.ifq_drops = 0;
    D_0002C614.ifq_maxlen = 0x32;
    func_0002C94C(sc, 0, 0x610);
    sc->sc_eth_if = _sce_pspnet_ifunit(ethname);
    if (sc->sc_eth_if == NULL)
        return -1;
    memcpy_i(ifp->if_xname, name, 6);
    ifp->if_softc = sc;
    ifp->if_mtu = 0x5D4;
    ifp->if_flags = 0x8810;
    ifp->if_type = 0x17;
    ifp->if_hdrlen = 0x14;
    sc->sc_sppp.pp_flags |= 0x21;
    ifp->if_ioctl = func_00029108;
    ifp->if_snd.ifq_maxlen = 0x32;
    func_0002C94C(sc->sc_dest, 0xFF, sizeof(sc->sc_dest));
    _sce_pspnet_callout_init(sc->sc_timeout);
    ifp->if_start = func_0002B350;
    sc->sc_sppp.pp_tls = func_00029F28;
    sc->sc_sppp.pp_tlf = func_0002BDB4;
    sc->sc_sppp.pp_framebytes = 6;
    _sce_pspnet_if_attach(ifp);
    func_000276A4(ifp);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
/* unaligned big-endian read that advances p (NetBSD PPPOE_ADD_16 in reverse) */
#define PPPOE_GET_16(p, v) (v) = ((p)[0] << 8) | (p)[1]; (p) += 2

static __inline struct pppoe_softc *pppoe_find_softc_by_hunique(u8 *token, u32 len, struct ifnet *rcvif) {
    struct pppoe_softc *sc = &D_0002C628;
    struct pppoe_softc *hunique;

    if (len != sizeof(hunique)) {
        return NULL;
    }
    memcpy(&hunique, token, len);
    if (hunique != sc) {
        return NULL;
    }
    if (sc->sc_state != 1 && sc->sc_state != 2) {
        return NULL;
    }
    if (sc->sc_eth_if != rcvif) {
        return NULL;
    }
    return sc;
}

/* SCE: sc->unk504 is the furthest connection step reached so far, it never goes back */
static __inline s32 pppoe_max_step(s32 cur, s32 step) {
    if (cur >= step) {
        return cur;
    }
    return step;
}

/* NetBSD 1.6 pppoe_dispatch_disc_pkt(); SCE reads the header bytewise and keeps the error tags in the softc */
void func_00029C28(struct mbuf *m, s32 off) {
    struct mbuf *n;
    s32 noff;
    struct pppoe_softc *sc;
    u8 *p;
    s32 tag, len;
    s32 code, session, plen;
    s32 err = 0;
    s32 size;
    u8 *ac_cookie;
    s32 ac_cookie_len;
    struct pppoe_ether_header *eh;

    if (m->m_len < sizeof(*eh)) {
        m = sceNetMPullup(m, sizeof(*eh));
        if (!m) {
            goto done;
        }
    }
    eh = mtod(m, struct pppoe_ether_header *);
    off += sizeof(*eh);

    ac_cookie = NULL;
    ac_cookie_len = 0;
    if (m->m_pkthdr.len - off <= 6) {
        goto done;
    }

    n = sceNetMPulldown(m, off, 6, &noff);
    if (!n) {
        m = NULL;
        goto done;
    }
    p = mtod(n, u8 *) + noff;
    if (*p++ != 0x11) {
        goto done;
    }
    code = *p++;
    PPPOE_GET_16(p, session);
    PPPOE_GET_16(p, plen);
    off += 6;

    if (plen + off > m->m_pkthdr.len) {
        goto done;
    }
    sceNetMAdj(m, off + plen - m->m_pkthdr.len); /* ignore trailing garbage */
    sc = pppoe_find_softc_by_session(session, m->m_pkthdr.rcvif);
    while (off + 4 <= m->m_pkthdr.len) {
        n = sceNetMPulldown(m, off, 4, &noff);
        if (!n) {
            m = NULL;
            goto done;
        }
        p = mtod(n, u8 *) + noff;
        PPPOE_GET_16(p, tag);
        PPPOE_GET_16(p, len);
        if (off + len > m->m_pkthdr.len) {
            goto done;
        }
        switch (tag) {
        case 0: /* EOL */
            goto breakbreak;
        case 0x0101: /* SNAME, ignored */
        case 0x0102: /* ACNAME, ignored */
            break;
        case 0x0103: /* HUNIQUE */
            if (sc != NULL) {
                break;
            }
            n = sceNetMPulldown(m, off + 4, len, &noff);
            if (!n) {
                m = NULL;
                goto done;
            }
            sc = pppoe_find_softc_by_hunique(mtod(n, u8 *) + noff, len, m->m_pkthdr.rcvif);
            break;
        case 0x0104: /* ACCOOKIE */
            if (ac_cookie == NULL) {
                n = sceNetMPulldown(m, off + 4, len, &noff);
                if (!n) {
                    m = NULL;
                    goto done;
                }
                ac_cookie = mtod(n, u8 *) + noff;
                ac_cookie_len = len;
            }
            break;
        case 0x0201: /* SNAME_ERR */
            err = 0x0201;
            break;
        case 0x0202: /* ACSYS_ERR */
            err = 0x0202;
            break;
        case 0x0203: /* GENERIC_ERR */
            err = 0x0203;
            break;
        }
        if (sc != NULL && err != 0) {
            sc->unk508 = err;
            switch (code) {
            case 0x07: /* PADO */
                sc->unk504 = pppoe_max_step(sc->unk504, 2);
                break;
            case 0x65: /* PADS */
                sc->unk504 = pppoe_max_step(sc->unk504, 4);
                break;
            }
            if (len != 0 && *p != 0) {
                memset(&sc->unk50C, 0, sizeof(sc->unk50C));
                size = len;
                if (size >= sizeof(sc->unk50C)) {
                    size = sizeof(sc->unk50C);
                }
                memcpy(&sc->unk50C, p, size);
            }
            goto done;
        }
        off += 4 + len;
    }
breakbreak:
    switch (code) {
    case 0x09: /* PADI */
    case 0x19: /* PADR */
        /* ignore, we are no access concentrator */
        goto done;
    case 0x07: /* PADO */
        if (sc == NULL) {
            goto done;
        }
        if (sc->sc_state != 1) {
            goto done;
        }
        if (ac_cookie) {
            if (sc->sc_ac_cookie) {
                sceNetFreeInternal(sc->sc_ac_cookie);
            }
            sc->sc_ac_cookie = sceNetMallocInternal(ac_cookie_len);
            if (sc->sc_ac_cookie == NULL) {
                goto done;
            }
            sc->sc_ac_cookie_len = ac_cookie_len;
            memcpy(sc->sc_ac_cookie, ac_cookie, ac_cookie_len);
        }
        memcpy_i(sc->sc_dest, eh->ether_shost, sizeof(sc->sc_dest));
        _sce_pspnet_callout_stop(sc->sc_timeout);
        sc->sc_state = 2;
        sc->unk504 = pppoe_max_step(sc->unk504, 3);
        sc->sc_padr_retried = 0;
        func_00029460(sc);
        _sce_pspnet_callout_reset(sc->sc_timeout, 500, func_00029280, sc);
        break;
    case 0x65: /* PADS */
        if (sc == NULL) {
            goto done;
        }
        sc->sc_session = session;
        _sce_pspnet_callout_stop(sc->sc_timeout);
        sc->sc_state = 3;
        sc->unk504 = pppoe_max_step(sc->unk504, 5);
        sc->sc_sppp.pp_up(&sc->sc_sppp); /* notify upper layers */
        break;
    case 0xA7: /* PADT */
        if (sc == NULL) {
            goto done;
        }
        _sce_pspnet_callout_stop(sc->sc_timeout);
        sc->sc_state = 0;
        sc->unk504 = pppoe_max_step(sc->unk504, 6);
        memset(sc->sc_dest, 0xFF, sizeof(sc->sc_dest));
        if (sc->sc_ac_cookie) {
            sceNetFreeInternal(sc->sc_ac_cookie);
            sc->sc_ac_cookie = NULL;
        }
        sc->sc_ac_cookie_len = 0;
        sc->sc_session = 0;
        sc->sc_sppp.pp_down(&sc->sc_sppp); /* signal upper layer */
        break;
    default:
        break;
    }
done:
    sceNetMFreem(m);
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00029C28);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
void func_00029F28(struct pppoe_softc *sc){

    if (sc->sc_state != 0)
        return;
    /* pppoe_connect(sc), inlined */
    {
        struct pppoe_softc *psc = sc;
        s32 x;
        s32 err;
        s32 n;

        x = _sce_pspnet_spllock();
        psc->sc_state = 1;
        if (psc->unk504 > 0)
            n = psc->unk504;
        else
            n = 1;
        psc->unk504 = n;
        psc->sc_padr_retried = 0;
        err = func_0002BE00(psc);
        _sce_pspnet_callout_reset(psc->sc_timeout, 500, func_00029280, psc);
        _sce_pspnet_splunlock(x);
    }
}
#endif

#if FW_VERSION == 150
void func_0002BD24(struct pppoe_softc *sc){

    if (sc->sc_state != 0)
        return;
    /* pppoe_connect(sc), inlined */
    {
        struct pppoe_softc *psc = sc;
        s32 x;
        s32 err;
        s32 n;

        x = _sce_pspnet_spllock();
        psc->sc_state = 1;
        if (psc->unk504 > 0)
            n = psc->unk504;
        else
            n = 1;
        psc->unk504 = n;
        psc->sc_padr_retried = 0;
        err = func_0002BE00(psc);
        _sce_pspnet_callout_reset(psc->sc_timeout, 500, func_00029280, psc);
        _sce_pspnet_splunlock(x);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0002BDB4(InetObj *arg0) {
    if (arg0->unk4BC < 3) {

    } else {
        arg0->unk4BC = 4;
        _sce_pspnet_callout_reset(((u8 *)arg0) + 0x4D8, 2, &func_00029280, arg0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002BE00(struct pppoe_softc *sc) {
    struct mbuf *m0;
    s32 len, l1 = 0, l2 = 0;
    u8 *p;

    if (sc->sc_state > 1)
        return 0;

    len = 2 + 2 + 2 + 2 + sizeof sc;
    if (sc->sc_service_name != NULL) {
        l1 = func_0002CC78(sc->sc_service_name);
        len += l1;
    }
    if (sc->sc_concentrator_name != NULL) {
        l2 = func_0002CC78(sc->sc_concentrator_name);
        len += 2 + 2 + l2;
    }

    m0 = func_0002A570(len + 6);
    if (!m0)
        return 0x69;

    p = mtod(m0, u8 *);
    PPPOE_ADD_HEADER(p, 0x09, 0, len);
    PPPOE_ADD_16(p, 0x0101);
    if (sc->sc_service_name != NULL) {
        PPPOE_ADD_16(p, l1);
        memcpy(p, (const u8 *)sc->sc_service_name, l1);
        p += l1;
    } else {
        PPPOE_ADD_16(p, 0);
    }
    if (sc->sc_concentrator_name != NULL) {
        PPPOE_ADD_16(p, 0x0102);
        PPPOE_ADD_16(p, l2);
        memcpy(p, (const u8 *)sc->sc_concentrator_name, l2);
        p += l2;
    }
    PPPOE_ADD_16(p, 0x0103);
    PPPOE_ADD_16(p, sizeof(sc));
    memcpy_i(p, &sc, sizeof sc);

    /* inlined pppoe_output(sc, m0) */
    {
        struct pppoe_softc *osc = sc;
        s32 oerr;

        if (osc->sc_eth_if == NULL) {
            sceNetMFreem(m0);
            oerr = 5;
        } else {
            struct sockaddr dst;
            struct pppoe_ether_header *eh;
            u16 etype;

            memset_i(&dst, 0, sizeof dst);
            dst.sa_family = 0;
            eh = (struct pppoe_ether_header *)&dst.sa_data;
            etype = osc->sc_state == 3 ? 0x8864 : 0x8863;
            eh->ether_type = htons(etype);
            memcpy_i(&eh->ether_dhost, osc->sc_dest, sizeof osc->sc_dest);
            m0->m_flags &= ~(0x100 | 0x200);
            ((struct ifnet *)osc)->if_data.ifi_opackets++;
            osc->sc_eth_if->if_output(osc->sc_eth_if, m0, &dst, NULL);
            oerr = 0;
        }
        return oerr;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_0002BE00);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00029AC0);

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_00029C28);

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_0002A1B0);

void func_0002A244(struct Unk_func_0002A244_0 *arg0) {
    if (arg0->unk4BC < 3) {

    } else {
        arg0->unk4BC = 4;
        _sce_pspnet_callout_reset((u8 *)arg0 + 0x4D8, 2, &func_00029280, arg0);
    }
}

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_0002A290);
#endif

#if FW_VERSION >= 150
struct mbuf *func_0002A570(u32 len) {
    struct mbuf *m;
    struct mbuf *n;

    MGETHDR(m, M_DONTWAIT, MT_DATA);
    if (m == NULL)
        return NULL;
    if (len + 14 > MHLEN) {
        MCLGET(m, M_DONTWAIT);
        if ((m->m_flags & M_EXT) == 0) {
            MFREE(m, n);
            return NULL;
        }
    }
    m->m_data += 14;
    m->m_len = len;
    m->m_pkthdr.len = len;
    m->m_pkthdr.rcvif = NULL;
    return m;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", _sce_pspnet_pppoe_init);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 _sce_pspnet_pppoe_term(void) {
    s32 temp_s0;

    temp_s0 = _sce_pspnet_spllock();
    func_00009984();
    _sce_pspnet_stop_of_pppoe_module_in_netintr();
    func_00028D50();
    _sce_pspnet_splunlock(temp_s0);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 _sce_pspnet_pppoe_term(void) {
    s32 temp_s0;

    temp_s0 = _sce_pspnet_spllock();
    func_00009B0C();
    _sce_pspnet_stop_of_pppoe_module_in_netintr();
    func_00028D50();
    _sce_pspnet_splunlock(temp_s0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
char *sceNetInet_lib_2595064C(struct in_addr in) {
    strcpy_i(D_0002F288, "[inet_ntoa error]");
    sceNetInetInetNtop(AF_INET, &in, D_0002F288, sizeof(D_0002F288));
    return D_0002F288;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
char *sceNetInet_lib_2595064C(struct in_addr in) {
    strcpy_i(D_0002CC88, "[inet_ntoa error]");
    sceNetInetInetNtop(AF_INET, &in, D_0002CC88, sizeof(D_0002CC88));
    return D_0002CC88;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", sceNetInet_lib_2595064C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
const char *sceNetInetInetNtop(s32 af, const void *src, char *dst, u32 size) {
    struct SceNetInetWaiter *w;
    const char *ret;

    w = _sce_pspnet_thread_enter();
    if (w == NULL)
        return NULL;
    if (af == 2) {
        /* inlined inet_ntop4 */
        static const char fmt[] = "%u.%u.%u.%u";
        char tmp[sizeof "255.255.255.255"];
        const u8 *s = src;
        u32 l;

        l = func_0002CCAC(tmp, fmt, s[0], s[1], s[2], s[3]);
        ret = NULL;
        if ((l == 0) | (l >= size)) {
            _sce_pspnet_set_thread_errno(0x1C);
        } else {
            func_0002CC40((u8 *)dst, (u8 *)tmp);
            ret = dst;
        }
        _sce_pspnet_thread_leave(w, w->error);
        return ret;
    }
    _sce_pspnet_thread_leave(w, 0x6A);
    return NULL;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", sceNetInetInetNtop);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetInetInetPton(s32 af, const char *src, void *dst) {
    struct SceNetInetWaiter *w;
    s32 ret;

    w = _sce_pspnet_thread_enter();
    if (w == NULL) {
        return -1;
    }
    if (af == 2) {
        ret = func_0002C4CC((s32)src, (s32)dst, 1);
        _sce_pspnet_thread_leave(w, w->error);
        return ret;
    }
    _sce_pspnet_thread_leave(w, 0x6A);
    return -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", sceNetInetInetPton);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 sceNetInetInetAddr(s32 arg0) {
    void *sp0;
    return (func_0002C4CC(arg0, &sp0, 0) != 0) ? sp0 : -1;
}
#endif

#if FW_VERSION == 150
s32 sceNetInetInetAddr(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = -1;
    if (func_0002C4CC(arg0, &sp0, 0) != 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void sceNetInetInetAton(s32 arg0, s32 arg1) {
    func_0002C4CC(arg0, arg1, 0);
}

#if FW_VERSION >= 150 && FW_VERSION <= 152
#define INET_ISDIGIT(c)  (((const u8 *)&D_0002EAB1)[c] & 0x04)
#define INET_ISSPACE(c)  (((const u8 *)&D_0002EAB1)[c] & 0x08)

s32 func_0002C4CC(const u8 *cp, u8 *addr, s32 strict){
    u32 parts[4];
    u32 val;
    u32 *pp = parts;
    u32 c;
    u32 base;
    s32 n;

    c = *cp;
    for (;;) {
        if (!INET_ISDIGIT(c)) {
            return 0;
        }
        val = 0;
        base = 10;
        if (c == '0') {
            c = *++cp;
            if (c == 'x' || c == 'X') {
                base = 16;
                c = *++cp;
            } else if (INET_ISDIGIT(c) && c != '9') {
                base = 8;
            }
        }
        if (strict && base != 10) {
            return 0;
        }
        inner: {
            u32 ch = ((const u8 *)&D_0002EAB1)[c];
#if FW_VERSION >= 151
            u32 d;
            if (ch & 0x04) {
                d = c - '0';
                if (d >= base) {
                    goto after_inner;
                }
                val = (val * base) + d;
                c = *++cp;
                goto inner;
            } else if (base == 16 && (ch & 0x44)) {
                d = (ch & 0x02) ? (c - 0x57) : (c - 0x37);
                if (d >= 16) {
                    goto after_inner;
                }
                val = (val << 4) | d;
                c = *++cp;
                goto inner;
            }
#else
            if (ch & 0x04) {
                ch = c - '0';
                if (ch >= base) {
                    goto after_inner;
                }
                val = (val * base) + ch;
                c = *++cp;
                goto inner;
            } else if (base == 16 && (ch & 0x44)) {
                if (ch & 0x02) {
                    ch = c - 0x57;
                } else {
                    ch = c - 0x37;
                }
                if (ch >= 16) {
                    goto after_inner;
                }
                val = (val << 4) | ch;
                c = *++cp;
                goto inner;
            }
#endif
        }
        after_inner:
        if (c == '.') {
            if (pp >= parts + 3) {
                return 0;
            }
            *pp++ = val;
            c = *++cp;
        } else {
            break;
        }
    }
    if (c != '\0' && !INET_ISSPACE(c)) {
        return 0;
    }
    n = (pp - parts) + 1;
    if (strict && n != 4) {
        return 0;
    }
    switch (n) {
    case 0:
        return 0;
    case 1:
        break;
    case 2:
        if (parts[0] > 0xFF || val > 0xFFFFFF) {
            return 0;
        }
        val |= parts[0] << 24;
        break;
    case 3:
        if ((parts[0] | parts[1]) > 0xFF || val > 0xFFFF) {
            return 0;
        }
        val |= (parts[0] << 24) | (parts[1] << 16);
        break;
    case 4:
        if ((parts[0] | parts[1] | parts[2] | val) > 0xFF) {
            return 0;
        }
        val |= (parts[0] << 24) | (parts[1] << 16) | (parts[2] << 8);
        break;
    }
    if (__builtin_expect(addr != NULL, 1)) {
        val = __builtin_allegrex_wsbw(val);
        __builtin_memcpy(addr, &val, 4);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_0002C4CC);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", sceNetInetInit);

s32 sceNetInetTerm(void) {
    INET_STACK_CHECK(0xFF0);
    _sce_pspnet_stop_of_inet_module_in_netintr();
    func_000099D4();
    func_000096D0();
    _sce_pspnet_stop_of_inet_module_in_ifhandle_ether();
    func_00001D78();
    func_00001FA4();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

char func_0002C7B4(char c) {
    s32 t = D_0002EAB0[c + 1];
    if (t & 2) {
        c -= 0x20;
    }
    return c;
}

char func_0002C7E0(char c) {
    s32 t = D_0002EAB0[c + 1];
    if (t & 1) {
        c += 0x20;
    }
    return c;
}

s32 func_0002C80C(s32 c) {
    return D_0002EAB0[c + 1];
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
s32 *func_0002C820(void) {
    return &D_0002EAB1;
}
#endif

#if FW_VERSION == 151
M2C_UNK *func_0002C820(void) {
    return &D_0002EAB1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *func_0002C82C(const void *s, int c, int n) {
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

void *func_0002C864(void *dst, const void *src, s32 n) {
    u8 *d = dst;
    const u8 *s = src;
    if (dst == NULL) {
        return NULL;
    }
    if (d >= s) {
        for (n--; n >= 0; n--) {
            d[n] = s[n];
        }
    } else {
        while (n > 0) {
            n--;
            *d++ = *s++;
        }
    }
    return dst;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_0002AAC8(const void *s1, const void *s2, int n) {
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

#if FW_VERSION == 150
int func_0002C8D8(const void *s1, const void *s2, int n) {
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void *memcpy(void *dst, const void *src, u32 n) {
    u8 *d;
    const u8 *s = src;
    s32 len = n;

    if (dst == NULL)
        return NULL;
    d = dst;
    while (len > 0) {
        len--;
        *d++ = *s++;
    }
    return dst;
}

void *func_0002C94C(void *p, s32 c, s32 n) {
    u8 *q;
    if (p != NULL) {
        u8 ch = c;
        q = p;
        while (n > 0) {
            n--;
            *q++ = ch;
        }
    }
    return p;
}

s32 func_0002C978(const void *a, const void *b, u32 _p2)
{
	int n = (int)_p2;
	const unsigned char *p = a;
	const unsigned char *q = b;

	for (; n > 0; n--) {
		if (*p != *q)
			return (*p < *q) ? -1 : 1;
		p++;
		q++;
	}
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_0002C9B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002C9B8(const void *src, void *dst, s32 len) {
    func_0002C864(dst, src, len);
}

void func_0002C9DC(u8 *p, s32 n) {
    if (p != NULL) {
        while (n > 0) {
            n--;
            *p++ = 0;
        }
    }
}

s32 func_0002CA04(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == '\0')
            return 0;
    }
    return *s1 - *(s2 - 1);
}

char *func_0002CA84(const char *s, s32 c) {
    char ch = c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == ch) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}

char *func_0002CAB4(char *s, char c) {
    char *p = s;
    if (s == NULL) {
        return NULL;
    }
    while (*p++ != 0) {
    }
    p--;
    do {
        if (*p == c) {
            return p;
        }
    } while (s < p--);
    return NULL;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0002ACFC(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION == 150
s32 func_0002CAFC(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
char *func_0002CB94(char *dst, const char *src, s32 n) {
    char *d = dst;
    s32 i;
    if (dst == NULL || src == NULL) {
        return NULL;
    }
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == 0) {
            for (i++; i < n; i++) {
                *d++ = 0;
            }
            return dst;
        }
    }
    return dst;
}

char *func_0002CC10(char *s, char c) {
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return s;
        }
    } while (*s++ != 0);
    return NULL;
}

u8 *func_0002CC40(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}

s32 func_0002CC78(const char *s) {
    s32 n = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s++ != 0) {
        n++;
    }
    return n;
}

#if FW_VERSION >= 201
s32 func_0002CCAC(char *buf, const char *fmt, ...) {
    __builtin_va_list ap;
    char *p[4];
    s32 ret;
    p[0] = buf;
    __builtin_va_start(ap, fmt);
    ret = func_0002CCF8(func_0002D420, p, fmt, ap);
    __builtin_va_end(ap);
    return ret;
}

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_0002CCF8);

void func_0002D420(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002E290);

INCLUDE_RODATA("nonmatchings/pspnet_inet_tcp_subr", D_0002E298);
#endif
#endif

#if FW_VERSION >= 282
s32 sceNetInetInetAddr(s32 arg0) {
    void *sp0;
    return (func_0002AA4C(arg0, &sp0, 0) != 0) ? sp0 : -1;
}

void sceNetInetInetAton(s32 arg0, s32 arg1) {
    func_0002AA4C(arg0, arg1, 0);
}

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", func_0002AA4C);

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", sceNetInetInit);

s32 sceNetInetTerm(void) {
    INET_STACK_CHECK(0xFF0);
    _sce_pspnet_stop_of_inet_module_in_netintr();
    func_00009B5C();
    func_00009850();
    _sce_pspnet_stop_of_inet_module_in_ifhandle_ether();
    func_00001BC8();
    func_00001DF4();
    return 0;
}

void func_0002AF14(void) {
    _sce_pspnet_get_thread_errno();
}
#endif

#if FW_VERSION >= 201
s32 sceNetInetGetErrno(void) {
    INET_STACK_CHECK(0xFF0);
    return _sce_pspnet_get_thread_errno();
}

INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_subr", sceNetInetGetPspError);
#endif

#if FW_VERSION >= 350
void sceNetInetAddArp(s32 arg0, s32 arg1) {
    sceNetConfigAddArp(arg0, arg1);
}

void sceNetInetDelArp(s32 arg0, s32 arg1) {
    sceNetConfigDelArp(arg0, arg1);
}

void sceNetInetGetArpInfo(s32 arg0, s32 arg1) {
    sceNetConfigGetArpInfo(arg0, arg1);
}
#endif
