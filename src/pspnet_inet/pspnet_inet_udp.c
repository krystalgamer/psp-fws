/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION < 201
void udp_input(struct mbuf *m, ...) {
    __builtin_va_list ap;
    struct sockaddr_in src, dst;
    struct ip *ip;
    struct udphdr *uh;
    s32 iphlen, proto;
    s32 len;
    s32 n;

    __builtin_va_start(ap, m);
    iphlen = __builtin_va_arg(ap, s32);
    proto = __builtin_va_arg(ap, s32);
    __builtin_va_end(ap);

    udp_stat.udps_ipackets++;

    if (iphlen > sizeof(struct ip)) {
        ip_stripoptions(m, (struct mbuf *)0);
        iphlen = sizeof(struct ip);
    }

    ip = mtod(m, struct ip *);
    if (m->m_len < iphlen + sizeof(struct udphdr)) {
        if ((m = sceNetMPullup(m, iphlen + sizeof(struct udphdr))) == 0) {
            udp_stat.udps_hdrops++;
            return;
        }
        ip = mtod(m, struct ip *);
    }
    uh = (struct udphdr *)((char *)ip + iphlen);

    if (uh->uh_dport == 0)
        goto bad;

    len = (u16)__builtin_allegrex_wsbh((u16)uh->uh_ulen);
    if (ip->ip_len != iphlen + len) {
        if (ip->ip_len < iphlen + len || len < sizeof(struct udphdr)) {
            udp_stat.udps_badlen++;
            goto bad;
        }
        sceNetMAdj(m, iphlen + len - ip->ip_len);
    }

    if (uh->uh_sum) {
        if (in4_cksum(m, 17, iphlen, len) != 0) {
            udp_stat.udps_badsum++;
            sceNetMFreem(m);
            return;
        }
    }

    bzero_i(&src, sizeof(src));
    src.sin_family = AF_INET;
    src.sin_len = sizeof(struct sockaddr_in);
    func_0002C9B8(&ip->ip_src, &src.sin_addr, sizeof(src.sin_addr));
    src.sin_port = uh->uh_sport;
    bzero_i(&dst, sizeof(dst));
    dst.sin_family = AF_INET;
    dst.sin_len = sizeof(struct sockaddr_in);
    func_0002C9B8(&ip->ip_dst, &dst.sin_addr, sizeof(dst.sin_addr));
    dst.sin_port = uh->uh_dport;

    n = udp4_realinput(&src, &dst, m, iphlen);

    if (n == 0) {
        if (m->m_flags & (0x100 | 0x200)) {
            udp_stat.udps_noportbcast++;
            goto bad;
        }
        udp_stat.udps_noport++;
        icmp_error(m, 3, 3, 0, 0);
        m = NULL;
    }

bad:
    if (m)
        sceNetMFreem(m);
}
#endif

