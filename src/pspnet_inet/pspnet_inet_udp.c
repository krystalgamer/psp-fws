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
#define ECONNRESET 0x68
#define ECONNREFUSED 0x6F
/* for modulo comparisons of timestamps */
#define TSTMP_LT(a,b) ((s32)((a)-(b)) < 0)
#define TSTMP_GEQ(a,b) ((s32)((a)-(b)) >= 0)
#define TCP_PAWS_IDLE (24 * 24 * 60 * 60 * 2)
#define NTOHL(x) (x) = htonl((u32)(x))
#define TCP_FIELDS_TO_HOST(th) do { NTOHL((th)->th_seq); NTOHL((th)->th_ack); NTOHS((th)->th_win); NTOHS((th)->th_urp); } while (0)
#define TCPS_LISTEN 1
#define TCPS_SYN_SENT 2
#define TCPS_CLOSE_WAIT 5
#define TCPS_FIN_WAIT_1 6
#define TCPS_CLOSING 7
#define TCPS_LAST_ACK 8
#define TCPS_FIN_WAIT_2 9
#define TCPS_TIME_WAIT 10
#define TCPS_HAVERCVDFIN(s) ((s) == TCPS_CLOSE_WAIT || ((s) >= TCPS_CLOSING && (s) != TCPS_FIN_WAIT_2))
#define TCPOOB_HAVEDATA 1
#define TCPOOB_HADDATA 2
#define TF_SYN_REXMT 0x400
#define TCPTV_MSL 60
#define SEQ_SUB(a,b) ((long)((a)-(b)))
#define imax(a,b) ((a) > (b) ? (a) : (b))
#define intotcpcb(ip) ((struct tcpcb *)(ip)->inp_ppcb)
#define sotoinpcb(so) ((struct inpcb *)(so)->so_pcb)
#define TCP_REASS_LOCK(tp) (void) tcp_reass_lock_try(tp)
#define TCP_SET_DELACK(tp) do { if (((tp)->t_flags & TF_DELACK) == 0) { (tp)->t_flags |= TF_DELACK; LIST_INSERT_HEAD(&tcp_delacks, (tp), t_delack); } } while (0)
#define SB_MAX 0x40000 /* sb_max */
#define SO_OOBINLINE 0x100
#define TCP_SETUP_ACK(tp, th) do { if ((tp)->t_flags & TF_DELACK || (tcp_ack_on_push && (th)->th_flags & TH_PUSH)) tp->t_flags |= TF_ACKNOW; else TCP_SET_DELACK(tp); } while (0)
union syn_cache_sa { struct sockaddr sa; struct sockaddr_in sin; };

/* NetBSD 1.5 tcp_input() (netbsd-1-5 branch, September 2002), IPv4 only. SCE's build has no RST rate limit,
   no log() and no tcp_trace(); D_0002E8E4 is tcprexmtthresh, D_000302E4 tcp_log_refused,
   func_000046A8 sohasoutofband(), func_00005AB8 socantrcvmore(), func_0002CC40 a local strcpy() */
