/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION < 201
/* NetBSD 1.5 tcp_output(); SCE asks the ifhandle library for max_linkhdr and has no route lookup, ip_mtudisc or tracing here */
#endif

#if FW_VERSION <= 152
s32 tcp_output(struct tcpcb *tp) {
    struct socket *so;
    struct route *ro;
    long len, win;
    s32 off, flags, error;
    struct mbuf *m;
    struct ip *ip;
    struct tcphdr *th;
    u8 opt[MAX_TCPOPTLEN];
    u32 optlen, hdrlen;
    s32 idle, sendalot;
    int txsegsize, rxsegsize;
    s32 maxburst = TCP_MAXBURST;
    s32 af;
    s32 iphdrlen;

    so = NULL;
    ro = NULL;
    if (tp->t_inpcb) {
        so = tp->t_inpcb->inp_socket;
        ro = &tp->t_inpcb->inp_route;
    }

    switch (af = tp->t_family) {
    case AF_INET:
        if (tp->t_inpcb) {
            break;
        }
        return EINVAL;
    default:
        return EAFNOSUPPORT;
    }

    tcp_segsize(tp, &txsegsize, &rxsegsize);

    idle = (tp->snd_max == tp->snd_una);

    if (tcp_cwm) {
        tp->snd_cwnd = min(tp->snd_cwnd, (tcp_cwm_burstsize * txsegsize) + (tp->snd_nxt - tp->snd_una));
    } else {
        if (idle && tp->t_idle >= tp->t_rxtcur) {
            tp->snd_cwnd = min(tp->snd_cwnd, TCP_INITIAL_WINDOW(tcp_init_win, txsegsize));
        }
    }

again:
    sendalot = 0;
    off = tp->snd_nxt - tp->snd_una;
    win = min(tp->snd_wnd, tp->snd_cwnd);

    flags = tcp_outflags[tp->t_state];
    if (tp->t_force) {
        if (win == 0) {
            if (off < so->so_snd.sb_cc) {
                flags &= ~TH_FIN;
            }
            win = 1;
        } else {
            TCP_TIMER_DISARM(tp, TCPT_PERSIST);
            tp->t_rxtshift = 0;
        }
    }

    if (win < so->so_snd.sb_cc) {
        len = win - off;
        flags &= ~TH_FIN;
    } else {
        len = so->so_snd.sb_cc - off;
    }

    if (len < 0) {
        len = 0;
        flags &= ~TH_FIN;
        if (win == 0) {
            TCP_TIMER_DISARM(tp, TCPT_REXMT);
            tp->t_rxtshift = 0;
            tp->snd_nxt = tp->snd_una;
            if (TCP_TIMER_ISARMED(tp, TCPT_PERSIST) == 0) {
                tcp_setpersist(tp);
            }
        }
    }
    if (len > txsegsize) {
        len = txsegsize;
        flags &= ~TH_FIN;
        sendalot = 1;
    }

    win = sbspace(&so->so_rcv);

    if (len) {
        if (len == txsegsize) {
            goto send;
        }
        if ((so->so_state & SS_MORETOCOME) == 0 && ((idle || tp->t_flags & TF_NODELAY) && len + off >= so->so_snd.sb_cc)) {
            goto send;
        }
        if (tp->t_force) {
            goto send;
        }
        if (len >= tp->max_sndwnd / 2) {
            goto send;
        }
        if (SEQ_LT(tp->snd_nxt, tp->snd_max)) {
            goto send;
        }
    }

    if (win > 0) {
        long adv = min(win, (long) TCP_MAXWIN << tp->rcv_scale) - (tp->rcv_adv - tp->rcv_nxt);

        if (adv >= (long) (2 * rxsegsize)) {
            goto send;
        }
        if (2 * adv >= (long) so->so_rcv.sb_hiwat) {
            goto send;
        }
    }

    if (tp->t_flags & TF_ACKNOW) {
        goto send;
    }
    if (flags & (TH_SYN | TH_FIN | TH_RST)) {
        goto send;
    }
    if (SEQ_GT(tp->snd_up, tp->snd_una)) {
        goto send;
    }

    if (so->so_snd.sb_cc && TCP_TIMER_ISARMED(tp, TCPT_REXMT) == 0 && TCP_TIMER_ISARMED(tp, TCPT_PERSIST) == 0) {
        tp->t_rxtshift = 0;
        tcp_setpersist(tp);
    }

    return 0;

send:
    optlen = 0;
    switch (af) {
    case AF_INET:
        iphdrlen = sizeof(struct ip) + sizeof(struct tcphdr);
        break;
    default:
        iphdrlen = 0;
        break;
    }
    hdrlen = iphdrlen;
    if (flags & TH_SYN) {
        struct rtentry *rt;

        if (tp->t_inpcb) {
            rt = in_pcbrtentry(tp->t_inpcb);
        } else {
            rt = NULL;
        }

        tp->snd_nxt = tp->iss;
        tp->t_ourmss = tcp_mss_to_advertise(rt != NULL ? rt->rt_ifp : NULL, af);
        if ((tp->t_flags & TF_NOOPT) == 0) {
            opt[0] = TCPOPT_MAXSEG;
            opt[1] = 4;
            opt[2] = (tp->t_ourmss >> 8) & 0xFF;
            opt[3] = tp->t_ourmss & 0xFF;
            optlen = 4;

            if ((tp->t_flags & TF_REQ_SCALE) && ((flags & TH_ACK) == 0 || (tp->t_flags & TF_RCVD_SCALE))) {
                *((u32 *) (opt + optlen)) = htonl(TCPOPT_NOP << 24 | TCPOPT_WINDOW << 16 | TCPOLEN_WINDOW << 8 | tp->request_r_scale);
                optlen += 4;
            }
        }
    }

    if ((tp->t_flags & (TF_REQ_TSTMP | TF_NOOPT)) == TF_REQ_TSTMP && (flags & TH_RST) == 0 &&
        ((flags & (TH_SYN | TH_ACK)) == TH_SYN || (tp->t_flags & TF_RCVD_TSTMP))) {
        /* timestamp option as shown in appendix A of RFC 1323 */
        u32 *lp = (u32 *) (opt + optlen);

        *lp++ = htonl(TCPOPT_TSTAMP_HDR);
        *lp++ = htonl(tcp_now);
        *lp = htonl(tp->ts_recent);
        optlen += TCPOLEN_TSTAMP_APPA;
    }

    hdrlen += optlen;

    if (len) {
        s32 max_linkhdr;

        sceNetIfhandle_lib_5FB31C72(&max_linkhdr, NULL, NULL, NULL);
        if (tp->t_force && len == 1) {
            tcp_stat.tcps_sndprobe++;
        } else if (SEQ_LT(tp->snd_nxt, tp->snd_max)) {
            tcp_stat.tcps_sndrexmitpack++;
            tcp_stat.tcps_sndrexmitbyte += len;
        } else {
            tcp_stat.tcps_sndpack++;
            tcp_stat.tcps_sndbyte += len;
        }
        MGETHDR(m, M_DONTWAIT, MT_HEADER);
        if (m != NULL && (max_linkhdr + hdrlen > MHLEN || max_linkhdr + hdrlen + len <= MCLBYTES)) {
            MCLGET(m, M_DONTWAIT);
            if ((m->m_flags & M_EXT) == 0) {
                sceNetMFreem(m);
                m = NULL;
            }
        }
        if (m == NULL) {
            error = ENOBUFS;
            goto out;
        }
        m->m_data += max_linkhdr;
        m->m_len = hdrlen;
        if (len <= M_TRAILINGSPACE(m)) {
            sceNetMCopydata(so->so_snd.sb_mb, off, (s32) len, mtod(m, u8 *) + hdrlen);
            m->m_len += len;
        } else {
            m->m_next = m_copy(so->so_snd.sb_mb, off, (s32) len);
            if (m->m_next == NULL) {
                sceNetMFreem(m);
                error = ENOBUFS;
                goto out;
            }
        }
        if (off + len == so->so_snd.sb_cc) {
            flags |= TH_PUSH;
        }
    } else {
        s32 max_linkhdr;

        sceNetIfhandle_lib_5FB31C72(&max_linkhdr, NULL, NULL, NULL);
        if (tp->t_flags & TF_ACKNOW) {
            tcp_stat.tcps_sndacks++;
        } else if (flags & (TH_SYN | TH_FIN | TH_RST)) {
            tcp_stat.tcps_sndctrl++;
        } else if (SEQ_GT(tp->snd_up, tp->snd_una)) {
            tcp_stat.tcps_sndurg++;
        } else {
            tcp_stat.tcps_sndwinup++;
        }

        MGETHDR(m, M_DONTWAIT, MT_HEADER);
        if (m != NULL && max_linkhdr + hdrlen > MHLEN) {
            MCLGET(m, M_DONTWAIT);
            if ((m->m_flags & M_EXT) == 0) {
                sceNetMFreem(m);
                m = NULL;
            }
        }
        if (m == NULL) {
            error = ENOBUFS;
            goto out;
        }
        m->m_data += max_linkhdr;
        m->m_len = hdrlen;
    }
    m->m_pkthdr.rcvif = NULL;
    switch (af) {
    case AF_INET:
        ip = mtod(m, struct ip *);
        th = (struct tcphdr *) (ip + 1);
        break;
    default:
        ip = NULL;
        th = NULL;
        break;
    }
    func_0002C9B8(mtod(tp->t_template, void *), mtod(m, void *), iphdrlen);

    if (len || (flags & (TH_SYN | TH_FIN)) || TCP_TIMER_ISARMED(tp, TCPT_PERSIST)) {
        th->th_seq = htonl(tp->snd_nxt);
    } else {
        th->th_seq = htonl(tp->snd_max);
    }
    th->th_ack = htonl(tp->rcv_nxt);
    if (optlen) {
        func_0002C9B8(opt, th + 1, optlen);
        ((struct tcphdr_bf *) th)->th_off = (sizeof(struct tcphdr) + optlen) >> 2;
    }
    th->th_flags = flags;
    if (win < (long) (so->so_rcv.sb_hiwat / 4) && win < (long) rxsegsize) {
        win = 0;
    }
    if (win > (long) TCP_MAXWIN << tp->rcv_scale) {
        win = (long) TCP_MAXWIN << tp->rcv_scale;
    }
    if (win < (long) (tp->rcv_adv - tp->rcv_nxt)) {
        win = (long) (tp->rcv_adv - tp->rcv_nxt);
    }
    th->th_win = htons((u16) (win >> tp->rcv_scale));
    if (SEQ_GT(tp->snd_up, tp->snd_nxt)) {
        u32 urp = tp->snd_up - tp->snd_nxt;
        if (urp > IP_MAXPACKET) {
            urp = IP_MAXPACKET;
        }
        th->th_urp = htons((u16) urp);
        th->th_flags |= TH_URG;
    } else {
        tp->snd_up = tp->snd_una; /* drag it along */
    }

    switch (af) {
    case AF_INET: {
        struct ipovly *ipov = (struct ipovly *) ip; /* CAST-EXCEPTION: NetBSD 1.5 tcp_output.c */

        if (len + optlen) {
            ipov->ih_len = htons((u16) (sizeof(struct tcphdr) + optlen + len));
        }
        memset(ipov->ih_x1, 0, sizeof(ipov->ih_x1));
        th->th_sum = 0;
        th->th_sum = in_cksum(m, (s32) (hdrlen + len));
        break;
    }
    }

    /* time the transmission and arrange for the retransmit; in persist state, just set snd_max */
    if (tp->t_force == 0 || TCP_TIMER_ISARMED(tp, TCPT_PERSIST) == 0) {
        u32 startseq = tp->snd_nxt;

        if (flags & (TH_SYN | TH_FIN)) {
            tp->snd_nxt++;
        }
        tp->snd_nxt += len;
        if (SEQ_GT(tp->snd_nxt, tp->snd_max)) {
            tp->snd_max = tp->snd_nxt;
            if (tp->t_rtt == 0) {
                tp->t_rtt = 1;
                tp->t_rtseq = startseq;
                tcp_stat.tcps_segstimed++;
            }
        }

        if (TCP_TIMER_ISARMED(tp, TCPT_REXMT) == 0 && tp->snd_nxt != tp->snd_una) {
            TCP_TIMER_ARM(tp, TCPT_REXMT, tp->t_rxtcur);
            if (TCP_TIMER_ISARMED(tp, TCPT_PERSIST)) {
                TCP_TIMER_DISARM(tp, TCPT_PERSIST);
                tp->t_rxtshift = 0;
            }
        }
    } else if (SEQ_GT(tp->snd_nxt + len, tp->snd_max)) {
        tp->snd_max = tp->snd_nxt + len;
    }

    if (so->so_options & SO_DEBUG) {
        struct ip *sip;
        sip = mtod(m, struct ip *);
        switch (af) {
        case AF_INET:
            sip->ip_hl_v = (sip->ip_hl_v & 0xF) | (4 << 4);
            break;
        }
    }

    m->m_pkthdr.len = hdrlen + len;

    switch (af) {
    case AF_INET:
        ip->ip_len = m->m_pkthdr.len;
        if (tp->t_inpcb) {
            ip->ip_ttl = tp->t_inpcb->inp_ip.ip_ttl;
            ip->ip_tos = tp->t_inpcb->inp_ip.ip_tos;
        }
        break;
    }

    switch (af) {
    case AF_INET: {
        struct mbuf *opts;

        if (tp->t_inpcb) {
            opts = tp->t_inpcb->inp_options;
        } else {
            opts = NULL;
        }
        error = ip_output(m, opts, ro, (tp->t_mtudisc ? 0x400 : 0) | (so->so_options & SO_DONTROUTE), NULL);
        break;
    }
    default:
        error = EAFNOSUPPORT;
        break;
    }
    if (error) {
    out:
        if (error == ENOBUFS) {
            if (tp->t_inpcb) {
                tcp_quench(tp->t_inpcb, 0);
            }
            return 0;
        }
        if ((error == EHOSTUNREACH || error == ENETDOWN) && TCPS_HAVERCVDSYN(tp->t_state)) {
            tp->t_softerror = error;
            return 0;
        }
        return error;
    }
    tcp_stat.tcps_sndtotal++;
    if (tp->t_flags & TF_DELACK) {
        tcp_stat.tcps_delack++;
    }

    if (win > 0 && SEQ_GT(tp->rcv_nxt + win, tp->rcv_adv)) {
        tp->rcv_adv = tp->rcv_nxt + win;
    }
    tp->last_ack_sent = tp->rcv_nxt;
    tp->t_flags &= ~TF_ACKNOW;
    TCP_CLEAR_DELACK(tp);
    if (sendalot && (!tcp_do_newreno || --maxburst)) {
        goto again;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_tcp_output", tcp_output);
#endif

#if FW_VERSION < 282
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
#endif