#if FW_VERSION < 151
s32 udp4_realinput(struct sockaddr_in *src, struct sockaddr_in *dst, struct mbuf *m, s32 off) {
    u16 *sport, *dport;
    s32 rcvcnt;
    struct in_addr *src4, *dst4;
    struct inpcb *inp;

    rcvcnt = 0;
    off += sizeof(struct udphdr);

    if (src->sin_family != AF_INET || dst->sin_family != AF_INET)
        goto bad;

    src4 = &src->sin_addr;
    sport = &src->sin_port;
    dst4 = &dst->sin_addr;
    dport = &dst->sin_port;

    if (IN_MULTICAST(dst4->s_addr) || in_broadcast(*dst4, m->m_pkthdr.rcvif)) {
        struct inpcb *last;

        for (inp = udbtable.inpt_queue.cqh_first;
             inp != (struct inpcb *)&udbtable.inpt_queue;
             inp = inp->inp_queue.cqe_next) {
            if (inp->inp_lport != *dport)
                continue;
            if (inp->inp_laddr.s_addr != __builtin_allegrex_wsbw(0)) {
                if (inp->inp_laddr.s_addr != dst4->s_addr)
                    continue;
            }
            if (inp->inp_faddr.s_addr != __builtin_allegrex_wsbw(0)) {
                if (inp->inp_faddr.s_addr != src4->s_addr ||
                    inp->inp_fport != *sport)
                    continue;
            }

            last = inp;
            udp4_sendup(m, off, (struct sockaddr *)src, inp->inp_socket);
            rcvcnt++;

            if ((inp->inp_socket->so_options & (0x200 | 0x4)) == 0)
                break;
        }
    } else {
        inp = in_pcblookup_connect(&udbtable, *src4, *sport, *dst4, *dport);
        if (inp == 0) {
            ++udp_stat.udps_pcbhashmiss;
            inp = in_pcblookup_bind(&udbtable, *dst4, *dport);
            if (inp == 0) {
                return rcvcnt;
            }
        }

        udp4_sendup(m, off, (struct sockaddr *)src, inp->inp_socket);
        rcvcnt++;
    }

bad:
    return rcvcnt;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 udp4_realinput(struct sockaddr_in *src, struct sockaddr_in *dst, struct mbuf *m, s32 off) {
    u16 *sport, *dport;
    s32 rcvcnt;
    struct in_addr *src4, *dst4;
    struct inpcb *inp;

    rcvcnt = 0;
    off += sizeof(struct udphdr);

    if (src->sin_family != AF_INET || dst->sin_family != AF_INET)
        goto bad;

    src4 = &src->sin_addr;
    sport = &src->sin_port;
    dst4 = &dst->sin_addr;
    dport = &dst->sin_port;

    if (IN_MULTICAST(dst4->s_addr) || func_00012730(*dst4, m->m_pkthdr.rcvif)) {
        struct inpcb *last;

        for (inp = udbtable.inpt_queue.cqh_first;
             inp != (struct inpcb *)&udbtable.inpt_queue;
             inp = inp->inp_queue.cqe_next) {
            if (inp->inp_lport != *dport)
                continue;
            if (inp->inp_laddr.s_addr != __builtin_allegrex_wsbw(0)) {
                if (inp->inp_laddr.s_addr != dst4->s_addr)
                    continue;
            }
            if (inp->inp_faddr.s_addr != __builtin_allegrex_wsbw(0)) {
                if (inp->inp_faddr.s_addr != src4->s_addr ||
                    inp->inp_fport != *sport)
                    continue;
            }

            last = inp;
            udp4_sendup(m, off, (struct sockaddr *)src, inp->inp_socket);
            rcvcnt++;

            if ((inp->inp_socket->so_options & (0x200 | 0x4)) == 0)
                break;
        }
    } else {
        inp = in_pcblookup_connect(&udbtable, *src4, *sport, *dst4, *dport);
        if (inp == 0) {
            ++udp_stat.udps_pcbhashmiss;
            inp = in_pcblookup_bind(&udbtable, *dst4, *dport);
            if (inp == 0) {
                return rcvcnt;
            }
        }

        udp4_sendup(m, off, (struct sockaddr *)src, inp->inp_socket);
        rcvcnt++;
    }

bad:
    return rcvcnt;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", udp4_realinput);
#endif

#if FW_VERSION >= 282
void rip_disconnect(struct inpcb *inp) {
    inp->inp_faddr = zeroin_addr;
}

INCLUDE_ASM("nonmatchings/pspnet_inet_udp", func_0001B770);

INCLUDE_ASM("nonmatchings/pspnet_inet_udp", func_0001BA74);
#endif

s32 udp_output(struct mbuf *m, ...) {
    struct inpcb *inp;
    struct udpiphdr *ui;
    s32 len = m->m_pkthdr.len;
    s32 error = 0;
    __builtin_va_list ap;

    __builtin_va_start(ap, m);
    inp = __builtin_va_arg(ap, struct inpcb *);
    __builtin_va_end(ap);

    M_PREPEND(m, sizeof(struct udpiphdr), 1);
    if (m == 0) {
        error = 0x69;
        goto release;
    }
    if ((len + sizeof(struct udpiphdr)) > 0xFFFF) {
        error = 0x7A;
        goto release;
    }
    ui = mtod(m, struct udpiphdr *);
    bzero_i(ui->ui_x1, sizeof ui->ui_x1);
    ui->ui_pr = 17;
    ui->ui_len = (u16)__builtin_allegrex_wsbh((u16)(len + sizeof(struct udphdr)));
    ui->ui_src = inp->inp_laddr;
    ui->ui_dst = inp->inp_faddr;
    ui->ui_sport = inp->inp_lport;
    ui->ui_dport = inp->inp_fport;
    ui->ui_ulen = ui->ui_len;
    ui->ui_sum = 0;
    if (udpcksum) {
        if ((ui->ui_sum = in_cksum(m, sizeof(struct udpiphdr) + len)) == 0)
            ui->ui_sum = 0xffff;
    }
    ((struct ip *)ui)->ip_len = sizeof(struct udpiphdr) + len;
    ((struct ip *)ui)->ip_ttl = inp->inp_ip.ip_ttl;
    ((struct ip *)ui)->ip_tos = inp->inp_ip.ip_tos;
    udp_stat.udps_opackets++;

    return (ip_output(m, inp->inp_options, &inp->inp_route,
                      inp->inp_socket->so_options & (0x10 | 0x20), inp->inp_moptions));

release:
    sceNetMFreem(m);
    return (error);
}

#if FW_VERSION < 151
s32 udp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    s32 s;
    s32 error = 0;

    if (req == 11)
        return (in_control(so, (s32)m, (void *)nam, (struct ifnet *)control));
    if (req == 22) {
        in_purgeif((struct ifnet *)control);
        in_pcbpurgeif(&udbtable, (struct ifnet *)control);
        return (0);
    }
    s = _sce_pspnet_spllock();
    inp = (struct inpcb *)so->so_pcb;
    if (inp == 0 && req != 0) {
        error = 0x16;
        goto release;
    }
    switch (req) {
    case 0:
        if (inp != 0) {
            error = 0x7F;
            break;
        }
        if (so->so_snd.sb_hiwat == 0 || so->so_rcv.sb_hiwat == 0) {
            error = soreserve(so, udp_sendspace, udp_recvspace);
            if (error)
                break;
        }
        error = in_pcballoc(so, &udbtable);
        if (error)
            break;
        inp = (struct inpcb *)so->so_pcb;
        inp->inp_ip.ip_ttl = D_0002E7B0;
        break;
    case 10:
        soisdisconnected(so);
    case 1:
        in_pcbdetach(inp);
        break;
    case 2:
        error = in_pcbbind(inp, nam);
        break;
    case 3:
        error = 0x5F;
        break;
    case 4:
        error = in_pcbconnect(inp, nam);
        if (error)
            break;
        soisconnected(so);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        so->so_state &= ~SS_ISCONNECTED;
        in_pcbdisconnect(inp);
        inp->inp_laddr = zeroin_addr;
        in_pcbstate(inp, 1);
        break;
    case 7:
        socantsendmore(so);
        break;
    case 8:
        error = 0x5F;
        break;
    case 9:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        {
            struct in_addr laddr;

            if (nam) {
                laddr = inp->inp_laddr;
                if ((so->so_state & SS_ISCONNECTED) != 0) {
                    error = 0x7F;
                    goto die;
                }
                error = in_pcbconnect(inp, nam);
                if (error) {
                die:
                    sceNetMFreem(m);
                    break;
                }
            } else {
                if ((so->so_state & SS_ISCONNECTED) == 0) {
                    error = 0x80;
                    goto die;
                }
            }
            error = udp_output(m, inp);
            if (nam) {
                in_pcbdisconnect(inp);
                inp->inp_laddr = laddr;
                in_pcbstate(inp, 1);
            }
        }
        break;
    case 12:
        _sce_pspnet_splunlock(s);
        return (0);
    case 13:
        error = 0x5F;
        break;
    case 14:
        sceNetMFreem(control);
        sceNetMFreem(m);
        error = 0x5F;
        break;
    case 15:
        in_setsockaddr(inp, nam);
        break;
    case 16:
        in_setpeeraddr(inp, nam);
        break;
    default:
        break;
    }
release:
    _sce_pspnet_splunlock(s);
    return (error);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 udp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    s32 s;
    s32 error = 0;

    if (req == 11)
        return (func_00010874(so, (s32)m, (void *)nam, (struct ifnet *)control));
    if (req == 22) {
        in_purgeif((struct ifnet *)control);
        in_pcbpurgeif(&udbtable, (struct ifnet *)control);
        return (0);
    }
    s = _sce_pspnet_spllock();
    inp = (struct inpcb *)so->so_pcb;
    if (inp == 0 && req != 0) {
        error = 0x16;
        goto release;
    }
    switch (req) {
    case 0:
        if (inp != 0) {
            error = 0x7F;
            break;
        }
        if (so->so_snd.sb_hiwat == 0 || so->so_rcv.sb_hiwat == 0) {
            error = soreserve(so, udp_sendspace, udp_recvspace);
            if (error)
                break;
        }
        error = in_pcballoc(so, &udbtable);
        if (error)
            break;
        inp = (struct inpcb *)so->so_pcb;
        inp->inp_ip.ip_ttl = D_0002E7B0;
        break;
    case 10:
        soisdisconnected(so);
    case 1:
        in_pcbdetach(inp);
        break;
    case 2:
        error = in_pcbbind(inp, nam);
        break;
    case 3:
        error = 0x5F;
        break;
    case 4:
        error = in_pcbconnect(inp, nam);
        if (error)
            break;
        soisconnected(so);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        so->so_state &= ~SS_ISCONNECTED;
        in_pcbdisconnect(inp);
        inp->inp_laddr = zeroin_addr;
        in_pcbstate(inp, 1);
        break;
    case 7:
        socantsendmore(so);
        break;
    case 8:
        error = 0x5F;
        break;
    case 9:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        {
            struct in_addr laddr;

            if (nam) {
                laddr = inp->inp_laddr;
                if ((so->so_state & SS_ISCONNECTED) != 0) {
                    error = 0x7F;
                    goto die;
                }
                error = in_pcbconnect(inp, nam);
                if (error) {
                die:
                    sceNetMFreem(m);
                    break;
                }
            } else {
                if ((so->so_state & SS_ISCONNECTED) == 0) {
                    error = 0x80;
                    goto die;
                }
            }
            error = udp_output(m, inp);
            if (nam) {
                in_pcbdisconnect(inp);
                inp->inp_laddr = laddr;
                in_pcbstate(inp, 1);
            }
        }
        break;
    case 12:
        _sce_pspnet_splunlock(s);
        return (0);
    case 13:
        error = 0x5F;
        break;
    case 14:
        sceNetMFreem(control);
        sceNetMFreem(m);
        error = 0x5F;
        break;
    case 15:
        in_setsockaddr(inp, nam);
        break;
    case 16:
        in_setpeeraddr(inp, nam);
        break;
    default:
        break;
    }
release:
    _sce_pspnet_splunlock(s);
    return (error);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 udp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    s32 s;
    s32 error = 0;

    if (req == 11)
        return (func_00010D50(so, (s32)m, (void *)nam, (struct ifnet *)control));
    if (req == 22) {
        in_purgeif((struct ifnet *)control);
        in_pcbpurgeif(&udbtable, (struct ifnet *)control);
        return (0);
    }
    s = _sce_pspnet_spllock();
    inp = (struct inpcb *)so->so_pcb;
    if (inp == 0 && req != 0) {
        error = 0x16;
        goto release;
    }
    switch (req) {
    case 0:
        if (inp != 0) {
            error = 0x7F;
            break;
        }
        if (so->so_snd.sb_hiwat == 0 || so->so_rcv.sb_hiwat == 0) {
            error = soreserve(so, udp_sendspace, udp_recvspace);
            if (error)
                break;
        }
        error = in_pcballoc(so, &udbtable);
        if (error)
            break;
        inp = (struct inpcb *)so->so_pcb;
        inp->inp_ip.ip_ttl = D_0002C240;
        break;
    case 10:
        soisdisconnected(so);
    case 1:
        in_pcbdetach(inp);
        break;
    case 2:
        error = in_pcbbind(inp, nam);
        break;
    case 3:
        error = 0x5F;
        break;
    case 4:
        error = in_pcbconnect(inp, nam);
        if (error)
            break;
        soisconnected(so);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        so->so_state &= ~SS_ISCONNECTED;
        in_pcbdisconnect(inp);
        inp->inp_laddr = zeroin_addr;
        in_pcbstate(inp, 1);
        break;
    case 7:
        socantsendmore(so);
        break;
    case 8:
        error = 0x5F;
        break;
    case 9:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        {
            struct in_addr laddr;

            if (nam) {
                laddr = inp->inp_laddr;
                if ((so->so_state & SS_ISCONNECTED) != 0) {
                    error = 0x7F;
                    goto die;
                }
                error = in_pcbconnect(inp, nam);
                if (error) {
                die:
                    sceNetMFreem(m);
                    break;
                }
            } else {
                if ((so->so_state & SS_ISCONNECTED) == 0) {
                    error = 0x80;
                    goto die;
                }
            }
            error = udp_output(m, inp);
            if (nam) {
                in_pcbdisconnect(inp);
                inp->inp_laddr = laddr;
                in_pcbstate(inp, 1);
            }
        }
        break;
    case 12:
        _sce_pspnet_splunlock(s);
        return (0);
    case 13:
        error = 0x5F;
        break;
    case 14:
        sceNetMFreem(control);
        sceNetMFreem(m);
        error = 0x5F;
        break;
    case 15:
        func_00014260(inp, nam);
        break;
    case 16:
        func_000142CC(inp, nam);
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
s32 udp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    s32 s;
    s32 error = 0;

    if (req == 11)
        return (func_00010C08(so, (s32)m, (void *)nam, (struct ifnet *)control));
    if (req == 22) {
        in_purgeif((struct ifnet *)control);
        in_pcbpurgeif(&D_0002DC78, (struct ifnet *)control);
        return (0);
    }
    s = _sce_pspnet_spllock();
    inp = (struct inpcb *)so->so_pcb;
    if (inp == 0 && req != 0) {
        error = 0x16;
        goto release;
    }
    switch (req) {
    case 0:
        if (inp != 0) {
            error = 0x7F;
            break;
        }
        if (so->so_snd.sb_hiwat == 0 || so->so_rcv.sb_hiwat == 0) {
            error = soreserve(so, udp_sendspace, udp_recvspace);
            if (error)
                break;
        }
        error = in_pcballoc(so, &D_0002DC78);
        if (error)
            break;
        inp = (struct inpcb *)so->so_pcb;
        inp->inp_ip.ip_ttl = D_0002C1F0;
        break;
    case 10:
        soisdisconnected(so);
    case 1:
        in_pcbdetach(inp);
        break;
    case 2:
        error = in_pcbbind(inp, nam);
        break;
    case 3:
        error = 0x5F;
        break;
    case 4:
        error = func_0001358C(inp, nam);
        if (error)
            break;
        soisconnected(so);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        so->so_state &= ~SS_ISCONNECTED;
        in_pcbdisconnect(inp);
        inp->inp_laddr = zeroin_addr;
        in_pcbstate(inp, 1);
        break;
    case 7:
        func_0000588C(so);
        break;
    case 8:
        error = 0x5F;
        break;
    case 9:
        if (control && control->m_len) {
            sceNetMFreem(control);
            sceNetMFreem(m);
            error = 0x16;
            break;
        }
        {
            struct in_addr laddr;

            if (nam) {
                laddr = inp->inp_laddr;
                if ((so->so_state & SS_ISCONNECTED) != 0) {
                    error = 0x7F;
                    goto die;
                }
                error = func_0001358C(inp, nam);
                if (error) {
                die:
                    sceNetMFreem(m);
                    break;
                }
            } else {
                if ((so->so_state & SS_ISCONNECTED) == 0) {
                    error = 0x80;
                    goto die;
                }
            }
            error = udp_output(m, inp);
            if (nam) {
                in_pcbdisconnect(inp);
                inp->inp_laddr = laddr;
                in_pcbstate(inp, 1);
            }
        }
        break;
    case 12:
        _sce_pspnet_splunlock(s);
        return (0);
    case 13:
        error = 0x5F;
        break;
    case 14:
        sceNetMFreem(control);
        sceNetMFreem(m);
        error = 0x5F;
        break;
    case 15:
        func_000141EC(inp, nam);
        break;
    case 16:
        func_00014258(inp, nam);
        break;
    default:
        break;
    }
release:
    _sce_pspnet_splunlock(s);
    return (error);
}
#endif

#if FW_VERSION < 201
void udp_init(void) {
    udp_sendspace = 0x2400;
    udp_recvspace = 0xA280;
    udpcksum = 1;
    func_0002C94C(&udp_stat, 0, 0x48);
    in_pcbinit(&udbtable, D_0002E8D8, D_0002E8D8);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void udp_init(void) {
    udp_sendspace = 0x2400;
    udp_recvspace = 0xA280;
    udpcksum = 1;
    sceNetMemset(&udp_stat, 0, 0x48);
    in_pcbinit(&udbtable, D_0002C368, D_0002C368);
}
#endif

#if FW_VERSION < 282
void *udp_ctlinput(s32 cmd, struct sockaddr *sa, void *v) {
    struct ip *ip = v;
    struct tcphdr *th;
    void (*notify)() = udp_notify;
    s32 errno;

    if (sa->sa_family != AF_INET || sa->sa_len != sizeof(struct sockaddr_in)) {
        return NULL;
    }
    if ((u32)cmd >= PRC_NCMDS) {
        return NULL;
    }
    errno = inetctlerrmap[cmd];
    if (PRC_IS_REDIRECT(cmd)) {
        notify = in_rtchange, ip = 0;
    } else if (cmd == PRC_HOSTDEAD) {
        ip = 0;
    } else if (errno == 0) {
        return NULL;
    }
    if (ip) {
        th = (struct tcphdr *)((u8 *)ip + ((ip->ip_hl_v & 0xF) << 2));
        in_pcbnotify(&udbtable, ((struct sockaddr_in *)sa)->sin_addr, th->th_dport, ip->ip_src, th->th_sport, errno, notify);
    } else {
        in_pcbnotifyall(&udbtable, ((struct sockaddr_in *)sa)->sin_addr, errno, notify);
    }
    return NULL;
}
#else
void func_0001C208(void) {
    udp_sendspace = 0x2400;
    udp_recvspace = 0xA280;
    udpcksum = 1;
    sceNetMemset(&udp_stat, 0, 0x48);
    in_pcbinit(&D_0002DC78, D_0002C318, D_0002C318);
}

void *udp_ctlinput(s32 cmd, struct sockaddr *sa, void *v) {
    struct ip *ip = v;
    struct tcphdr *th;
    void (*notify)() = func_0001C57C;
    s32 errno;

    if (sa->sa_family != AF_INET || sa->sa_len != sizeof(struct sockaddr_in)) {
        return NULL;
    }
    if ((u32)cmd >= PRC_NCMDS) {
        return NULL;
    }
    errno = D_0002C21C[cmd];
    if (PRC_IS_REDIRECT(cmd)) {
        notify = in_rtchange, ip = 0;
    } else if (cmd == PRC_HOSTDEAD) {
        ip = 0;
    } else if (errno == 0) {
        return NULL;
    }
    if (ip) {
        th = (struct tcphdr *)((u8 *)ip + ((ip->ip_hl_v & 0xF) << 2));
        in_pcbnotify(&D_0002DC78, ((struct sockaddr_in *)sa)->sin_addr, th->th_dport, ip->ip_src, th->th_sport, errno, notify);
    } else {
        in_pcbnotifyall(&D_0002DC78, ((struct sockaddr_in *)sa)->sin_addr, errno, notify);
    }
    return NULL;
}
#endif

s32 udp_sysctl(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen) {
    if (namelen != 1) {
        return 20; /* ENOTDIR */
    }
    switch (name[0]) {
    case 1: /* UDPCTL_CHECKSUM */
        return sysctl_int(oldp, oldlenp, newp, newlen, &udpcksum);
    case 2: /* UDPCTL_SENDSPACE */
        return sysctl_int(oldp, oldlenp, newp, newlen, &udp_sendspace);
    case 3: /* UDPCTL_RECVSPACE */
        return sysctl_int(oldp, oldlenp, newp, newlen, &udp_recvspace);
    case 4: /* SCE: udpstat */
        return sysctl_rdstruct(oldp, oldlenp, newp, &udp_stat, 0x48);
    default:
        return 109; /* ENOPROTOOPT */
    }
}

void udp4_sendup(struct mbuf *m, s32 off, struct sockaddr *src, struct socket *so) {
    struct mbuf *opts = NULL;
    struct mbuf *n;
    struct inpcb *inp = NULL;

    if (!so)
        return;
    switch (so->so_proto->pr_domain->dom_family) {
    case AF_INET:
        inp = (struct inpcb *)so->so_pcb;
        break;
    default:
        return;
    }

    if ((n = sceNetMCopym(m, 0, 1000000000, 1)) != NULL) {
        if (inp && (inp->inp_flags & 0x87 || so->so_options & 0x400)) {
            struct ip *ip = mtod(n, struct ip *);
            ip_savecontrol(inp, &opts, ip, n);
        }

        sceNetMAdj(n, off);
        if (sbappendaddr(&so->so_rcv, src, n, opts) == 0) {
            sceNetMFreem(n);
            if (opts)
                sceNetMFreem(opts);
        } else
            sorwakeup(so);
    }
}

#if FW_VERSION < 282
void udp_notify(InetObj *arg0, s16 arg1) {
    void *var_a2;

    var_a2 = (void *)arg0->unk1C;
    ((InetObj *)var_a2)->unk3C = arg1;
    if (((InetObj *)var_a2)->unk64 & 0x3C) {
        sowakeup((s32) var_a2, (s32) (var_a2 + 0x44));
        var_a2 = (void *)arg0->unk1C;
    }
    if (!(((InetObj *)var_a2)->unk8C & 0x3C)) {

    } else {
        sowakeup((s32) var_a2, (s32) (var_a2 + 0x6C));
    }
}

s32 tcp_reass(struct tcpcb *tp, struct tcphdr *th, struct mbuf *m, s32 *tlen)
{
	struct ipqent *p, *q, *nq, *tiqe = NULL;
	struct socket *so = NULL;
	int pkt_flags;
	tcp_seq pkt_seq;
	unsigned pkt_len;
	unsigned long rcvpartdupbyte = 0;
	unsigned long rcvoobyte;

	if (tp->t_inpcb)
		so = tp->t_inpcb->inp_socket;


	if (th == 0)
		goto present;

	rcvoobyte = *tlen;

	pkt_seq = th->th_seq;
	pkt_len = *tlen;
	pkt_flags = th->th_flags;

	for (p = NULL, q = tp->segq; q != NULL; q = nq) {
		nq = q->ipqe_q.le_next;

		if (q->ipqe_seq + q->ipqe_len == pkt_seq) {
			pkt_len += q->ipqe_len;
			pkt_flags |= q->ipqe_flags;
			pkt_seq = q->ipqe_seq;
			sceNetMCat(q->ipqe_m, m);
			m = q->ipqe_m;
			goto free_ipqe;
		}

		if (SEQ_LT(q->ipqe_seq + q->ipqe_len, pkt_seq)) {
			p = q;
			continue;
		}

		if (SEQ_GT(q->ipqe_seq, pkt_seq + pkt_len))
			break;

		if (SEQ_LEQ(q->ipqe_seq, pkt_seq) &&
		    SEQ_GEQ(q->ipqe_seq + q->ipqe_len, pkt_seq + pkt_len)) {
			tcp_stat.tcps_rcvduppack++;
			tcp_stat.tcps_rcvdupbyte += pkt_len;
			sceNetMFreem(m);
			if (tiqe != NULL)
				sceNetFreeInternal(tiqe);
			return (0);
		}

		if (SEQ_GEQ(q->ipqe_seq, pkt_seq) &&
		    SEQ_LEQ(q->ipqe_seq + q->ipqe_len, pkt_seq + pkt_len)) {
			rcvpartdupbyte += q->ipqe_len;
			sceNetMFreem(q->ipqe_m);
			goto free_ipqe;
		}

		if (SEQ_LT(q->ipqe_seq, pkt_seq)
		    && SEQ_GT(q->ipqe_seq + q->ipqe_len, pkt_seq))  {
			int overlap = q->ipqe_seq + q->ipqe_len - pkt_seq;
			sceNetMAdj(m, overlap);
			rcvpartdupbyte += overlap;
			sceNetMCat(q->ipqe_m, m);
			m = q->ipqe_m;
			pkt_seq = q->ipqe_seq;
			pkt_len += q->ipqe_len - overlap;
			rcvoobyte -= overlap;
			goto free_ipqe;
		}

		if (SEQ_GT(q->ipqe_seq, pkt_seq)
		    && SEQ_LT(q->ipqe_seq, pkt_seq + pkt_len))  {
			int overlap = pkt_seq + pkt_len - q->ipqe_seq;
			sceNetMAdj(m, -overlap);
			pkt_len -= overlap;
			rcvpartdupbyte += overlap;
			rcvoobyte -= overlap;
		}

		if (q->ipqe_seq == pkt_seq + pkt_len) {
			pkt_len += q->ipqe_len;
			pkt_flags |= q->ipqe_flags;
			sceNetMCat(m, q->ipqe_m);
			LIST_REMOVE(q, ipqe_q);
			LIST_REMOVE(q, ipqe_timeq);
			if (tiqe == NULL) {
			    tiqe = q;
			} else {
			    sceNetFreeInternal(q);
			}
			break;
		}

		if (SEQ_LEQ(q->ipqe_seq, pkt_seq))
			p = q;

		continue;

	  free_ipqe:
		LIST_REMOVE(q, ipqe_q);
		LIST_REMOVE(q, ipqe_timeq);
		if (tiqe == NULL) {
		    tiqe = q;
		} else {
		    sceNetFreeInternal(q);
		}
	}

	if (tiqe == NULL) {
		tiqe = sceNetMallocInternal(sizeof(struct ipqent));
		if (tiqe == NULL) {
			tcp_stat.tcps_rcvmemdrop++;
			sceNetMFreem(m);
			return (0);
		}
	}

	tcp_stat.tcps_rcvoopack++;
	tcp_stat.tcps_rcvoobyte += rcvoobyte;
	if (rcvpartdupbyte) {
	    tcp_stat.tcps_rcvpartduppack++;
	    tcp_stat.tcps_rcvpartdupbyte += rcvpartdupbyte;
	}

	tiqe->ipqe_m = m;
	tiqe->ipqe_seq = pkt_seq;
	tiqe->ipqe_len = pkt_len;
	tiqe->ipqe_flags = pkt_flags;
	if (p == NULL) {
		LIST_INSERT_HEAD((struct ipqehead *)&tp->segq, tiqe, ipqe_q);
	} else {
		LIST_INSERT_AFTER(p, tiqe, ipqe_q);
	}

	LIST_INSERT_HEAD((struct ipqehead *)&tp->timeq, tiqe, ipqe_timeq);

present:

	if (TCPS_HAVEESTABLISHED(tp->t_state) == 0)
		return (0);
	q = tp->segq;
	if (q == NULL || q->ipqe_seq != tp->rcv_nxt)
		return (0);
	if (tp->t_state == TCPS_SYN_RECEIVED && q->ipqe_len)
		return (0);

	tp->rcv_nxt += q->ipqe_len;
	pkt_flags = q->ipqe_flags & TH_FIN;

	LIST_REMOVE(q, ipqe_q);
	LIST_REMOVE(q, ipqe_timeq);
	if (so->so_state & SS_CANTRCVMORE)
		sceNetMFreem(q->ipqe_m);
	else
		sbappend(&so->so_rcv, q->ipqe_m);
	sceNetFreeInternal(q);
	sorwakeup(so);
	return (pkt_flags);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", func_0001CC7C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", func_0001C764);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", func_0001D85C);
#endif

#if FW_VERSION >= 282
void func_0001C57C(struct Unk_func_0001C57C_0 *arg0, s16 arg1) {
    struct Unk_func_0001C57C_var_a2 *var_a2;

    var_a2 = arg0->unk1C;
    var_a2->unk3C = arg1;
    if (var_a2->unk64 & 0x3C) {
        sowakeup((s32) var_a2, (s32) ((u8 *)var_a2 + 0x44));
        var_a2 = arg0->unk1C;
    }
    if (!(var_a2->unk8C & 0x3C)) {

    } else {
        sowakeup((s32) var_a2, (s32) ((u8 *)var_a2 + 0x6C));
    }
}

s32 tcp_reass(struct tcpcb *tp, struct tcphdr *th, struct mbuf *m, s32 *tlen)
{
	struct ipqent *p, *q, *nq, *tiqe = NULL;
	struct socket *so = NULL;
	int pkt_flags;
	tcp_seq pkt_seq;
	unsigned pkt_len;
	unsigned long rcvpartdupbyte = 0;
	unsigned long rcvoobyte;

	if (tp->t_inpcb)
		so = tp->t_inpcb->inp_socket;


	if (th == 0)
		goto present;

	rcvoobyte = *tlen;

	pkt_seq = th->th_seq;
	pkt_len = *tlen;
	pkt_flags = th->th_flags;

	for (p = NULL, q = tp->segq; q != NULL; q = nq) {
		nq = q->ipqe_q.le_next;

		if (q->ipqe_seq + q->ipqe_len == pkt_seq) {
			pkt_len += q->ipqe_len;
			pkt_flags |= q->ipqe_flags;
			pkt_seq = q->ipqe_seq;
			sceNetMCat(q->ipqe_m, m);
			m = q->ipqe_m;
			goto free_ipqe;
		}

		if (SEQ_LT(q->ipqe_seq + q->ipqe_len, pkt_seq)) {
			p = q;
			continue;
		}

		if (SEQ_GT(q->ipqe_seq, pkt_seq + pkt_len))
			break;

		if (SEQ_LEQ(q->ipqe_seq, pkt_seq) &&
		    SEQ_GEQ(q->ipqe_seq + q->ipqe_len, pkt_seq + pkt_len)) {
			tcp_stat.tcps_rcvduppack++;
			tcp_stat.tcps_rcvdupbyte += pkt_len;
			sceNetMFreem(m);
			if (tiqe != NULL)
				sceNetFreeInternal(tiqe);
			return (0);
		}

		if (SEQ_GEQ(q->ipqe_seq, pkt_seq) &&
		    SEQ_LEQ(q->ipqe_seq + q->ipqe_len, pkt_seq + pkt_len)) {
			rcvpartdupbyte += q->ipqe_len;
			sceNetMFreem(q->ipqe_m);
			goto free_ipqe;
		}

		if (SEQ_LT(q->ipqe_seq, pkt_seq)
		    && SEQ_GT(q->ipqe_seq + q->ipqe_len, pkt_seq))  {
			int overlap = q->ipqe_seq + q->ipqe_len - pkt_seq;
			sceNetMAdj(m, overlap);
			rcvpartdupbyte += overlap;
			sceNetMCat(q->ipqe_m, m);
			m = q->ipqe_m;
			pkt_seq = q->ipqe_seq;
			pkt_len += q->ipqe_len - overlap;
			rcvoobyte -= overlap;
			goto free_ipqe;
		}

		if (SEQ_GT(q->ipqe_seq, pkt_seq)
		    && SEQ_LT(q->ipqe_seq, pkt_seq + pkt_len))  {
			int overlap = pkt_seq + pkt_len - q->ipqe_seq;
			sceNetMAdj(m, -overlap);
			pkt_len -= overlap;
			rcvpartdupbyte += overlap;
			rcvoobyte -= overlap;
		}

		if (q->ipqe_seq == pkt_seq + pkt_len) {
			pkt_len += q->ipqe_len;
			pkt_flags |= q->ipqe_flags;
			sceNetMCat(m, q->ipqe_m);
			LIST_REMOVE(q, ipqe_q);
			LIST_REMOVE(q, ipqe_timeq);
			if (tiqe == NULL) {
			    tiqe = q;
			} else {
			    sceNetFreeInternal(q);
			}
			break;
		}

		if (SEQ_LEQ(q->ipqe_seq, pkt_seq))
			p = q;

		continue;

	  free_ipqe:
		LIST_REMOVE(q, ipqe_q);
		LIST_REMOVE(q, ipqe_timeq);
		if (tiqe == NULL) {
		    tiqe = q;
		} else {
		    sceNetFreeInternal(q);
		}
	}

	if (tiqe == NULL) {
		tiqe = sceNetMallocInternal(sizeof(struct ipqent));
		if (tiqe == NULL) {
			tcp_stat.tcps_rcvmemdrop++;
			sceNetMFreem(m);
			return (0);
		}
	}

	tcp_stat.tcps_rcvoopack++;
	tcp_stat.tcps_rcvoobyte += rcvoobyte;
	if (rcvpartdupbyte) {
	    tcp_stat.tcps_rcvpartduppack++;
	    tcp_stat.tcps_rcvpartdupbyte += rcvpartdupbyte;
	}

	tiqe->ipqe_m = m;
	tiqe->ipqe_seq = pkt_seq;
	tiqe->ipqe_len = pkt_len;
	tiqe->ipqe_flags = pkt_flags;
	if (p == NULL) {
		LIST_INSERT_HEAD((struct ipqehead *)&tp->segq, tiqe, ipqe_q);
	} else {
		LIST_INSERT_AFTER(p, tiqe, ipqe_q);
	}

	LIST_INSERT_HEAD((struct ipqehead *)&tp->timeq, tiqe, ipqe_timeq);

present:

	if (TCPS_HAVEESTABLISHED(tp->t_state) == 0)
		return (0);
	q = tp->segq;
	if (q == NULL || q->ipqe_seq != tp->rcv_nxt)
		return (0);
	if (tp->t_state == TCPS_SYN_RECEIVED && q->ipqe_len)
		return (0);

	tp->rcv_nxt += q->ipqe_len;
	pkt_flags = q->ipqe_flags & TH_FIN;

	LIST_REMOVE(q, ipqe_q);
	LIST_REMOVE(q, ipqe_timeq);
	if (so->so_state & SS_CANTRCVMORE)
		sceNetMFreem(q->ipqe_m);
	else
		sbappend(&so->so_rcv, q->ipqe_m);
	sceNetFreeInternal(q);
	sorwakeup(so);
	return (pkt_flags);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", func_0001CBCC);
#endif

#if FW_VERSION < 201
void tcp_dooptions(struct tcpcb *tp, u8 *cp, s32 cnt, struct tcphdr *th, struct tcp_opt_info *oi)
{
	u16 mss;
	int opt, optlen;

	for (; cnt > 0; cnt -= optlen, cp += optlen) {
		opt = cp[0];
		if (opt == TCPOPT_EOL)
			break;
		if (opt == TCPOPT_NOP)
			optlen = 1;
		else {
			if (cnt < 2)
				break;
			optlen = cp[1];
			if (optlen < 2 || optlen > cnt)
				break;
		}
		switch (opt) {

		default:
			continue;

		case TCPOPT_MAXSEG:
			if (optlen != TCPOLEN_MAXSEG)
				continue;
			if (!(th->th_flags & TH_SYN))
				continue;
			func_0002C9B8(cp + 2, &mss, sizeof(mss));
			oi->maxseg = ntohs(mss);
			break;

		case TCPOPT_WINDOW:
			if (optlen != TCPOLEN_WINDOW)
				continue;
			if (!(th->th_flags & TH_SYN))
				continue;
			tp->t_flags |= TF_RCVD_SCALE;
			tp->requested_s_scale = cp[2];
			if (tp->requested_s_scale > TCP_MAX_WINSHIFT) {
				tp->requested_s_scale = TCP_MAX_WINSHIFT;
			}
			break;

		case TCPOPT_TIMESTAMP:
			if (optlen != TCPOLEN_TIMESTAMP)
				continue;
			oi->ts_present = 1;
			func_0002C9B8(cp + 2, &oi->ts_val, sizeof(oi->ts_val));
			oi->ts_val = ntohl(oi->ts_val);
			func_0002C9B8(cp + 6, &oi->ts_ecr, sizeof(oi->ts_ecr));
			oi->ts_ecr = ntohl(oi->ts_ecr);

			if (th->th_flags & TH_SYN) {
				tp->t_flags |= TF_RCVD_TSTMP;
				tp->ts_recent = oi->ts_val;
				tp->ts_recent_age = tcp_now;
			}
			break;
		case TCPOPT_SACK_PERMITTED:
			if (optlen != TCPOLEN_SACK_PERMITTED)
				continue;
			if (!(th->th_flags & TH_SYN))
				continue;
			tp->t_flags &= ~TF_CANT_TXSACK;
			break;

		case TCPOPT_SACK:
			if (tp->t_flags & TF_IGNR_RXSACK)
				continue;
			if (optlen % 8 != 2 || optlen < 10)
				continue;
			cp += 2;
			optlen -= 2;
			for (; optlen > 0; cp -= 8, optlen -= 8) {
				tcp_seq lwe, rwe;
				func_0002C9B8((char *)cp, (char *) &lwe, sizeof(lwe));
				lwe = ntohl(lwe);
				func_0002C9B8((char *)cp, (char *) &rwe, sizeof(rwe));
				rwe = ntohl(rwe);

			}
			break;
		}
	}
}
#else
void tcp_dooptions(struct tcpcb *tp, u8 *cp, s32 cnt, struct tcphdr *th, struct tcp_opt_info *oi)
{
	u16 mss;
	int opt, optlen;

	for (; cnt > 0; cnt -= optlen, cp += optlen) {
		opt = cp[0];
		if (opt == TCPOPT_EOL)
			break;
		if (opt == TCPOPT_NOP)
			optlen = 1;
		else {
			if (cnt < 2)
				break;
			optlen = cp[1];
			if (optlen < 2 || optlen > cnt)
				break;
		}
		switch (opt) {

		default:
			continue;

		case TCPOPT_MAXSEG:
			if (optlen != TCPOLEN_MAXSEG)
				continue;
			if (!(th->th_flags & TH_SYN))
				continue;
			sceNetBcopy(cp + 2, &mss, sizeof(mss));
			oi->maxseg = ntohs(mss);
			break;

		case TCPOPT_WINDOW:
			if (optlen != TCPOLEN_WINDOW)
				continue;
			if (!(th->th_flags & TH_SYN))
				continue;
			tp->t_flags |= TF_RCVD_SCALE;
			tp->requested_s_scale = cp[2];
			if (tp->requested_s_scale > TCP_MAX_WINSHIFT) {
				tp->requested_s_scale = TCP_MAX_WINSHIFT;
			}
			break;

		case TCPOPT_TIMESTAMP:
			if (optlen != TCPOLEN_TIMESTAMP)
				continue;
			oi->ts_present = 1;
			sceNetBcopy(cp + 2, &oi->ts_val, sizeof(oi->ts_val));
			oi->ts_val = ntohl(oi->ts_val);
			sceNetBcopy(cp + 6, &oi->ts_ecr, sizeof(oi->ts_ecr));
			oi->ts_ecr = ntohl(oi->ts_ecr);

			if (th->th_flags & TH_SYN) {
				tp->t_flags |= TF_RCVD_TSTMP;
				tp->ts_recent = oi->ts_val;
				tp->ts_recent_age = tcp_now;
			}
			break;
		case TCPOPT_SACK_PERMITTED:
			if (optlen != TCPOLEN_SACK_PERMITTED)
				continue;
			if (!(th->th_flags & TH_SYN))
				continue;
			tp->t_flags &= ~TF_CANT_TXSACK;
			break;

		case TCPOPT_SACK:
			if (tp->t_flags & TF_IGNR_RXSACK)
				continue;
			if (optlen % 8 != 2 || optlen < 10)
				continue;
			cp += 2;
			optlen -= 2;
			for (; optlen > 0; cp -= 8, optlen -= 8) {
				tcp_seq lwe, rwe;
				sceNetBcopy((char *)cp, (char *) &lwe, sizeof(lwe));
				lwe = ntohl(lwe);
				sceNetBcopy((char *)cp, (char *) &rwe, sizeof(rwe));
				rwe = ntohl(rwe);

			}
			break;
		}
	}
}
#endif

#if FW_VERSION < 201
void tcp_pulloutofband(struct socket *so, struct tcphdr *th, struct mbuf *m, s32 off) {
    s32 cnt = off + th->th_urp - 1;

    while (cnt >= 0) {
        if (m->m_len > cnt) {
            char *cp = mtod(m, char *) + cnt;
            struct tcpcb *tp = (struct tcpcb *)((struct inpcb *)so->so_pcb)->inp_ppcb;

            tp->t_iobc = *cp;
            tp->t_oobflags |= 0x1;
            func_0002C9B8(cp + 1, cp, (u32)(m->m_len - cnt - 1));
            m->m_len--;
            return;
        }
        cnt -= m->m_len;
        m = m->m_next;
        if (m == 0)
            break;
    }
}
#else
void tcp_pulloutofband(struct socket *so, struct tcphdr *th, struct mbuf *m, s32 off) {
    s32 cnt = off + th->th_urp - 1;

    while (cnt >= 0) {
        if (m->m_len > cnt) {
            char *cp = mtod(m, char *) + cnt;
            struct tcpcb *tp = (struct tcpcb *)((struct inpcb *)so->so_pcb)->inp_ppcb;

            tp->t_iobc = *cp;
            tp->t_oobflags |= 0x1;
            sceNetBcopy(cp + 1, cp, (u32)(m->m_len - cnt - 1));
            m->m_len--;
            return;
        }
        cnt -= m->m_len;
        m = m->m_next;
        if (m == 0)
            break;
    }
}
#endif

void tcp_xmit_timer(struct tcpcb *tp, s16 rtt)
{
	s16 delta;
	s16 rttmin;

	tcp_stat.tcps_rttupdated++;
	--rtt;
	if (tp->t_srtt != 0) {
		delta = (rtt << 2) - (tp->t_srtt >> TCP_RTT_SHIFT);
		if ((tp->t_srtt += delta) <= 0)
			tp->t_srtt = 1 << 2;
		if (delta < 0)
			delta = -delta;
		delta -= (tp->t_rttvar >> TCP_RTTVAR_SHIFT);
		if ((tp->t_rttvar += delta) <= 0)
			tp->t_rttvar = 1 << 2;
	} else {
		tp->t_srtt = rtt << (TCP_RTT_SHIFT + 2);
		tp->t_rttvar = rtt << (TCP_RTTVAR_SHIFT + 2 - 1);
	}
	tp->t_rtt = 0;
	tp->t_rxtshift = 0;

	if (tp->t_rttmin > rtt + 2)
		rttmin = tp->t_rttmin;
	else
		rttmin = rtt + 2;
	TCPT_RANGESET(tp->t_rxtcur, TCP_REXMTVAL(tp), rttmin, TCPTV_REXMTMAX);

	tp->t_softerror = 0;
}

s32 tcp_newreno(struct tcpcb *tp, struct tcphdr *th)
{
	tcp_seq onxt = tp->snd_nxt;
	unsigned long ocwnd = tp->snd_cwnd;

	if (SEQ_LT(th->th_ack, tp->snd_recover)) {
		TCP_TIMER_DISARM(tp, TCPT_REXMT);
		tp->t_rtt = 0;
		tp->snd_nxt = th->th_ack;
		tp->snd_cwnd = tp->t_segsz + (th->th_ack - tp->snd_una);
		(void) tcp_output(tp);
		tp->snd_cwnd = ocwnd;
		if (SEQ_GT(onxt, tp->snd_nxt))
			tp->snd_nxt = onxt;
		tp->snd_cwnd -= (th->th_ack - tp->snd_una - tp->t_segsz);
		return 1;
	}
	return 0;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", func_0001F674);
#endif

#if FW_VERSION < 201
void syn_cache_insert(struct syn_cache *sc, struct tcpcb *tp)
{
	struct syn_cache_head *scp;
	struct syn_cache *sc2;
	int s, i;

	if (syn_cache_count == 0) {
		struct timeval tv;
		_sce_pspnet_microtime(&tv);
		syn_hash1 = sceNetRand() ^ (u32)&sc;
		syn_hash2 = sceNetRand() ^ tv.tv_usec;
	}

	SYN_HASHALL(sc->sc_hash, &sc->sc_src, &sc->sc_dst);
	sc->sc_bucketidx = sc->sc_hash % tcp_syn_cache_size;
	scp = &tcp_syn_cache[sc->sc_bucketidx];

	s = _sce_pspnet_spllock();
	if (scp->sch_length >= tcp_syn_bucket_limit) {
		tcp_stat.tcps_sc_bucketoverflow++;
		for (i = TCP_MAXRXTSHIFT; i >= 0; i--) {
			for (sc2 = TAILQ_FIRST(&tcp_syn_cache_timeq[i]);
			     sc2 != NULL;
			     sc2 = TAILQ_NEXT(sc2, sc_timeq)) {
				if (sc2->sc_bucketidx == sc->sc_bucketidx) {
					SYN_CACHE_RM(sc2);
					SYN_CACHE_PUT(sc2);
					goto insert;
				}
			}
		}
	} else if (syn_cache_count >= tcp_syn_cache_limit) {
		tcp_stat.tcps_sc_overflowed++;
		for (i = TCP_MAXRXTSHIFT; i >= 0; i--) {
			sc2 = TAILQ_FIRST(&tcp_syn_cache_timeq[i]);
			if (sc2 == NULL)
				continue;
			SYN_CACHE_RM(sc2);
			SYN_CACHE_PUT(sc2);
			goto insert;
		}
	}

 insert:
	sc->sc_rxttot = 0;
	sc->sc_rxtshift = 0;
	SYN_CACHE_TIMER_ARM(sc);
	TAILQ_INSERT_TAIL(&tcp_syn_cache_timeq[sc->sc_rxtshift], sc, sc_timeq);

	LIST_INSERT_HEAD(&tp->t_sc, sc, sc_tpq);

	LIST_INSERT_HEAD(&scp->sch_bucket, sc, sc_bucketq);
	scp->sch_length++;
	syn_cache_count++;

	tcp_stat.tcps_sc_added++;
	_sce_pspnet_splunlock(s);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", func_0001F5A0);
#endif

#if FW_VERSION < 201
void syn_cache_timer(void)
{
	struct syn_cache *sc, *nsc;
	int i, s;

	s = _sce_pspnet_spllock();

	for (i = 0; i < TCP_MAXRXTSHIFT; i++) {
		for (sc = TAILQ_FIRST(&tcp_syn_cache_timeq[i]);
		     sc != NULL && PRT_SLOW_ISEXPIRED(sc->sc_rexmt);
		     sc = nsc) {
			nsc = TAILQ_NEXT(sc, sc_timeq);

			sc->sc_rxttot += sc->sc_rxtcur;
			if (sc->sc_rxttot >= TCPTV_KEEP_INIT) {
				tcp_stat.tcps_sc_timed_out++;
				SYN_CACHE_RM(sc);
				SYN_CACHE_PUT(sc);
				continue;
			}

			tcp_stat.tcps_sc_retransmitted++;
			(void) syn_cache_respond(sc, NULL);

			TAILQ_REMOVE(&tcp_syn_cache_timeq[i], sc, sc_timeq);
			sc->sc_rxtshift = i + 1;
			SYN_CACHE_TIMER_ARM(sc);
			TAILQ_INSERT_TAIL(&tcp_syn_cache_timeq[sc->sc_rxtshift],
			    sc, sc_timeq);
		}
	}

	for (sc = TAILQ_FIRST(&tcp_syn_cache_timeq[TCP_MAXRXTSHIFT]);
	     sc != NULL && PRT_SLOW_ISEXPIRED(sc->sc_rexmt);
	     sc = nsc) {
		nsc = TAILQ_NEXT(sc, sc_timeq);
		tcp_stat.tcps_sc_timed_out++;
		SYN_CACHE_RM(sc);
		SYN_CACHE_PUT(sc);
	}
	_sce_pspnet_splunlock(s);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", syn_cache_timer);
#endif

void syn_cache_cleanup(struct tcpcb *tp)
{
	struct syn_cache *sc, *nsc;
	int s;

	s = _sce_pspnet_spllock();

	for (sc = LIST_FIRST(&tp->t_sc); sc != NULL; sc = nsc) {
		nsc = LIST_NEXT(sc, sc_tpq);
		SYN_CACHE_RM(sc);
		SYN_CACHE_PUT(sc);
	}
	LIST_INIT(&tp->t_sc);

	_sce_pspnet_splunlock(s);
}

__inline struct syn_cache *syn_cache_lookup(struct sockaddr *src, struct sockaddr *dst, struct syn_cache_head **headp)
{
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	u32 hash;
	int s;

	SYN_HASHALL(hash, src, dst);

	scp = &tcp_syn_cache[hash % tcp_syn_cache_size];
	*headp = scp;
	s = _sce_pspnet_spllock();
	for (sc = LIST_FIRST(&scp->sch_bucket); sc != NULL;
	     sc = LIST_NEXT(sc, sc_bucketq)) {
		if (sc->sc_hash != hash)
			continue;
		if (!func_0002C978(&sc->sc_src, src, src->sa_len) &&
		    !func_0002C978(&sc->sc_dst, dst, dst->sa_len)) {
			_sce_pspnet_splunlock(s);
			return (sc);
		}
	}
	_sce_pspnet_splunlock(s);
	return (NULL);
}

#if FW_VERSION < 201
struct socket *syn_cache_get(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th, u32 hlen, u32 tlen, struct socket *so, struct mbuf *m)
{
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	struct inpcb *inp = NULL;
	struct tcpcb *tp = 0;
	struct mbuf *am;
	int s;
	struct socket *oso;

	s = _sce_pspnet_spllock();
	if ((sc = syn_cache_lookup(src, dst, &scp)) == NULL) {
		_sce_pspnet_splunlock(s);
		return (NULL);
	}

	if ((th->th_ack != sc->sc_iss + 1) ||
	    SEQ_LEQ(th->th_seq, sc->sc_irs) ||
	    SEQ_GT(th->th_seq, sc->sc_irs + 1 + sc->sc_win)) {
		(void) syn_cache_respond(sc, m);
		_sce_pspnet_splunlock(s);
		return ((struct socket *)(-1));
	}

	SYN_CACHE_RM(sc);
	_sce_pspnet_splunlock(s);

    {
	struct inpcb *parentinpcb;

	parentinpcb = (struct inpcb *)so->so_pcb;

	oso = so;
	so = sonewconn1(so, SS_ISCONNECTED);
	if (so == NULL)
		goto resetandabort;

	switch (so->so_proto->pr_domain->dom_family) {
	case AF_INET:
		inp = (struct inpcb *)so->so_pcb;
		break;
	}
    }
	switch (src->sa_family) {
	case AF_INET:
		if (inp) {
			inp->inp_laddr = ((struct sockaddr_in *)dst)->sin_addr;
			inp->inp_lport = ((struct sockaddr_in *)dst)->sin_port;
			inp->inp_options = ip_srcroute();
			in_pcbstate(inp, INP_BOUND);
			if (inp->inp_options == NULL) {
				inp->inp_options = sc->sc_ipopts;
				sc->sc_ipopts = NULL;
			}
		}
		break;
	}

	if (inp)
		inp->inp_route = sc->sc_route4;
	sc->sc_route4.ro_rt = NULL;

	am = sceNetMGet(M_DONTWAIT, MT_SONAME);
	if (am == NULL)
		goto resetandabort;
	am->m_len = src->sa_len;
	func_0002C9B8(src, mtod(am, char *), src->sa_len);
	if (inp) {
		if (in_pcbconnect(inp, am)) {
			(void) sceNetMFree(am);
			goto resetandabort;
		}
	}
	else {
		(void) sceNetMFree(am);
		goto resetandabort;
	}
	(void) sceNetMFree(am);

	if (inp)
		tp = (struct tcpcb *)inp->inp_ppcb;
	else
		tp = NULL;
	if (sc->sc_request_r_scale != 15) {
		tp->requested_s_scale = sc->sc_requested_s_scale;
		tp->request_r_scale = sc->sc_request_r_scale;
		tp->snd_scale = sc->sc_requested_s_scale;
		tp->rcv_scale = sc->sc_request_r_scale;
		tp->t_flags |= TF_RCVD_SCALE;
	}
	if (sc->sc_flags & SCF_TIMESTAMP)
		tp->t_flags |= TF_RCVD_TSTMP;

	tp->t_template = tcp_template(tp);
	if (tp->t_template == 0) {
		tp = tcp_drop(tp, ENOBUFS);
		so = NULL;
		sceNetMFreem(m);
		goto abort;
	}

	tp->iss = sc->sc_iss;
	tp->irs = sc->sc_irs;
	tcp_sendseqinit(tp);
	tcp_rcvseqinit(tp);
	tp->t_state = TCPS_SYN_RECEIVED;
	TCP_TIMER_ARM(tp, TCPT_KEEP, TCPTV_KEEP_INIT);
	tcp_stat.tcps_accepts++;

	tp->t_ourmss = sc->sc_ourmaxseg;
	tcp_mss_from_peer(tp, sc->sc_peermaxseg);

	if (sc->sc_rxtshift)
		tp->snd_cwnd = tp->t_peermss;
	else
		tp->snd_cwnd = TCP_INITIAL_WINDOW(tcp_init_win, tp->t_peermss);

	tcp_rmx_rtt(tp);
	tp->snd_wl1 = sc->sc_irs;
	tp->rcv_up = sc->sc_irs + 1;

	tp->snd_up = tp->snd_una;
	tp->snd_max = tp->snd_nxt = tp->iss+1;
	TCP_TIMER_ARM(tp, TCPT_REXMT, tp->t_rxtcur);
	if (sc->sc_win > 0 && SEQ_GT(tp->rcv_nxt + sc->sc_win, tp->rcv_adv))
		tp->rcv_adv = tp->rcv_nxt + sc->sc_win;
	tp->last_ack_sent = tp->rcv_nxt;

	tcp_stat.tcps_sc_completed++;
	SYN_CACHE_PUT(sc);
	return (so);

resetandabort:
	(void) tcp_respond(NULL, m, m, th,
			   th->th_seq + tlen, (tcp_seq)0, TH_RST|TH_ACK);
abort:
	if (so != NULL)
		(void) soabort(so);
	SYN_CACHE_PUT(sc);
	tcp_stat.tcps_sc_aborted++;
	return ((struct socket *)(-1));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
struct socket *syn_cache_get(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th, u32 hlen, u32 tlen, struct socket *so, struct mbuf *m)
{
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	struct inpcb *inp = NULL;
	struct tcpcb *tp = 0;
	struct mbuf *am;
	int s;
	struct socket *oso;

	s = _sce_pspnet_spllock();
	if ((sc = syn_cache_lookup(src, dst, &scp)) == NULL) {
		_sce_pspnet_splunlock(s);
		return (NULL);
	}

	if ((th->th_ack != sc->sc_iss + 1) ||
	    SEQ_LEQ(th->th_seq, sc->sc_irs) ||
	    SEQ_GT(th->th_seq, sc->sc_irs + 1 + sc->sc_win)) {
		(void) syn_cache_respond(sc, m);
		_sce_pspnet_splunlock(s);
		return ((struct socket *)(-1));
	}

	SYN_CACHE_RM(sc);
	_sce_pspnet_splunlock(s);

    {
	struct inpcb *parentinpcb;

	parentinpcb = (struct inpcb *)so->so_pcb;

	oso = so;
	so = sonewconn1(so, SS_ISCONNECTED);
	if (so == NULL)
		goto resetandabort;

	switch (so->so_proto->pr_domain->dom_family) {
	case AF_INET:
		inp = (struct inpcb *)so->so_pcb;
		break;
	}
    }
	switch (src->sa_family) {
	case AF_INET:
		if (inp) {
			inp->inp_laddr = ((struct sockaddr_in *)dst)->sin_addr;
			inp->inp_lport = ((struct sockaddr_in *)dst)->sin_port;
			inp->inp_options = ip_srcroute();
			in_pcbstate(inp, INP_BOUND);
			if (inp->inp_options == NULL) {
				inp->inp_options = sc->sc_ipopts;
				sc->sc_ipopts = NULL;
			}
		}
		break;
	}

	if (inp)
		inp->inp_route = sc->sc_route4;
	sc->sc_route4.ro_rt = NULL;

	am = sceNetMGet(M_DONTWAIT, MT_SONAME);
	if (am == NULL)
		goto resetandabort;
	am->m_len = src->sa_len;
	sceNetBcopy(src, mtod(am, char *), src->sa_len);
	if (inp) {
		if (in_pcbconnect(inp, am)) {
			(void) sceNetMFree(am);
			goto resetandabort;
		}
	}
	else {
		(void) sceNetMFree(am);
		goto resetandabort;
	}
	(void) sceNetMFree(am);

	if (inp)
		tp = (struct tcpcb *)inp->inp_ppcb;
	else
		tp = NULL;
	if (sc->sc_request_r_scale != 15) {
		tp->requested_s_scale = sc->sc_requested_s_scale;
		tp->request_r_scale = sc->sc_request_r_scale;
		tp->snd_scale = sc->sc_requested_s_scale;
		tp->rcv_scale = sc->sc_request_r_scale;
		tp->t_flags |= TF_RCVD_SCALE;
	}
	if (sc->sc_flags & SCF_TIMESTAMP)
		tp->t_flags |= TF_RCVD_TSTMP;

	tp->t_template = tcp_template(tp);
	if (tp->t_template == 0) {
		tp = tcp_drop(tp, ENOBUFS);
		so = NULL;
		sceNetMFreem(m);
		goto abort;
	}

	tp->iss = sc->sc_iss;
	tp->irs = sc->sc_irs;
	tcp_sendseqinit(tp);
	tcp_rcvseqinit(tp);
	tp->t_state = TCPS_SYN_RECEIVED;
	TCP_TIMER_ARM(tp, TCPT_KEEP, TCPTV_KEEP_INIT);
	tcp_stat.tcps_accepts++;

	tp->t_ourmss = sc->sc_ourmaxseg;
	tcp_mss_from_peer(tp, sc->sc_peermaxseg);

	if (sc->sc_rxtshift)
		tp->snd_cwnd = tp->t_peermss;
	else
		tp->snd_cwnd = TCP_INITIAL_WINDOW(tcp_init_win, tp->t_peermss);

	tcp_rmx_rtt(tp);
	tp->snd_wl1 = sc->sc_irs;
	tp->rcv_up = sc->sc_irs + 1;

	tp->snd_up = tp->snd_una;
	tp->snd_max = tp->snd_nxt = tp->iss+1;
	TCP_TIMER_ARM(tp, TCPT_REXMT, tp->t_rxtcur);
	if (sc->sc_win > 0 && SEQ_GT(tp->rcv_nxt + sc->sc_win, tp->rcv_adv))
		tp->rcv_adv = tp->rcv_nxt + sc->sc_win;
	tp->last_ack_sent = tp->rcv_nxt;

	tcp_stat.tcps_sc_completed++;
	SYN_CACHE_PUT(sc);
	return (so);

resetandabort:
	(void) tcp_respond(NULL, m, m, th,
			   th->th_seq + tlen, (tcp_seq)0, TH_RST|TH_ACK);
abort:
	if (so != NULL)
		(void) soabort(so);
	SYN_CACHE_PUT(sc);
	tcp_stat.tcps_sc_aborted++;
	return ((struct socket *)(-1));
}
#endif

#if FW_VERSION == 271
struct socket *syn_cache_get(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th, u32 hlen, u32 tlen, struct socket *so, struct mbuf *m)
{
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	struct inpcb *inp = NULL;
	struct tcpcb *tp = 0;
	struct mbuf *am;
	int s;
	struct socket *oso;

	s = _sce_pspnet_spllock();
	if ((sc = syn_cache_lookup(src, dst, &scp)) == NULL) {
		_sce_pspnet_splunlock(s);
		return (NULL);
	}

	if ((th->th_ack != sc->sc_iss + 1) ||
	    SEQ_LEQ(th->th_seq, sc->sc_irs) ||
	    SEQ_GT(th->th_seq, sc->sc_irs + 1 + sc->sc_win)) {
		(void) syn_cache_respond(sc, m);
		_sce_pspnet_splunlock(s);
		return ((struct socket *)(-1));
	}

	SYN_CACHE_RM(sc);
	_sce_pspnet_splunlock(s);

    {
	struct inpcb *parentinpcb;

	parentinpcb = (struct inpcb *)so->so_pcb;

	oso = so;
	so = sonewconn1(so, SS_ISCONNECTED);
	if (so == NULL)
		goto resetandabort;

	switch (so->so_proto->pr_domain->dom_family) {
	case AF_INET:
		inp = (struct inpcb *)so->so_pcb;
		break;
	}
    }
	switch (src->sa_family) {
	case AF_INET:
		if (inp) {
			inp->inp_laddr = ((struct sockaddr_in *)dst)->sin_addr;
			inp->inp_lport = ((struct sockaddr_in *)dst)->sin_port;
			inp->inp_options = func_00016830();
			in_pcbstate(inp, INP_BOUND);
			if (inp->inp_options == NULL) {
				inp->inp_options = sc->sc_ipopts;
				sc->sc_ipopts = NULL;
			}
		}
		break;
	}

	if (inp)
		inp->inp_route = sc->sc_route4;
	sc->sc_route4.ro_rt = NULL;

	am = sceNetMGet(M_DONTWAIT, MT_SONAME);
	if (am == NULL)
		goto resetandabort;
	am->m_len = src->sa_len;
	sceNetBcopy(src, mtod(am, char *), src->sa_len);
	if (inp) {
		if (in_pcbconnect(inp, am)) {
			(void) sceNetMFree(am);
			goto resetandabort;
		}
	}
	else {
		(void) sceNetMFree(am);
		goto resetandabort;
	}
	(void) sceNetMFree(am);

	if (inp)
		tp = (struct tcpcb *)inp->inp_ppcb;
	else
		tp = NULL;
	if (sc->sc_request_r_scale != 15) {
		tp->requested_s_scale = sc->sc_requested_s_scale;
		tp->request_r_scale = sc->sc_request_r_scale;
		tp->snd_scale = sc->sc_requested_s_scale;
		tp->rcv_scale = sc->sc_request_r_scale;
		tp->t_flags |= TF_RCVD_SCALE;
	}
	if (sc->sc_flags & SCF_TIMESTAMP)
		tp->t_flags |= TF_RCVD_TSTMP;

	tp->t_template = tcp_template(tp);
	if (tp->t_template == 0) {
		tp = tcp_drop(tp, ENOBUFS);
		so = NULL;
		sceNetMFreem(m);
		goto abort;
	}

	tp->iss = sc->sc_iss;
	tp->irs = sc->sc_irs;
	tcp_sendseqinit(tp);
	tcp_rcvseqinit(tp);
	tp->t_state = TCPS_SYN_RECEIVED;
	TCP_TIMER_ARM(tp, TCPT_KEEP, TCPTV_KEEP_INIT);
	tcp_stat.tcps_accepts++;

	tp->t_ourmss = sc->sc_ourmaxseg;
	tcp_mss_from_peer(tp, sc->sc_peermaxseg);

	if (sc->sc_rxtshift)
		tp->snd_cwnd = tp->t_peermss;
	else
		tp->snd_cwnd = TCP_INITIAL_WINDOW(tcp_init_win, tp->t_peermss);

	tcp_rmx_rtt(tp);
	tp->snd_wl1 = sc->sc_irs;
	tp->rcv_up = sc->sc_irs + 1;

	tp->snd_up = tp->snd_una;
	tp->snd_max = tp->snd_nxt = tp->iss+1;
	TCP_TIMER_ARM(tp, TCPT_REXMT, tp->t_rxtcur);
	if (sc->sc_win > 0 && SEQ_GT(tp->rcv_nxt + sc->sc_win, tp->rcv_adv))
		tp->rcv_adv = tp->rcv_nxt + sc->sc_win;
	tp->last_ack_sent = tp->rcv_nxt;

	tcp_stat.tcps_sc_completed++;
	SYN_CACHE_PUT(sc);
	return (so);

resetandabort:
	(void) tcp_respond(NULL, m, m, th,
			   th->th_seq + tlen, (tcp_seq)0, TH_RST|TH_ACK);
abort:
	if (so != NULL)
		(void) soabort(so);
	SYN_CACHE_PUT(sc);
	tcp_stat.tcps_sc_aborted++;
	return ((struct socket *)(-1));
}
#endif

#if FW_VERSION >= 282
struct socket *syn_cache_get(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th, u32 hlen, u32 tlen, struct socket *so, struct mbuf *m)
{
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	struct inpcb *inp = NULL;
	struct tcpcb *tp = 0;
	struct mbuf *am;
	int s;
	struct socket *oso;

	s = _sce_pspnet_spllock();
	if ((sc = syn_cache_lookup(src, dst, &scp)) == NULL) {
		_sce_pspnet_splunlock(s);
		return (NULL);
	}

	if ((th->th_ack != sc->sc_iss + 1) ||
	    SEQ_LEQ(th->th_seq, sc->sc_irs) ||
	    SEQ_GT(th->th_seq, sc->sc_irs + 1 + sc->sc_win)) {
		(void) syn_cache_respond(sc, m);
		_sce_pspnet_splunlock(s);
		return ((struct socket *)(-1));
	}

	SYN_CACHE_RM(sc);
	_sce_pspnet_splunlock(s);

    {
	struct inpcb *parentinpcb;

	parentinpcb = (struct inpcb *)so->so_pcb;

	oso = so;
	so = sonewconn1(so, SS_ISCONNECTED);
	if (so == NULL)
		goto resetandabort;

	switch (so->so_proto->pr_domain->dom_family) {
	case AF_INET:
		inp = (struct inpcb *)so->so_pcb;
		break;
	}
    }
	switch (src->sa_family) {
	case AF_INET:
		if (inp) {
			inp->inp_laddr = ((struct sockaddr_in *)dst)->sin_addr;
			inp->inp_lport = ((struct sockaddr_in *)dst)->sin_port;
			inp->inp_options = func_00016830();
			in_pcbstate(inp, INP_BOUND);
			if (inp->inp_options == NULL) {
				inp->inp_options = sc->sc_ipopts;
				sc->sc_ipopts = NULL;
			}
		}
		break;
	}

	if (inp)
		inp->inp_route = sc->sc_route4;
	sc->sc_route4.ro_rt = NULL;

	am = sceNetMGet(M_DONTWAIT, MT_SONAME);
	if (am == NULL)
		goto resetandabort;
	am->m_len = src->sa_len;
	sceNetBcopy(src, mtod(am, char *), src->sa_len);
	if (inp) {
		if (func_0001358C(inp, am)) {
			(void) sceNetMFree(am);
			goto resetandabort;
		}
	}
	else {
		(void) sceNetMFree(am);
		goto resetandabort;
	}
	(void) sceNetMFree(am);

	if (inp)
		tp = (struct tcpcb *)inp->inp_ppcb;
	else
		tp = NULL;
	if (sc->sc_request_r_scale != 15) {
		tp->requested_s_scale = sc->sc_requested_s_scale;
		tp->request_r_scale = sc->sc_request_r_scale;
		tp->snd_scale = sc->sc_requested_s_scale;
		tp->rcv_scale = sc->sc_request_r_scale;
		tp->t_flags |= TF_RCVD_SCALE;
	}
	if (sc->sc_flags & SCF_TIMESTAMP)
		tp->t_flags |= TF_RCVD_TSTMP;

	tp->t_template = func_00022714(tp);
	if (tp->t_template == 0) {
		tp = tcp_drop(tp, ENOBUFS);
		so = NULL;
		sceNetMFreem(m);
		goto abort;
	}

	tp->iss = sc->sc_iss;
	tp->irs = sc->sc_irs;
	tcp_sendseqinit(tp);
	tcp_rcvseqinit(tp);
	tp->t_state = TCPS_SYN_RECEIVED;
	TCP_TIMER_ARM(tp, TCPT_KEEP, TCPTV_KEEP_INIT);
	tcp_stat.tcps_accepts++;

	tp->t_ourmss = sc->sc_ourmaxseg;
	tcp_mss_from_peer(tp, sc->sc_peermaxseg);

	if (sc->sc_rxtshift)
		tp->snd_cwnd = tp->t_peermss;
	else
		tp->snd_cwnd = TCP_INITIAL_WINDOW(tcp_init_win, tp->t_peermss);

	tcp_rmx_rtt(tp);
	tp->snd_wl1 = sc->sc_irs;
	tp->rcv_up = sc->sc_irs + 1;

	tp->snd_up = tp->snd_una;
	tp->snd_max = tp->snd_nxt = tp->iss+1;
	TCP_TIMER_ARM(tp, TCPT_REXMT, tp->t_rxtcur);
	if (sc->sc_win > 0 && SEQ_GT(tp->rcv_nxt + sc->sc_win, tp->rcv_adv))
		tp->rcv_adv = tp->rcv_nxt + sc->sc_win;
	tp->last_ack_sent = tp->rcv_nxt;

	tcp_stat.tcps_sc_completed++;
	SYN_CACHE_PUT(sc);
	return (so);

resetandabort:
	(void) tcp_respond(NULL, m, m, th,
			   th->th_seq + tlen, (tcp_seq)0, TH_RST|TH_ACK);
abort:
	if (so != NULL)
		(void) soabort(so);
	SYN_CACHE_PUT(sc);
	tcp_stat.tcps_sc_aborted++;
	return ((struct socket *)(-1));
}
#endif

void syn_cache_reset(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th)
{
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	int s = _sce_pspnet_spllock();

	if ((sc = syn_cache_lookup(src, dst, &scp)) == NULL) {
		_sce_pspnet_splunlock(s);
		return;
	}
	if (SEQ_LT(th->th_seq, sc->sc_irs) ||
	    SEQ_GT(th->th_seq, sc->sc_irs+1)) {
		_sce_pspnet_splunlock(s);
		return;
	}
	SYN_CACHE_RM(sc);
	_sce_pspnet_splunlock(s);
	tcp_stat.tcps_sc_reset++;
	SYN_CACHE_PUT(sc);
}

void syn_cache_unreach(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th)
{
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	int s;

	s = _sce_pspnet_spllock();
	if ((sc = syn_cache_lookup(src, dst, &scp)) == NULL) {
		_sce_pspnet_splunlock(s);
		return;
	}
	if (ntohl (th->th_seq) != sc->sc_iss) {
		_sce_pspnet_splunlock(s);
		return;
	}

	if ((sc->sc_flags & SCF_UNREACH) == 0 || sc->sc_rxtshift < 3) {
		sc->sc_flags |= SCF_UNREACH;
		_sce_pspnet_splunlock(s);
		return;
	}

	SYN_CACHE_RM(sc);
	_sce_pspnet_splunlock(s);
	tcp_stat.tcps_sc_unreach++;
	SYN_CACHE_PUT(sc);
}

#if FW_VERSION < 201
s32 syn_cache_add(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th, u32 hlen, struct socket *so, struct mbuf *m, u8 *optp, s32 optlen, struct tcp_opt_info *oi)
{
	struct tcpcb tb, *tp;
	long win;
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	struct mbuf *ipopts;

	tp = (struct tcpcb *)((struct inpcb *)so->so_pcb)->inp_ppcb;

	win = sbspace(&so->so_rcv);
	if (win > TCP_MAXWIN)
		win = TCP_MAXWIN;

	switch (src->sa_family) {
	case AF_INET:

		ipopts = ip_srcroute();
		break;
	default:
		ipopts = NULL;
	}

	if (optp) {
		tb.t_flags = D_0002E900 ? (TF_REQ_SCALE|TF_REQ_TSTMP) : 0;
		tcp_dooptions(&tb, optp, optlen, th, oi);
	} else
		tb.t_flags = 0;

	if ((sc = syn_cache_lookup(src, dst, &scp)) != NULL) {
		tcp_stat.tcps_sc_dupesyn++;
		if (ipopts) {

			if (sc->sc_ipopts)
				(void) sceNetMFree(sc->sc_ipopts);
			sc->sc_ipopts = ipopts;
		}
		sc->sc_timestamp = tb.ts_recent;
		if (syn_cache_respond(sc, m) == 0) {
			tcp_stat.tcps_sndacks++;
			tcp_stat.tcps_sndtotal++;
		}
		return (1);
	}

	sc = sceNetMallocInternal(sizeof(struct syn_cache));
	if (sc == NULL) {
		if (ipopts)
			(void) sceNetMFree(ipopts);
		return (0);
	}

	bzero(sc, sizeof(struct syn_cache));
	func_0002C9B8(src, &sc->sc_src, src->sa_len);
	func_0002C9B8(dst, &sc->sc_dst, dst->sa_len);
	sc->sc_flags = 0;
	sc->sc_ipopts = ipopts;
	sc->sc_irs = th->th_seq;
	sc->sc_iss = tcp_new_iss(sc, sizeof(struct syn_cache), 0);
	sc->sc_peermaxseg = oi->maxseg;
	sc->sc_ourmaxseg = tcp_mss_to_advertise(m->m_flags & M_PKTHDR ?
						m->m_pkthdr.rcvif : NULL,
						sc->sc_src.sin_family);
	sc->sc_win = win;
	sc->sc_timestamp = tb.ts_recent;
	if (D_0002E900 && (tb.t_flags & TF_RCVD_TSTMP))
		sc->sc_flags |= SCF_TIMESTAMP;
	if ((tb.t_flags & (TF_RCVD_SCALE|TF_REQ_SCALE)) ==
	    (TF_RCVD_SCALE|TF_REQ_SCALE)) {
		sc->sc_requested_s_scale = tb.requested_s_scale;
		sc->sc_request_r_scale = 0;
		while (sc->sc_request_r_scale < TCP_MAX_WINSHIFT &&
		    TCP_MAXWIN << sc->sc_request_r_scale <
		    so->so_rcv.sb_hiwat)
			sc->sc_request_r_scale++;
	} else {
		sc->sc_requested_s_scale = 15;
		sc->sc_request_r_scale = 15;
	}
	sc->sc_tp = tp;
	if (syn_cache_respond(sc, m) == 0) {
		syn_cache_insert(sc, tp);
		tcp_stat.tcps_sndacks++;
		tcp_stat.tcps_sndtotal++;
	} else {
		SYN_CACHE_PUT(sc);
		tcp_stat.tcps_sc_dropped++;
	}
	return (1);
}
#endif

#if FW_VERSION == 201
s32 syn_cache_add(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th, u32 hlen, struct socket *so, struct mbuf *m, u8 *optp, s32 optlen, struct tcp_opt_info *oi)
{
	struct tcpcb tb, *tp;
	long win;
	struct syn_cache *sc;
	struct syn_cache_head *scp;
	struct mbuf *ipopts;

	tp = (struct tcpcb *)((struct inpcb *)so->so_pcb)->inp_ppcb;

	win = sbspace(&so->so_rcv);
	if (win > TCP_MAXWIN)
		win = TCP_MAXWIN;

	switch (src->sa_family) {
	case AF_INET:

		ipopts = ip_srcroute();
		break;
	default:
		ipopts = NULL;
	}

	if (optp) {
		tb.t_flags = D_0002C390 ? (TF_REQ_SCALE|TF_REQ_TSTMP) : 0;
		tcp_dooptions(&tb, optp, optlen, th, oi);
	} else
		tb.t_flags = 0;

	if ((sc = syn_cache_lookup(src, dst, &scp)) != NULL) {
		tcp_stat.tcps_sc_dupesyn++;
		if (ipopts) {

			if (sc->sc_ipopts)
				(void) sceNetMFree(sc->sc_ipopts);
			sc->sc_ipopts = ipopts;
		}
		sc->sc_timestamp = tb.ts_recent;
		if (syn_cache_respond(sc, m) == 0) {
			tcp_stat.tcps_sndacks++;
			tcp_stat.tcps_sndtotal++;
		}
		return (1);
	}

	sc = sceNetMallocInternal(sizeof(struct syn_cache));
	if (sc == NULL) {
		if (ipopts)
			(void) sceNetMFree(ipopts);
		return (0);
	}

	bzero(sc, sizeof(struct syn_cache));
	sceNetBcopy(src, &sc->sc_src, src->sa_len);
	sceNetBcopy(dst, &sc->sc_dst, dst->sa_len);
	sc->sc_flags = 0;
	sc->sc_ipopts = ipopts;
	sc->sc_irs = th->th_seq;
	sc->sc_iss = tcp_new_iss(sc, sizeof(struct syn_cache), 0);
	sc->sc_peermaxseg = oi->maxseg;
	sc->sc_ourmaxseg = tcp_mss_to_advertise(m->m_flags & M_PKTHDR ?
						m->m_pkthdr.rcvif : NULL,
						sc->sc_src.sin_family);
	sc->sc_win = win;
	sc->sc_timestamp = tb.ts_recent;
	if (D_0002C390 && (tb.t_flags & TF_RCVD_TSTMP))
		sc->sc_flags |= SCF_TIMESTAMP;
	if ((tb.t_flags & (TF_RCVD_SCALE|TF_REQ_SCALE)) ==
	    (TF_RCVD_SCALE|TF_REQ_SCALE)) {
		sc->sc_requested_s_scale = tb.requested_s_scale;
		sc->sc_request_r_scale = 0;
		while (sc->sc_request_r_scale < TCP_MAX_WINSHIFT &&
		    TCP_MAXWIN << sc->sc_request_r_scale <
		    so->so_rcv.sb_hiwat)
			sc->sc_request_r_scale++;
	} else {
		sc->sc_requested_s_scale = 15;
		sc->sc_request_r_scale = 15;
	}
	sc->sc_tp = tp;
	if (syn_cache_respond(sc, m) == 0) {
		func_0001F674(sc, tp);
		tcp_stat.tcps_sndacks++;
		tcp_stat.tcps_sndtotal++;
	} else {
		SYN_CACHE_PUT(sc);
		tcp_stat.tcps_sc_dropped++;
	}
	return (1);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", syn_cache_add);
#endif

#if FW_VERSION < 201
s32 syn_cache_respond(struct syn_cache *sc, struct mbuf *m)
{
	u8 *optp;
	int optlen, error;
	u16 tlen;
	struct ip *ip = NULL;
	struct tcphdr *th;
	u32 hlen;
	s32 max_linkhdr;
	struct route *ro;

	switch (sc->sc_src.sin_family) {
	case AF_INET:
		hlen = sizeof(struct ip);
		ro = &sc->sc_route4;
		break;
	default:
		if (m)
			sceNetMFreem(m);
		return EAFNOSUPPORT;
	}

	/* Compute the size of the TCP options. */
	optlen = 4 + (sc->sc_request_r_scale != 15 ? 4 : 0) +
	    ((sc->sc_flags & SCF_TIMESTAMP) ? TCPOLEN_TSTAMP_APPA : 0);

	tlen = hlen + sizeof(struct tcphdr) + optlen;

	/*
	 * Create the IP+TCP header from scratch.
	 */
	if (m)
		sceNetMFreem(m);
	MGETHDR(m, M_DONTWAIT, MT_DATA);
	if (m && tlen > MHLEN) {
		MCLGET(m, M_DONTWAIT);
		if ((m->m_flags & M_EXT) == 0) {
			sceNetMFreem(m);
			m = NULL;
		}
	}
	if (m == NULL)
		return (ENOBUFS);

	/* Fixup the mbuf. */
	sceNetIfhandle_lib_5FB31C72(&max_linkhdr, NULL, NULL, NULL);
	m->m_data += max_linkhdr;
	m->m_len = m->m_pkthdr.len = tlen;
	m->m_pkthdr.rcvif = NULL;
	memset(mtod(m, u8 *), 0, tlen);

	switch (sc->sc_src.sin_family) {
	case AF_INET:
		ip = mtod(m, struct ip *);
		ip->ip_dst = sc->sc_src.sin_addr;
		ip->ip_src = sc->sc_dst.sin_addr;
		ip->ip_p = 6;
		th = (struct tcphdr *)(ip + 1);
		th->th_dport = sc->sc_src.sin_port;
		th->th_sport = sc->sc_dst.sin_port;
		break;
	default:
		th = NULL;
	}

	th->th_seq = htonl(sc->sc_iss);
	th->th_ack = htonl(sc->sc_irs + 1);
	th->th_x2_off = (th->th_x2_off & 0xF) | (((sizeof(struct tcphdr) + optlen) >> 2) << 4);
	th->th_flags = TH_SYN|TH_ACK;
	th->th_win = htons(sc->sc_win);
	/* th_sum already 0 */
	/* th_urp already 0 */

	/* Tack on the TCP options. */
	optp = (u8 *)(th + 1);
	*optp++ = TCPOPT_MAXSEG;
	*optp++ = 4;
	*optp++ = (sc->sc_ourmaxseg >> 8) & 0xff;
	*optp++ = sc->sc_ourmaxseg & 0xff;

	if (sc->sc_request_r_scale != 15) {
		*((u32 *)optp) = htonl(TCPOPT_NOP << 24 |
		    TCPOPT_WINDOW << 16 | TCPOLEN_WINDOW << 8 |
		    sc->sc_request_r_scale);
		optp += 4;
	}

	if (sc->sc_flags & SCF_TIMESTAMP) {
		u32 *lp = (u32 *)(optp);
		/* Form timestamp option as shown in appendix A of RFC 1323. */
		*lp++ = htonl(TCPOPT_TSTAMP_HDR);
		*lp++ = htonl(tcp_now);
		*lp   = htonl(sc->sc_timestamp);
		optp += TCPOLEN_TSTAMP_APPA;
	}

	/* Compute the packet's checksum. */
	switch (sc->sc_src.sin_family) {
	case AF_INET:
		ip->ip_len = htons(tlen - hlen);
		th->th_sum = 0;
		th->th_sum = in_cksum(m, tlen);
		break;
	}

	/*
	 * Fill in some straggling IP bits.  Note the stack expects
	 * ip_len to be in host order, for convenience.
	 */
	switch (sc->sc_src.sin_family) {
	case AF_INET:
		ip->ip_len = tlen;
		ip->ip_ttl = D_0002E7B0;
		/* XXX tos? */
		break;
	}

	switch (sc->sc_src.sin_family) {
	case AF_INET:
		error = ip_output(m, sc->sc_ipopts, ro,
		    (ip_mtudisc ? IP_MTUDISC : 0), NULL);
		break;
	default:
		error = EAFNOSUPPORT;
	}
	return (error);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_udp", syn_cache_respond);
#endif

void syn_cache_init(void) {
    s32 i;
    syn_cache_count = 0;
    for (i = 0; i < tcp_syn_cache_size; i++) {
        LIST_INIT(&tcp_syn_cache[i].sch_bucket);
    }
    for (i = 0; i < 13; i++) {
        TAILQ_INIT(&tcp_syn_cache_timeq[i]);
    }
}