void tcp_input(struct mbuf *m, ...) {
	s32 proto;
	struct tcphdr *th;
	struct ip *ip;
	struct inpcb *inp;
	char * optp = NULL;
	s32 optlen = 0;
	s32 len, tlen, toff, hdroptlen = 0;
	struct tcpcb *tp = 0;
	s32 tiflags;
	struct socket *so = NULL;
	s32 todrop, acked, ourfinisacked, needoutput = 0;
	s16 ostate = 0;
	s32 iss = 0;
	unsigned long tiwin;
	struct tcp_opt_info opti;
	s32 off, iphlen;
	__builtin_va_list ap;
	s32 af;
	struct mbuf *tcp_saveti = NULL;

	__builtin_va_start(ap, m);
	toff = __builtin_va_arg(ap, s32);
	proto = __builtin_va_arg(ap, s32);
	__builtin_va_end(ap);

	tcp_stat.tcps_rcvtotal++;

	bzero_i(&opti, sizeof(opti));
	opti.ts_present = 0;
	opti.maxseg = 0;

	if (m->m_flags & (M_BCAST|M_MCAST)) {

		goto drop;
	}

	ip = mtod(m, struct ip *);
	switch ((ip->ip_hl_v >> 4)) {
	case 4:
		af = AF_INET;
		iphlen = sizeof(struct ip);

		if (toff > sizeof (struct ip)) {
			ip_stripoptions(m, NULL);
			toff = sizeof(struct ip);
		}
		if (m->m_len < toff + sizeof (struct tcphdr)) {
			if ((m = sceNetMPullup(m, toff + sizeof (struct tcphdr))) == 0) {
				tcp_stat.tcps_rcvshort++;
				return;
			}
		}
		ip = mtod(m, struct ip *);
		th = (struct tcphdr *)(mtod(m, char *) + toff);

		if (IN_MULTICAST(ip->ip_dst.s_addr)) {

			goto drop;
		}

		len = ip->ip_len;
		tlen = len - toff;
		break;
	default:
		sceNetMFreem(m);
		return;
	}

	off = (th->th_x2_off >> 4) << 2;
	if (off < sizeof (struct tcphdr) || off > tlen) {
		tcp_stat.tcps_rcvbadoff++;
		goto drop;
	}
	tlen -= off;

	if (off > sizeof (struct tcphdr)) {
		if (m->m_len < toff + off) {
			if ((m = sceNetMPullup(m, toff + off)) == 0) {
				tcp_stat.tcps_rcvshort++;
				return;
			}
			switch (af) {
			case AF_INET:
				ip = mtod(m, struct ip *);
				break;
			}
			th = (struct tcphdr *)(mtod(m, char *) + toff);
		}
		optlen = off - sizeof (struct tcphdr);
		optp = ((char *)th) + sizeof(struct tcphdr);

		if ((optlen == TCPOLEN_TSTAMP_APPA ||
		     (optlen > TCPOLEN_TSTAMP_APPA &&
			optp[TCPOLEN_TSTAMP_APPA] == TCPOPT_EOL)) &&
		     *(u32 *)optp == htonl(TCPOPT_TSTAMP_HDR) &&
		     (th->th_flags & TH_SYN) == 0) {
			opti.ts_present = 1;
			opti.ts_val = ntohl(*(u32 *)(optp + 4));
			opti.ts_ecr = ntohl(*(u32 *)(optp + 8));
			optp = NULL;
		}
	}
	tiflags = th->th_flags;

findpcb:
	inp = NULL;
	switch (af) {
	case AF_INET:
		inp = in_pcblookup_connect(&tcbtable, ip->ip_src, th->th_sport,
		    ip->ip_dst, th->th_dport);
		if (inp == 0) {
			++tcp_stat.tcps_pcbhashmiss;
			inp = in_pcblookup_bind(&tcbtable, ip->ip_dst, th->th_dport);
		}
		if (inp == 0)
		{
			++tcp_stat.tcps_noport;
			if (D_000302E4 && (tiflags & TH_SYN)) {
				/* the addresses are built for a log message that is compiled out */
				char src[4*sizeof "123"];
				char dst[4*sizeof "123"];

				if (ip) {
					func_0002CC40(src, intoa(ip->ip_src.s_addr));
					func_0002CC40(dst, intoa(ip->ip_dst.s_addr));
				}
				else {
					__builtin_strcpy(src, "(unknown)");
					__builtin_strcpy(dst, "(unknown)");
				}
			}
			TCP_FIELDS_TO_HOST(th);
			goto dropwithreset_ratelim;
		}
		break;
	}

	tp = NULL;
	so = NULL;
	if (inp) {
		tp = intotcpcb(inp);
		so = inp->inp_socket;
	}
	if (tp == 0) {
		TCP_FIELDS_TO_HOST(th);
		goto dropwithreset_ratelim;
	}
	if (tp->t_state == TCPS_CLOSED)
		goto drop;

	switch (af) {
	case AF_INET:
	    {
		struct ipovly *ipov = (struct ipovly *)ip; /* CAST-EXCEPTION: NetBSD 1.5 tcp_input.c */
		bzero_i(ipov->ih_x1, sizeof ipov->ih_x1);
		ipov->ih_len = htons(tlen + off);

		if (in_cksum(m, len) != 0) {
			tcp_stat.tcps_rcvbadsum++;
			goto drop;
		}
	    }
		break;

	}

	TCP_FIELDS_TO_HOST(th);

	if ((tiflags & TH_SYN) == 0)
		tiwin = th->th_win << tp->snd_scale;
	else
		tiwin = th->th_win;

	if (so->so_options & (SO_DEBUG|SO_ACCEPTCONN)) {
		union syn_cache_sa src;
		union syn_cache_sa dst;

		bzero_i(&src, sizeof(src));
		bzero_i(&dst, sizeof(dst));
		switch (af) {
		case AF_INET:
			src.sin.sin_len = sizeof(struct sockaddr_in);
			src.sin.sin_family = AF_INET;
			src.sin.sin_addr = ip->ip_src;
			src.sin.sin_port = th->th_sport;

			dst.sin.sin_len = sizeof(struct sockaddr_in);
			dst.sin.sin_family = AF_INET;
			dst.sin.sin_addr = ip->ip_dst;
			dst.sin.sin_port = th->th_dport;
			break;
		default:
			goto badsyn;
		}

		if (so->so_options & SO_DEBUG) {
			ostate = tp->t_state;

			tcp_saveti = NULL;
			if (iphlen + sizeof(struct tcphdr) > MHLEN)
				goto nosave;

			if (m->m_len > iphlen && (m->m_flags & M_EXT) == 0) {
				tcp_saveti = sceNetMCopym(m, 0, iphlen, M_DONTWAIT);
				if (!tcp_saveti)
					goto nosave;
			} else {
				MGETHDR(tcp_saveti, M_DONTWAIT, MT_HEADER);
				if (!tcp_saveti)
					goto nosave;
				tcp_saveti->m_len = iphlen;
				sceNetMCopydata(m, 0, iphlen,
				    mtod(tcp_saveti, char *));
			}

			if (M_TRAILINGSPACE(tcp_saveti) < sizeof(struct tcphdr)) {
				sceNetMFreem(tcp_saveti);
				tcp_saveti = NULL;
			} else {
				tcp_saveti->m_len += sizeof(struct tcphdr);
				bcopy(th, mtod(tcp_saveti, char *) + iphlen,
				    sizeof(struct tcphdr));
			}
			if (tcp_saveti) {

				struct ip *sip;
				sip = mtod(tcp_saveti, struct ip *);
				switch (af) {
				case AF_INET:
					sip->ip_hl_v = (sip->ip_hl_v & 0xF) | (4 << 4);
					break;
				}
			}
	nosave:;
		}
		if (so->so_options & SO_ACCEPTCONN) {
  			if ((tiflags & (TH_RST|TH_ACK|TH_SYN)) != TH_SYN) {
				if (tiflags & TH_RST) {
					syn_cache_reset(&src.sa, &dst.sa, th);
				} else if ((tiflags & (TH_ACK|TH_SYN)) ==
				    (TH_ACK|TH_SYN)) {

					goto badsyn;
				} else if (tiflags & TH_ACK) {
					so = syn_cache_get(&src.sa, &dst.sa,
						th, toff, tlen, so, m);
					if (so == NULL) {

						goto badsyn;
					} else if (so ==
					    (struct socket *)(-1)) {

						m = NULL;
					} else {

						tp = NULL;
						inp = NULL;
						switch (so->so_proto->pr_domain->dom_family) {
						case AF_INET:
							inp = sotoinpcb(so);
							tp = intotcpcb(inp);
							break;
						}
						if (tp == NULL)
							goto badsyn;
						tiwin <<= tp->snd_scale;
						goto after_listen;
					}
  				} else {

					goto badsyn;
				}
  			} else {

				if (th->th_sport == th->th_dport) {
					s32 i;

					switch (af) {
					case AF_INET:
						i = in_hosteq(ip->ip_src, ip->ip_dst);
						break;
					default:
						i = 1;
					}
					if (i) {
						tcp_stat.tcps_badsyn++;
						goto drop;
					}
				}

				if (so->so_qlen <= so->so_qlimit &&
				    syn_cache_add(&src.sa, &dst.sa, th, tlen,
						so, m, optp, optlen, &opti))
					m = NULL;
			}
			goto drop;
		}
	}

after_listen:

	tp->t_idle = 0;
	if (TCPS_HAVEESTABLISHED(tp->t_state))
		TCP_TIMER_ARM(tp, TCPT_KEEP, tcp_keepidle);

	if (optp)
		tcp_dooptions(tp, optp, optlen, th, &opti);

	if (tp->t_state == TCPS_ESTABLISHED &&
	    (tiflags & (TH_SYN|TH_FIN|TH_RST|TH_URG|TH_ACK)) == TH_ACK &&
	    (!opti.ts_present || TSTMP_GEQ(opti.ts_val, tp->ts_recent)) &&
	    th->th_seq == tp->rcv_nxt &&
	    tiwin && tiwin == tp->snd_wnd &&
	    tp->snd_nxt == tp->snd_max) {

		if (opti.ts_present &&
		    SEQ_LEQ(th->th_seq, tp->last_ack_sent) &&
		    SEQ_LT(tp->last_ack_sent, th->th_seq + tlen)) {
			tp->ts_recent_age = tcp_now;
			tp->ts_recent = opti.ts_val;
		}

		if (tlen == 0) {
			if (SEQ_GT(th->th_ack, tp->snd_una) &&
			    SEQ_LEQ(th->th_ack, tp->snd_max) &&
			    tp->snd_cwnd >= tp->snd_wnd &&
			    tp->t_dupacks < D_0002E8E4) {

				++tcp_stat.tcps_predack;
				if (opti.ts_present && opti.ts_ecr)
					tcp_xmit_timer(tp,
					    tcp_now - opti.ts_ecr + 1);
				else if (tp->t_rtt &&
				    SEQ_GT(th->th_ack, tp->t_rtseq))
					tcp_xmit_timer(tp, tp->t_rtt);
				acked = th->th_ack - tp->snd_una;
				tcp_stat.tcps_rcvackpack++;
				tcp_stat.tcps_rcvackbyte += acked;

				sbdrop(&so->so_snd, acked);

				tp->snd_una = tp->snd_recover = th->th_ack;
				sceNetMFreem(m);

				if (tp->snd_una == tp->snd_max)
					TCP_TIMER_DISARM(tp, TCPT_REXMT);
				else if (TCP_TIMER_ISARMED(tp,
				    TCPT_PERSIST) == 0)
					TCP_TIMER_ARM(tp, TCPT_REXMT,
					    tp->t_rxtcur);

				sowwakeup(so);
				if (so->so_snd.sb_cc)
					(void) tcp_output(tp);
				if (tcp_saveti)
					sceNetMFreem(tcp_saveti);
				return;
			}
		} else if (th->th_ack == tp->snd_una &&
		    tp->segq == NULL &&
		    tlen <= sbspace(&so->so_rcv)) {

			++tcp_stat.tcps_preddat;
			tp->rcv_nxt += tlen;
			tcp_stat.tcps_rcvpack++;
			tcp_stat.tcps_rcvbyte += tlen;

			if (so->so_state & SS_CANTRCVMORE)
				sceNetMFreem(m);
			else {
				sceNetMAdj(m, toff + off);
				sbappend(&so->so_rcv, m);
			}
			sorwakeup(so);
			TCP_SETUP_ACK(tp, th);
			if (tp->t_flags & TF_ACKNOW)
				(void) tcp_output(tp);
			if (tcp_saveti)
				sceNetMFreem(tcp_saveti);
			return;
		}
	}

	hdroptlen = toff + off;

	{ s32 win;

	win = sbspace(&so->so_rcv);
	if (win < 0)
		win = 0;
	tp->rcv_wnd = imax(win, (s32)(tp->rcv_adv - tp->rcv_nxt));
	}

	switch (tp->t_state) {
	case TCPS_LISTEN:

		if (m->m_flags & (M_BCAST|M_MCAST))
			goto drop;
		switch (af) {
		case AF_INET:
			if (IN_MULTICAST(ip->ip_dst.s_addr) ||
			    in_broadcast(ip->ip_dst, m->m_pkthdr.rcvif))
				goto drop;
			break;
		}
		break;

	case TCPS_SYN_SENT:
		if ((tiflags & TH_ACK) &&
		    (SEQ_LEQ(th->th_ack, tp->iss) ||
		     SEQ_GT(th->th_ack, tp->snd_max)))
			goto dropwithreset;
		if (tiflags & TH_RST) {
			if (tiflags & TH_ACK)
				tp = tcp_drop(tp, ECONNREFUSED);
			goto drop;
		}
		if ((tiflags & TH_SYN) == 0)
			goto drop;
		if (tiflags & TH_ACK) {
			tp->snd_una = tp->snd_recover = th->th_ack;
			if (SEQ_LT(tp->snd_nxt, tp->snd_una))
				tp->snd_nxt = tp->snd_una;
			TCP_TIMER_DISARM(tp, TCPT_REXMT);
		}
		tp->irs = th->th_seq;
		tcp_rcvseqinit(tp);
		tp->t_flags |= TF_ACKNOW;
		tcp_mss_from_peer(tp, opti.maxseg);

		if (tp->t_flags & TF_SYN_REXMT)
			tp->snd_cwnd = tp->t_peermss;
		else
			tp->snd_cwnd = TCP_INITIAL_WINDOW(tcp_init_win,
			    tp->t_peermss);

		tcp_rmx_rtt(tp);
		if (tiflags & TH_ACK) {
			tcp_stat.tcps_connects++;
			soisconnected(so);
			tcp_established(tp);

			if ((tp->t_flags & (TF_RCVD_SCALE|TF_REQ_SCALE)) ==
				(TF_RCVD_SCALE|TF_REQ_SCALE)) {
				tp->snd_scale = tp->requested_s_scale;
				tp->rcv_scale = tp->request_r_scale;
			}
			TCP_REASS_LOCK(tp);
			(void) tcp_reass(tp, NULL, NULL, &tlen);
			TCP_REASS_UNLOCK(tp);

			if (tp->t_rtt)
				tcp_xmit_timer(tp, tp->t_rtt);
		} else
			tp->t_state = TCPS_SYN_RECEIVED;

		th->th_seq++;
		if (tlen > tp->rcv_wnd) {
			todrop = tlen - tp->rcv_wnd;
			sceNetMAdj(m, -todrop);
			tlen = tp->rcv_wnd;
			tiflags &= ~TH_FIN;
			tcp_stat.tcps_rcvpackafterwin++;
			tcp_stat.tcps_rcvbyteafterwin += todrop;
		}
		tp->snd_wl1 = th->th_seq - 1;
		tp->rcv_up = th->th_seq;
		goto step6;

	case TCPS_SYN_RECEIVED:
		if ((tiflags & TH_ACK) &&
		    (SEQ_LEQ(th->th_ack, tp->iss) ||
		     SEQ_GT(th->th_ack, tp->snd_max)))
			goto dropwithreset;
		break;
	}

	if (opti.ts_present && (tiflags & TH_RST) == 0 && tp->ts_recent &&
	    TSTMP_LT(opti.ts_val, tp->ts_recent)) {

		if ((s32)(tcp_now - tp->ts_recent_age) > TCP_PAWS_IDLE) {

			tp->ts_recent = 0;
		} else {
			tcp_stat.tcps_rcvduppack++;
			tcp_stat.tcps_rcvdupbyte += tlen;
			tcp_stat.tcps_pawsdrop++;
			goto dropafterack;
		}
	}

	todrop = tp->rcv_nxt - th->th_seq;
	if (todrop > 0) {
		if (tiflags & TH_SYN) {
			tiflags &= ~TH_SYN;
			th->th_seq++;
			if (th->th_urp > 1)
				th->th_urp--;
			else {
				tiflags &= ~TH_URG;
				th->th_urp = 0;
			}
			todrop--;
		}
		if (todrop > tlen ||
		    (todrop == tlen && (tiflags & TH_FIN) == 0)) {

			tiflags &= ~TH_FIN;

			tp->t_flags |= TF_ACKNOW;
			todrop = tlen;
			tcp_stat.tcps_rcvdupbyte += todrop;
			tcp_stat.tcps_rcvduppack++;
		} else {
			tcp_stat.tcps_rcvpartduppack++;
			tcp_stat.tcps_rcvpartdupbyte += todrop;
		}
		hdroptlen += todrop;
		th->th_seq += todrop;
		tlen -= todrop;
		if (th->th_urp > todrop)
			th->th_urp -= todrop;
		else {
			tiflags &= ~TH_URG;
			th->th_urp = 0;
		}
	}

	if ((so->so_state & SS_NOFDREF) &&
	    tp->t_state > TCPS_CLOSE_WAIT && tlen) {
		tp = tcp_close(tp);
		tcp_stat.tcps_rcvafterclose++;
		goto dropwithreset;
	}

	todrop = (th->th_seq + tlen) - (tp->rcv_nxt+tp->rcv_wnd);
	if (todrop > 0) {
		tcp_stat.tcps_rcvpackafterwin++;
		if (todrop >= tlen) {
			tcp_stat.tcps_rcvbyteafterwin += tlen;

			if (tiflags & TH_SYN &&
			    tp->t_state == TCPS_TIME_WAIT &&
			    SEQ_GT(th->th_seq, tp->rcv_nxt)) {
				iss = tcp_new_iss(tp, sizeof(struct tcpcb),
						  tp->snd_nxt);
				tp = tcp_close(tp);
				goto findpcb;
			}

			if (tp->rcv_wnd == 0 && th->th_seq == tp->rcv_nxt) {
				tp->t_flags |= TF_ACKNOW;
				tcp_stat.tcps_rcvwinprobe++;
			} else
				goto dropafterack;
		} else
			tcp_stat.tcps_rcvbyteafterwin += todrop;
		sceNetMAdj(m, -todrop);
		tlen -= todrop;
		tiflags &= ~(TH_PUSH|TH_FIN);
	}

	if (opti.ts_present && TSTMP_GEQ(opti.ts_val, tp->ts_recent) &&
	    SEQ_LEQ(th->th_seq, tp->last_ack_sent) &&
	    SEQ_LT(tp->last_ack_sent, th->th_seq + tlen +
		   ((tiflags & (TH_SYN|TH_FIN)) != 0))) {
		tp->ts_recent_age = tcp_now;
		tp->ts_recent = opti.ts_val;
	}

	if (tiflags&TH_RST) switch (tp->t_state) {

	case TCPS_SYN_RECEIVED:
		so->so_error = ECONNREFUSED;
		goto close;

	case TCPS_ESTABLISHED:
	case TCPS_FIN_WAIT_1:
	case TCPS_FIN_WAIT_2:
	case TCPS_CLOSE_WAIT:
		so->so_error = ECONNRESET;
	close:
		tp->t_state = TCPS_CLOSED;
		tcp_stat.tcps_drops++;
		tp = tcp_close(tp);
		goto drop;

	case TCPS_CLOSING:
	case TCPS_LAST_ACK:
	case TCPS_TIME_WAIT:
		tp = tcp_close(tp);
		goto drop;
	}

	if (tiflags & TH_SYN) {
		tp = tcp_drop(tp, ECONNRESET);
		goto dropwithreset;
	}

	if ((tiflags & TH_ACK) == 0) {
		if (tp->t_flags & TF_ACKNOW)
			goto dropafterack;
		else
			goto drop;
	}

	switch (tp->t_state) {

	case TCPS_SYN_RECEIVED:
		if (SEQ_GT(tp->snd_una, th->th_ack) ||
		    SEQ_GT(th->th_ack, tp->snd_max))
			goto dropwithreset;
		tcp_stat.tcps_connects++;
		soisconnected(so);
		tcp_established(tp);

		if ((tp->t_flags & (TF_RCVD_SCALE|TF_REQ_SCALE)) ==
			(TF_RCVD_SCALE|TF_REQ_SCALE)) {
			tp->snd_scale = tp->requested_s_scale;
			tp->rcv_scale = tp->request_r_scale;
		}
		TCP_REASS_LOCK(tp);
		(void) tcp_reass(tp, NULL, NULL, &tlen);
		TCP_REASS_UNLOCK(tp);
		tp->snd_wl1 = th->th_seq - 1;

	case TCPS_ESTABLISHED:
	case TCPS_FIN_WAIT_1:
	case TCPS_FIN_WAIT_2:
	case TCPS_CLOSE_WAIT:
	case TCPS_CLOSING:
	case TCPS_LAST_ACK:
	case TCPS_TIME_WAIT:

		if (SEQ_LEQ(th->th_ack, tp->snd_una)) {
			if (tlen == 0 && tiwin == tp->snd_wnd) {
				tcp_stat.tcps_rcvdupack++;

				if (TCP_TIMER_ISARMED(tp, TCPT_REXMT) == 0 ||
				    th->th_ack != tp->snd_una)
					tp->t_dupacks = 0;
				else if (++tp->t_dupacks == D_0002E8E4) {
					u32 onxt = tp->snd_nxt;
					u32 win =
					    min(tp->snd_wnd, tp->snd_cwnd) /
					    2 /	tp->t_segsz;
					if (tcp_do_newreno && SEQ_LT(th->th_ack,
					    tp->snd_recover)) {

						tp->snd_cwnd += tp->t_segsz;
						tp->t_dupacks = 0;
						(void) tcp_output(tp);
						goto drop;
					}

					if (win < 2)
						win = 2;
					tp->snd_ssthresh = win * tp->t_segsz;
					tp->snd_recover = tp->snd_max;
					TCP_TIMER_DISARM(tp, TCPT_REXMT);
					tp->t_rtt = 0;
					tp->snd_nxt = th->th_ack;
					tp->snd_cwnd = tp->t_segsz;
					(void) tcp_output(tp);
					tp->snd_cwnd = tp->snd_ssthresh +
					       tp->t_segsz * tp->t_dupacks;
					if (SEQ_GT(onxt, tp->snd_nxt))
						tp->snd_nxt = onxt;
					goto drop;
				} else if (tp->t_dupacks > D_0002E8E4) {
					tp->snd_cwnd += tp->t_segsz;
					(void) tcp_output(tp);
					goto drop;
				}
			} else
				tp->t_dupacks = 0;
			break;
		}

		if (tcp_do_newreno == 0) {
			if (tp->t_dupacks >= D_0002E8E4 &&
			    tp->snd_cwnd > tp->snd_ssthresh)
				tp->snd_cwnd = tp->snd_ssthresh;
			tp->t_dupacks = 0;
		} else if (tp->t_dupacks >= D_0002E8E4 &&
			   tcp_newreno(tp, th) == 0) {
			tp->snd_cwnd = tp->snd_ssthresh;

			if (SEQ_SUB(tp->snd_max, th->th_ack) < tp->snd_ssthresh)
				tp->snd_cwnd = SEQ_SUB(tp->snd_max, th->th_ack)
				    + tp->t_segsz;
			tp->t_dupacks = 0;
		}
		if (SEQ_GT(th->th_ack, tp->snd_max)) {
			tcp_stat.tcps_rcvacktoomuch++;
			goto dropafterack;
		}
		acked = th->th_ack - tp->snd_una;
		tcp_stat.tcps_rcvackpack++;
		tcp_stat.tcps_rcvackbyte += acked;

		if (opti.ts_present && opti.ts_ecr)
			tcp_xmit_timer(tp, tcp_now - opti.ts_ecr + 1);
		else if (tp->t_rtt && SEQ_GT(th->th_ack, tp->t_rtseq))
			tcp_xmit_timer(tp,tp->t_rtt);

		if (th->th_ack == tp->snd_max) {
			TCP_TIMER_DISARM(tp, TCPT_REXMT);
			needoutput = 1;
		} else if (TCP_TIMER_ISARMED(tp, TCPT_PERSIST) == 0)
			TCP_TIMER_ARM(tp, TCPT_REXMT, tp->t_rxtcur);

		{
		u32 cw = tp->snd_cwnd;
		u32 incr = tp->t_segsz;

		if (cw > tp->snd_ssthresh)
			incr = incr * incr / cw;
		if (tcp_do_newreno == 0 || SEQ_GEQ(th->th_ack, tp->snd_recover))
			tp->snd_cwnd = min(cw + incr,
			    TCP_MAXWIN << tp->snd_scale);
		}

		if (acked > so->so_snd.sb_cc) {
			tp->snd_wnd -= so->so_snd.sb_cc;
			sbdrop(&so->so_snd, (s32)so->so_snd.sb_cc);
			ourfinisacked = 1;
		} else {
			sbdrop(&so->so_snd, acked);
			tp->snd_wnd -= acked;
			ourfinisacked = 0;
		}
		sowwakeup(so);

		tp->snd_una = tp->snd_recover = th->th_ack;
		if (SEQ_LT(tp->snd_nxt, tp->snd_una))
			tp->snd_nxt = tp->snd_una;

		switch (tp->t_state) {

		case TCPS_FIN_WAIT_1:
			if (ourfinisacked) {

				if (so->so_state & SS_CANTRCVMORE) {
					soisdisconnected(so);
					if (tcp_maxidle > 0)
						TCP_TIMER_ARM(tp, TCPT_2MSL,
						    tcp_maxidle);
				}
				tp->t_state = TCPS_FIN_WAIT_2;
			}
			break;

		case TCPS_CLOSING:
			if (ourfinisacked) {
				tp->t_state = TCPS_TIME_WAIT;
				tcp_canceltimers(tp);
				TCP_TIMER_ARM(tp, TCPT_2MSL, 2 * TCPTV_MSL);
				soisdisconnected(so);
			}
			break;

		case TCPS_LAST_ACK:
			if (ourfinisacked) {
				tp = tcp_close(tp);
				goto drop;
			}
			break;

		case TCPS_TIME_WAIT:
			TCP_TIMER_ARM(tp, TCPT_2MSL, 2 * TCPTV_MSL);
			goto dropafterack;
		}
	}

step6:

	if ((tiflags & TH_ACK) && (SEQ_LT(tp->snd_wl1, th->th_seq) ||
	    (tp->snd_wl1 == th->th_seq && SEQ_LT(tp->snd_wl2, th->th_ack)) ||
	    (tp->snd_wl2 == th->th_ack && tiwin > tp->snd_wnd))) {

		if (tlen == 0 &&
		    tp->snd_wl2 == th->th_ack && tiwin > tp->snd_wnd)
			tcp_stat.tcps_rcvwinupd++;
		tp->snd_wnd = tiwin;
		tp->snd_wl1 = th->th_seq;
		tp->snd_wl2 = th->th_ack;
		if (tp->snd_wnd > tp->max_sndwnd)
			tp->max_sndwnd = tp->snd_wnd;
		needoutput = 1;
	}

	if ((tiflags & TH_URG) && th->th_urp &&
	    TCPS_HAVERCVDFIN(tp->t_state) == 0) {

		if (th->th_urp + so->so_rcv.sb_cc > SB_MAX) {
			th->th_urp = 0;
			tiflags &= ~TH_URG;
			goto dodata;
		}

		if (SEQ_GT(th->th_seq+th->th_urp, tp->rcv_up)) {
			tp->rcv_up = th->th_seq + th->th_urp;
			so->so_oobmark = so->so_rcv.sb_cc +
			    (tp->rcv_up - tp->rcv_nxt) - 1;
			if (so->so_oobmark == 0)
				so->so_state |= SS_RCVATMARK;
			func_000046A8(so);
			tp->t_oobflags &= ~(TCPOOB_HAVEDATA | TCPOOB_HADDATA);
		}

		if (th->th_urp <= (u16) tlen
		     && (so->so_options & SO_OOBINLINE) == 0
		     )
			tcp_pulloutofband(so, th, m, hdroptlen);
	} else

		if (SEQ_GT(tp->rcv_nxt, tp->rcv_up))
			tp->rcv_up = tp->rcv_nxt;
dodata:

	if ((tlen || (tiflags & TH_FIN)) &&
	    TCPS_HAVERCVDFIN(tp->t_state) == 0) {

		TCP_REASS_LOCK(tp);
		if (th->th_seq == tp->rcv_nxt &&
		    tp->segq == NULL &&
		    tp->t_state == TCPS_ESTABLISHED) {
			TCP_SETUP_ACK(tp, th);
			tp->rcv_nxt += tlen;
			tiflags = th->th_flags & TH_FIN;
			tcp_stat.tcps_rcvpack++;
			tcp_stat.tcps_rcvbyte += tlen;

			if (so->so_state & SS_CANTRCVMORE)
				sceNetMFreem(m);
			else {
				sceNetMAdj(m, hdroptlen);
				sbappend(&(so)->so_rcv, m);
			}
			sorwakeup(so);
		} else {
			sceNetMAdj(m, hdroptlen);
			tiflags = tcp_reass(tp, th, m, &tlen);
			tp->t_flags |= TF_ACKNOW;
		}
		TCP_REASS_UNLOCK(tp);

		len = so->so_rcv.sb_hiwat - (tp->rcv_adv - tp->rcv_nxt);
	} else {
		sceNetMFreem(m);
		m = NULL;
		tiflags &= ~TH_FIN;
	}

	if ((tiflags & TH_FIN) && TCPS_HAVEESTABLISHED(tp->t_state)) {
		if (TCPS_HAVERCVDFIN(tp->t_state) == 0) {
			func_00005AB8(so);
			tp->t_flags |= TF_ACKNOW;
			tp->rcv_nxt++;
		}
		switch (tp->t_state) {

		case TCPS_ESTABLISHED:
			tp->t_state = TCPS_CLOSE_WAIT;
			break;

		case TCPS_FIN_WAIT_1:
			tp->t_state = TCPS_CLOSING;
			break;

		case TCPS_FIN_WAIT_2:
			tp->t_state = TCPS_TIME_WAIT;
			tcp_canceltimers(tp);
			TCP_TIMER_ARM(tp, TCPT_2MSL, 2 * TCPTV_MSL);
			soisdisconnected(so);
			break;

		case TCPS_TIME_WAIT:
			TCP_TIMER_ARM(tp, TCPT_2MSL, 2 * TCPTV_MSL);
			break;
		}
	}
	if (so->so_options & SO_DEBUG) {
	}

	if (needoutput || (tp->t_flags & TF_ACKNOW))
		(void) tcp_output(tp);
	if (tcp_saveti)
		sceNetMFreem(tcp_saveti);
	return;

badsyn:

	tcp_stat.tcps_badsyn++;
	tp = NULL;
	goto dropwithreset;

dropafterack:

	if (tiflags & TH_RST)
		goto drop;
	sceNetMFreem(m);
	tp->t_flags |= TF_ACKNOW;
	(void) tcp_output(tp);
	if (tcp_saveti)
		sceNetMFreem(tcp_saveti);
	return;

dropwithreset_ratelim:

dropwithreset:

	if (tiflags & TH_RST)
		goto drop;

	switch (af) {
	case AF_INET:
		if (IN_MULTICAST(ip->ip_dst.s_addr) ||
		    in_broadcast(ip->ip_dst, m->m_pkthdr.rcvif))
			goto drop;
	}

    {

	struct ip *sip;
	sip = mtod(m, struct ip *);
	switch (af) {
	case AF_INET:
		sip->ip_hl_v = (sip->ip_hl_v & 0xF) | (4 << 4);
		break;
	}
    }
	if (tiflags & TH_ACK)
		(void)tcp_respond(tp, m, m, th, (u32)0, th->th_ack, TH_RST);
	else {
		if (tiflags & TH_SYN)
			tlen++;
		(void)tcp_respond(tp, m, m, th, th->th_seq + tlen, (u32)0,
		    TH_RST|TH_ACK);
	}
	if (tcp_saveti)
		sceNetMFreem(tcp_saveti);
	return;

drop:

	if (tp) {
		if (tp->t_inpcb)
			so = tp->t_inpcb->inp_socket;
		else
			so = NULL;
		if (so && (so->so_options & SO_DEBUG) != 0)
			; /* tcp_trace() */
	}
	if (tcp_saveti)
		sceNetMFreem(tcp_saveti);
	sceNetMFreem(m);
	return;
}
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

/* old-style definition, as in NetBSD: the prototype passes an int */
void tcp_xmit_timer(tp, rtt)
	struct tcpcb *tp;
	s16 rtt;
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
