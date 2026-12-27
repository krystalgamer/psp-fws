/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

void func_0000D1FC(void) {
    D_0002CCB4.lh_first = 0;
    _sce_pspnet_callout_init(&D_0002CD38);
    _sce_pspnet_callout_reset(&D_0002CD38, 100, rt_timer_timer, NULL);
    D_0002C534 = 1;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000D37C);
#endif

#if FW_VERSION < 201
struct rttimer_queue *func_0000D188(u32 timeout)
{
	struct rttimer_queue *rtq;

	/* rt_timer_init() (func_0000D1FC), expanded inline */
	if (D_0002C534 == 0) {
		D_0002CCB4.lh_first = 0;
		_sce_pspnet_callout_init(&D_0002CD38);
		_sce_pspnet_callout_reset(&D_0002CD38, 100, rt_timer_timer, NULL);
		D_0002C534 = 1;
	}

	rtq = sceNetMallocInternal(sizeof *rtq);
	if (rtq == NULL)
		return (NULL);
	__builtin_memset(rtq, 0, sizeof *rtq);

	rtq->rtq_timeout = timeout;
	TAILQ_INIT(&rtq->rtq_head);
	LIST_INSERT_HEAD(&D_0002CCB4, rtq, rtq_link);

	return (rtq);
}
#endif

#if FW_VERSION < 282
void func_0000D25C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 func_0000D264(InetObj *arg0, s32 arg1) {
    if ((arg0->unk34 & 0x2000) && (arg0->unk80 == arg1)) {
        func_0000D378((struct rtentry *)arg0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000D254);

void func_0000D330(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 func_0000D338(struct Unk_func_0000D338_0 *arg0, s32 arg1) {
    if ((arg0->unk34 & 0x2000) && (arg0->unk80 == arg1)) {
        func_0000D378((struct rtentry *)arg0);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000D378(struct rtentry *rt) {
    s32 error;
    struct rt_addrinfo info;

    memset_i(&info, 0, sizeof(info));
    info.rti_info[RTAX_DST] = rt_key(rt);
    info.rti_info[RTAX_NETMASK] = rt_mask(rt);
    info.rti_info[RTAX_GATEWAY] = rt->rt_gateway;
    error = rtrequest(2, rt_key(rt), rt->rt_gateway, rt_mask(rt), rt->rt_flags, &rt);

    rt_missmsg(2, &info, rt->rt_flags, error);

    if (error == 0 && rt->rt_refcnt <= 0) {
        rt->rt_refcnt++;
        /* inlined rtfree(rt) */
        {
            struct rtentry *frt = rt;
            struct ifaddr *fifa;

            frt->rt_refcnt--;
            if (frt->rt_refcnt <= 0 && (frt->rt_flags & RTF_UP) == 0) {
                rttrash--;
                if (frt->rt_refcnt < 0)
                    goto done;
                rt_timer_remove_all(frt);
                fifa = frt->rt_ifa;
                if (--fifa->ifa_refcnt == 0)
                    _sce_pspnet_ifafree(fifa);
                sceNetFreeInternal(frt->rt_nodes[0].rn_key);
                sceNetFreeInternal(frt);
            }
        done:;
        }
    }
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000D378);
#endif

static __inline void rt_adjustcount(int af, int cnt) {
	route_cb.any_count += cnt;
	switch (af) {
	case AF_INET:
		route_cb.ip_count += cnt;
		return;
	case AF_IPX:
		route_cb.ipx_count += cnt;
		return;
	case AF_NS:
		route_cb.ns_count += cnt;
		return;
	case AF_ISO:
		route_cb.iso_count += cnt;
		return;
	}
}

s32 func_0000D484(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control)
{
	int error = 0;
	struct rawcb *rp = (struct rawcb *)so->so_pcb;
	int s;

	if (req == PRU_ATTACH) {
		rp = sceNetMallocInternal(sizeof(*rp));
		if ((so->so_pcb = rp) != NULL)
			bzero(so->so_pcb, sizeof(*rp));

	}
	if (req == PRU_DETACH && rp)
		rt_adjustcount(rp->rcb_proto.sp_protocol, -1);
	s = _sce_pspnet_spllock();

	if (req == PRU_ATTACH) {
		error = raw_attach(so, (int)(long)nam);
	} else
		error = func_0000F040(so, req, m, nam, control);

	rp = (struct rawcb *)so->so_pcb;
	if (req == PRU_ATTACH && rp) {
		if (error) {
			sceNetFreeInternal(rp);
			_sce_pspnet_splunlock(s);
			return (error);
		}
		rt_adjustcount(rp->rcb_proto.sp_protocol, 1);
		rp->rcb_laddr = &route_src;
		rp->rcb_faddr = &route_dst;
		soisconnected(so);
		so->so_options |= SO_USELOOPBACK;
	}
	_sce_pspnet_splunlock(s);
	return (error);
}

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B4EC);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B4F0);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B508);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B518);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B530);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B540);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B550);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B55C);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B68C);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B69C);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B77C);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B78C);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B798);

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B7DC);
#endif

#if FW_VERSION < 103
#define dst info.rti_info[0]
#define gate info.rti_info[1]
#define netmask info.rti_info[2]
#define genmask info.rti_info[3]
#define ifpaddr info.rti_info[4]
#define ifaaddr info.rti_info[5]
#define brdaddr info.rti_info[7]
#define senderr(e) do { error = (e); goto flush; } while (0)

void func_0000DD34(s32 arg0, InetObj *arg1, InetObj *arg2);
#endif

#if FW_VERSION == 100
s32 func_0000D6D0(struct mbuf *m, ...) {
    struct rt_msghdr *rtm = 0;
    struct radix_node *rn = 0;
    struct rtentry *rt = 0;
    struct rtentry *saved_nrt = 0;
    struct radix_node_head *rnh;
    struct rt_addrinfo info;
    s32 len, error = 0;
    struct ifnet *ifp = 0;
    struct ifaddr *ifa = 0;
    struct socket *so;
    va_list ap;

    va_start(ap, m);
    so = va_arg(ap, struct socket *);
    va_end(ap);

    memset(&info, 0, sizeof(info));
    if (m == 0 || ((m->m_len < sizeof(s32)) && (m = sceNetMPullup(m, sizeof(s32))) == 0))
        return 0x69;
    len = m->m_pkthdr.len;
    if (len < sizeof(*rtm) || len != mtod(m, struct rt_msghdr *)->rtm_msglen) {
        dst = 0;
        senderr(0x16);
    }
    rtm = (struct rt_msghdr *)sceNetMallocInternal(len);
    if (rtm == 0) {
        dst = 0;
        senderr(0x69);
    }
    sceNetMCopydata(m, 0, len, (char *)rtm);
    if (rtm->rtm_version != RTM_VERSION) {
        dst = 0;
        senderr(0x7B);
    }
    rtm->rtm_pid = sceKernelGetThreadId();
    info.rti_addrs = rtm->rtm_addrs;
    rt_xaddrs((u8 *)(rtm + 1), len + (u8 *)rtm, &info);
    if (dst == 0 || dst->sa_family >= 31)
        senderr(0x16);
    if (gate != 0 && gate->sa_family >= 31)
        senderr(0x16);
    if (genmask) {
        struct radix_node *t;
        t = func_0000A61C((void *)genmask, 0, 1);
        if (t && func_0002C978((char *)genmask, (char *)t->rn_key, *(u8 *)genmask) == 0)
            genmask = (struct sockaddr *)(t->rn_key);
        else
            senderr(0x69);
    }
    switch (rtm->rtm_type) {
    case 1: /* RTM_ADD */
        if (gate == 0)
            senderr(0x16);
        error = rtrequest(1, dst, gate, netmask, rtm->rtm_flags, &saved_nrt);
        if (error == 0 && saved_nrt) {
            func_0000DD34(rtm->rtm_inits, &rtm->rtm_rmx, &saved_nrt->rt_rmx);
            saved_nrt->rt_refcnt--;
            saved_nrt->rt_genmask = genmask;
        }
        break;

    case 2: /* RTM_DELETE */
        error = rtrequest(2, dst, gate, netmask, rtm->rtm_flags, &saved_nrt);
        if (error == 0) {
            (rt = saved_nrt)->rt_refcnt++;
            goto report;
        }
        break;

    case 4: /* RTM_GET */
    case 3: /* RTM_CHANGE */
    case 8: /* RTM_LOCK */
        if ((rnh = rt_tables[dst->sa_family]) == 0) {
            senderr(0x6A);
        }
        rn = rnh->rnh_lookup(dst, netmask, rnh);
        if (rn == NULL || (rn->rn_flags & 2) != 0) {
            senderr(3);
        }
        rt = (struct rtentry *)rn;
        rt->rt_refcnt++;
        switch (rtm->rtm_type) {
        case 4: /* RTM_GET */
        report:
            dst = rt_key(rt);
            gate = rt->rt_gateway;
            netmask = rt_mask(rt);
            genmask = rt->rt_genmask;
            if (rtm->rtm_addrs & (0x10 | 0x20)) {
                if ((ifp = rt->rt_ifp) != NULL) {
                    ifpaddr = ifp->if_addrlist.tqh_first->ifa_addr;
                    ifaaddr = rt->rt_ifa->ifa_addr;
                    if (ifp->if_flags & IFF_POINTOPOINT)
                        brdaddr = rt->rt_ifa->ifa_dstaddr;
                    else
                        brdaddr = 0;
                    rtm->rtm_index = ifp->if_index;
                } else {
                    ifpaddr = 0;
                    ifaaddr = 0;
                }
            }
            (void)func_0000DF08(rtm->rtm_type, &info, (char *)0, (struct walkarg *)0, &len);
            if (len > rtm->rtm_msglen) {
                struct rt_msghdr *new_rtm;
                new_rtm = (struct rt_msghdr *)sceNetMallocInternal(len);
                if (new_rtm == 0)
                    senderr(0x69);
                bcopy(rtm, new_rtm, rtm->rtm_msglen);
                sceNetFreeInternal(rtm);
                rtm = new_rtm;
            }
            (void)func_0000DF08(rtm->rtm_type, &info, (char *)rtm, (struct walkarg *)0, 0);
            rtm->rtm_flags = rt->rt_flags;
            rtm->rtm_rmx = rt->rt_rmx;
            rtm->rtm_addrs = info.rti_addrs;
            break;

        case 3: /* RTM_CHANGE */
            if (gate && rt_setgate(rt, rt_key(rt), gate))
                senderr(0x84);
            if (ifpaddr && (ifa = ifa_ifwithnet(ifpaddr)) && (ifp = ifa->ifa_ifp) && (ifaaddr || gate))
                ifa = ifaof_ifpforaddr(ifaaddr ? ifaaddr : gate, ifp);
            else if ((ifaaddr && (ifa = ifa_ifwithaddr(ifaaddr))) ||
                     (gate && (ifa = ifa_ifwithroute(rt->rt_flags, rt_key(rt), gate))))
                ifp = ifa->ifa_ifp;
            if (ifa) {
                struct ifaddr *oifa = rt->rt_ifa;
                if (oifa != ifa) {
                    if (oifa && oifa->ifa_rtrequest)
                        oifa->ifa_rtrequest(2, rt, gate);
                    if (--rt->rt_ifa->ifa_refcnt == 0)
                        _sce_pspnet_ifafree(rt->rt_ifa);
                    rt->rt_ifa = ifa;
                    rt->rt_ifa->ifa_refcnt++;
                    rt->rt_ifp = ifp;
                }
            }
            func_0000DD34(rtm->rtm_inits, &rtm->rtm_rmx, &rt->rt_rmx);
            if (rt->rt_ifa && rt->rt_ifa->ifa_rtrequest)
                rt->rt_ifa->ifa_rtrequest(1, rt, gate);
            if (genmask)
                rt->rt_genmask = genmask;
            /* fall through */
        case 8: /* RTM_LOCK */
            rt->rt_rmx.rmx_locks &= ~(*(unsigned long *)&rtm->rtm_inits);
            rt->rt_rmx.rmx_locks |= (*(unsigned long *)&rtm->rtm_inits & rtm->rtm_rmx.rmx_locks);
            break;
        }
        break;

    default:
        senderr(0x5F);
    }

flush:
    if (rtm) {
        if (error)
            rtm->rtm_errno = error;
        else
            rtm->rtm_flags |= 0x40;
    }
    if (rt)
        rtfree(rt);
    {
        struct rawcb *rp = 0;
        if ((so->so_options & SO_USELOOPBACK) == 0) {
            if (route_cb.any_count <= 1) {
                if (rtm)
                    sceNetFreeInternal(rtm);
                sceNetMFreem(m);
                return error;
            }
            rp = (struct rawcb *)so->so_pcb;
        }
        if (rtm) {
            sceNetMCopyback(m, 0, rtm->rtm_msglen, (char *)rtm);
            sceNetFreeInternal(rtm);
        }
        if (rp)
            rp->rcb_proto.sp_family = 0;
        if (dst)
            route_proto.sp_protocol = dst->sa_family;
        func_0000EE68(m, &route_proto, &route_src, &route_dst);
        if (rp)
            rp->rcb_proto.sp_family = 17;
    }
    return error;
}
#endif

#if FW_VERSION < 103
#undef dst
#undef gate
#undef netmask
#undef genmask
#undef ifpaddr
#undef ifaaddr
#undef brdaddr
#undef senderr
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000D6D0);
#endif

#if FW_VERSION < 282
void func_0000DD34(s32 arg0, InetObj *arg1, InetObj *arg2) {
    if (arg0 & 8) {
        arg2->unk10 = (s32) arg1->unk10;
    }
    if (arg0 & 0x10) {
        arg2->unk14 = (s32) arg1->unk14;
    }
    if (arg0 & 0x20) {
        arg2->unk18 = (s32) arg1->unk18;
    }
    if (arg0 & 0x40) {
        arg2->unk1C = (s32) arg1->unk1C;
    }
    if (arg0 & 0x80) {
        arg2->unk20 = (s32) arg1->unk20;
    }
    if (arg0 & 2) {
        arg2->unk08 = (s32) arg1->unk08;
    }
    if (arg0 & 1) {
        arg2->unk04 = (s32) arg1->unk04;
    }
    if (arg0 & 4) {
        arg2->unk0C = (s32) arg1->unk0C;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000DF80);
#endif

#if FW_VERSION < 201
#define ROUNDUP(a) ((a) > 0 ? (1 + (((a) - 1) | (sizeof(s32) - 1))) : sizeof(s32))
#define ADVANCE(x, n) (x += ROUNDUP((n)->sa_len))

void rt_xaddrs(u8 *cp, u8 *cplim, struct rt_addrinfo *rtinfo) {
    struct sockaddr *sa;
    s32 i;

    __builtin_memset(rtinfo->rti_info, 0, sizeof(rtinfo->rti_info));
    for (i = 0; (i < RTAX_MAX) && (cp < cplim); i++) {
        if ((rtinfo->rti_addrs & (1 << i)) == 0) {
            continue;
        }
        rtinfo->rti_info[i] = sa = (struct sockaddr *)cp;
        ADVANCE(cp, sa);
    }
}
#endif

#if FW_VERSION >= 282
void func_0000DDCC(s32 arg0, struct Unk_func_0000DDCC_1 *arg1, struct Unk_func_0000DDCC_2 *arg2) {
    if (arg0 & 8) {
        arg2->unk10 = (s32) arg1->unk10;
    }
    if (arg0 & 0x10) {
        arg2->unk14 = (s32) arg1->unk14;
    }
    if (arg0 & 0x20) {
        arg2->unk18 = (s32) arg1->unk18;
    }
    if (arg0 & 0x40) {
        arg2->unk1C = (s32) arg1->unk1C;
    }
    if (arg0 & 0x80) {
        arg2->unk20 = (s32) arg1->unk20;
    }
    if (arg0 & 2) {
        arg2->unk8 = (s32) arg1->unk8;
    }
    if (arg0 & 1) {
        arg2->unk4 = (s32) arg1->unk4;
    }
    if (arg0 & 4) {
        arg2->unkC = (s32) arg1->unkC;
    }
}

INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000DE58);
#endif

#if FW_VERSION < 201
s32 func_0000DF08(s32 type, struct rt_addrinfo *rtinfo, char *cp, struct walkarg *w, s32 *lenp)
{
	int i;
	int len, dlen, second_time = 0;
	char * cp0;

	rtinfo->rti_addrs = 0;
again:
	switch (type) {

	case RTM_DELADDR:
	case RTM_NEWADDR:
		len = sizeof(struct ifa_msghdr);
		break;

	case RTM_IFINFO:
		len = sizeof(struct if_msghdr);
		break;

	default:
		len = sizeof(struct rt_msghdr);
	}
	if ((cp0 = cp) != NULL)
		cp += len;
	for (i = 0; i < RTAX_MAX; i++) {
		struct sockaddr *sa;

		if ((sa = rtinfo->rti_info[i]) == 0)
			continue;
		rtinfo->rti_addrs |= (1 << i);
		dlen = ROUNDUP(sa->sa_len);
		if (cp) {
			func_0002C9B8(sa, cp, (unsigned)dlen);
			cp += dlen;
		}
		len += dlen;
	}
	if (cp == 0 && w != NULL && !second_time) {
		struct walkarg *rw = w;

		rw->w_needed += len;
		if (rw->w_needed <= 0 && rw->w_where) {
			if (rw->w_tmemsize < len) {
				if (rw->w_tmem)
					sceNetFreeInternal(rw->w_tmem);
				rw->w_tmem = (char *)sceNetMallocInternal(len);
				if (rw->w_tmem)
					rw->w_tmemsize = len;
			}
			if (rw->w_tmem) {
				cp = rw->w_tmem;
				second_time = 1;
				goto again;
			} else {
				rw->w_tmemneeded = len;
				return (ENOBUFS);
			}
		}
	}
	if (cp) {
		struct rt_msghdr *rtm = (struct rt_msghdr *)cp0;

		rtm->rtm_version = RTM_VERSION;
		rtm->rtm_type = type;
		rtm->rtm_msglen = len;
	}
	if (lenp)
		*lenp = len;
	return (0);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000DF08);
#endif

void func_0000E0EC(s32 cmd, struct ifaddr *ifa, s32 error, struct rtentry *rt)
{
	struct rt_addrinfo info;
	struct sockaddr *sa = NULL;
	int pass;
	struct mbuf *m = NULL;
	struct ifnet *ifp = ifa->ifa_ifp;

	if (route_cb.any_count == 0)
		return;
	for (pass = 1; pass < 3; pass++) {
		bzero_i(&info, sizeof(info));
		if ((cmd == RTM_ADD && pass == 1) ||
		    (cmd == RTM_DELETE && pass == 2)) {
			struct ifa_msghdr ifam;
			int ncmd = cmd == RTM_ADD ? RTM_NEWADDR : RTM_DELADDR;

			info.rti_info[RTAX_IFA] = sa = ifa->ifa_addr;
			info.rti_info[RTAX_IFP] = ifp->if_addrlist.tqh_first->ifa_addr;
			info.rti_info[RTAX_NETMASK] = ifa->ifa_netmask;
			info.rti_info[RTAX_BRD] = ifa->ifa_dstaddr;
			bzero_i(&ifam, sizeof(ifam));
			ifam.ifam_index = ifp->if_index;
			ifam.ifam_metric = ifa->ifa_metric;
			ifam.ifam_flags = ifa->ifa_flags;
			m = func_0000E5A4(ncmd, &info, (char *)&ifam, sizeof(ifam));
			if (m == NULL)
				continue;
			mtod(m, struct ifa_msghdr *)->ifam_addrs =
			    info.rti_addrs;
		}
		if ((cmd == RTM_ADD && pass == 2) ||
		    (cmd == RTM_DELETE && pass == 1)) {
			struct rt_msghdr rtm;

			if (rt == 0)
				continue;
			info.rti_info[RTAX_NETMASK] = rt_mask(rt);
			info.rti_info[RTAX_DST] = sa = rt_key(rt);
			info.rti_info[RTAX_GATEWAY] = rt->rt_gateway;
			bzero(&rtm, sizeof(rtm));
			rtm.rtm_index = ifp->if_index;
			rtm.rtm_flags |= rt->rt_flags;
			rtm.rtm_errno = error;
			m = func_0000E5A4(cmd, &info, (char *)&rtm, sizeof(rtm));
			if (m == NULL)
				continue;
			mtod(m, struct rt_msghdr *)->rtm_addrs = info.rti_addrs;
		}
		route_proto.sp_protocol = sa ? sa->sa_family : 0;
		func_0000EE68(m, &route_proto, &route_src, &route_dst);
	}
}

void rt_missmsg(s32 type, struct rt_addrinfo *rtinfo, s32 flags, s32 error)
{
	struct rt_msghdr rtm;
	struct mbuf *m;
	struct sockaddr *sa = rtinfo->rti_info[RTAX_DST];

	if (route_cb.any_count == 0)
		return;
	bzero(&rtm, sizeof(rtm));
	rtm.rtm_flags = RTF_DONE | flags;
	rtm.rtm_errno = error;
	m = func_0000E5A4(type, rtinfo, (char *)&rtm, sizeof(rtm));
	if (m == 0)
		return;
	mtod(m, struct rt_msghdr *)->rtm_addrs = rtinfo->rti_addrs;
	route_proto.sp_protocol = sa ? sa->sa_family : 0;
	func_0000EE68(m, &route_proto, &route_src, &route_dst);
}

void func_0000E3F0(struct ifnet *ifp)
{
	struct if_msghdr ifm;
	struct mbuf *m;
	struct rt_addrinfo info;

	if (route_cb.any_count == 0)
		return;
	bzero_i(&info, sizeof(info));
	bzero(&ifm, sizeof(ifm));
	ifm.ifm_index = ifp->if_index;
	ifm.ifm_flags = ifp->if_flags;
	ifm.ifm_data = ifp->if_data;
	ifm.ifm_addrs = 0;
	m = func_0000E5A4(RTM_IFINFO, &info, (char *)&ifm, sizeof(ifm));
	if (m == 0)
		return;
	route_proto.sp_protocol = 0;
	func_0000EE68(m, &route_proto, &route_src, &route_dst);
}

#if FW_VERSION < 201
void func_0000E448(struct ifnet *ifp, s32 what)
{
	struct if_announcemsghdr ifan;
	struct mbuf *m;
	struct rt_addrinfo info;

	if (route_cb.any_count == 0)
		return;
	bzero_i(&info, sizeof(info));
	bzero_i(&ifan, sizeof(ifan));
	ifan.ifan_index = ifp->if_index;
	func_0002CC40((u8 *)ifan.ifan_name, (u8 *)ifp->if_xname);
	ifan.ifan_what = what;
	m = func_0000E5A4(RTM_IFANNOUNCE, &info, (char *)&ifan, sizeof(ifan));
	if (m == 0)
		return;
	route_proto.sp_protocol = 0;
	func_0000EE68(m, &route_proto, &route_src, &route_dst);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000E448(struct ifnet *ifp, s32 what)
{
	struct if_announcemsghdr ifan;
	struct mbuf *m;
	struct rt_addrinfo info;

	if (route_cb.any_count == 0)
		return;
	bzero_i(&info, sizeof(info));
	bzero_i(&ifan, sizeof(ifan));
	ifan.ifan_index = ifp->if_index;
	sceNetStrcpy((u8 *)ifan.ifan_name, (u8 *)ifp->if_xname);
	ifan.ifan_what = what;
	m = func_0000E5A4(RTM_IFANNOUNCE, &info, (char *)&ifan, sizeof(ifan));
	if (m == 0)
		return;
	route_proto.sp_protocol = 0;
	func_0000EE68(m, &route_proto, &route_src, &route_dst);
}
#endif

#if FW_VERSION >= 282
void func_0000E4E4(struct ifnet *ifp, s32 what)
{
	struct if_announcemsghdr ifan;
	struct mbuf *m;
	struct rt_addrinfo info;

	if (route_cb.any_count == 0)
		return;
	bzero_i(&info, sizeof(info));
	bzero_i(&ifan, sizeof(ifan));
	ifan.ifan_index = ifp->if_index;
	sceNetStrcpy((u8 *)ifan.ifan_name, (u8 *)ifp->if_xname);
	ifan.ifan_what = what;
	m = func_0000E5A4(RTM_IFANNOUNCE, &info, (char *)&ifan, sizeof(ifan));
	if (m == 0)
		return;
	route_proto.sp_protocol = 0;
	func_0000EE68(m, &route_proto, &route_src, &route_dst);
}
#endif

struct mbuf *func_0000E5A4(s32 type, struct rt_addrinfo *rtinfo, char *data, s32 datalen)
{
	struct rt_msghdr *rtm;
	struct mbuf *m;
	int i;
	struct sockaddr *sa;
	int len, dlen;

	m = sceNetMGethdr(M_DONTWAIT, MT_DATA);
	if (m == 0)
		return (m);
	switch (type) {

	case RTM_DELADDR:
	case RTM_NEWADDR:
		len = sizeof(struct ifa_msghdr);
		break;

	case RTM_IFINFO:
		len = sizeof(struct if_msghdr);
		break;

	case RTM_IFANNOUNCE:
		len = sizeof(struct if_announcemsghdr);
		break;

	default:
		len = sizeof(struct rt_msghdr);
	}
	if (len > MHLEN) {
		m->m_next = sceNetMGet(M_DONTWAIT, MT_DATA);
		if (m->m_next == NULL) {
			sceNetMFreem(m);
			return (NULL);
		}
		m->m_pkthdr.len = len;
		m->m_len = MHLEN;
		m->m_next->m_len = len - MHLEN;
	} else {
		m->m_pkthdr.len = m->m_len = len;
	}
	m->m_pkthdr.rcvif = 0;
	sceNetMCopyback(m, 0, datalen, data);
	rtm = mtod(m, struct rt_msghdr *);
	for (i = 0; i < RTAX_MAX; i++) {
		if ((sa = rtinfo->rti_info[i]) == NULL)
			continue;
		rtinfo->rti_addrs |= (1 << i);
		dlen = ROUNDUP(sa->sa_len);
		sceNetMCopyback(m, len, dlen, (char *)sa);
		len += dlen;
	}
	rtm->rtm_msglen = len;
	rtm->rtm_version = RTM_VERSION;
	rtm->rtm_type = type;
	return (m);
}

s32 func_0000EACC(s32 af, struct walkarg *w, s32 type);

s32 func_0000E704(s32 *name, s32 namelen, void *where, SceSize *given, void *new, SceSize newlen)
{
	struct radix_node_head *rnh;
	int i, s, error = EINVAL;
	u8 af;
	struct walkarg w;

	if (new)
		return (EPERM);
	if (namelen != 3)
		return (EINVAL);
	af = name[0];
	w.w_tmemneeded = 0;
	w.w_tmemsize = 0;
	w.w_tmem = NULL;

again:
	/* we may return here if a later [re]alloc of the t_mem buffer fails */
	if (w.w_tmemneeded) {
		w.w_tmem = sceNetMallocInternal(w.w_tmemneeded);
		if (w.w_tmem == NULL)
			return (ENOMEM);
		w.w_tmemsize = w.w_tmemneeded;
		w.w_tmemneeded = 0;
	}
	w.w_op = name[1];
	w.w_arg = name[2];
	w.w_given = *given;
	w.w_needed = 0 - w.w_given;
	w.w_where = where;

	s = _sce_pspnet_spllock();
	switch (w.w_op) {

	case NET_RT_DUMP:
	case NET_RT_FLAGS:
		for (i = 1;;) {
			if ((rnh = rt_tables[i]) && (af == 0 || af == i) &&
			    (error = (*rnh->rnh_walktree)(rnh, func_0000E928, &w)))
				goto done;
			if (++i > AF_MAX)
				goto done;
		}

	case NET_RT_IFLIST:
		error = func_0000EACC(af, &w, w.w_op);
	}
done:
	_sce_pspnet_splunlock(s);

	/* check to see if we couldn't allocate memory with NOWAIT */
	if (error == ENOBUFS && w.w_tmem == 0 && w.w_tmemneeded)
		goto again;

	if (w.w_tmem)
		sceNetFreeInternal(w.w_tmem);
	w.w_needed += w.w_given;
	if (where) {
		*given = w.w_where - (char *)where;
		if (*given < w.w_needed)
			return (ENOSPC);
	} else {
		*given = (11 * w.w_needed) / 10;
	}
	return (error);
}

#if FW_VERSION < 201
s32 func_0000E928(struct rtentry *rt, void *v){
	struct walkarg *w = v;
	int error = 0, size;
	struct rt_addrinfo info;

	if (w->w_op == NET_RT_FLAGS && !(rt->rt_flags & w->w_arg))
		return 0;
	bzero_i(&info, sizeof(info));
	info.rti_info[RTAX_DST] = rt_key(rt);
	info.rti_info[RTAX_GATEWAY] = rt->rt_gateway;
	info.rti_info[RTAX_NETMASK] = rt_mask(rt);
	info.rti_info[RTAX_GENMASK] = rt->rt_genmask;
	if (rt->rt_ifp) {
		info.rti_info[RTAX_IFP] = rt->rt_ifp->if_addrlist.tqh_first->ifa_addr;
		info.rti_info[RTAX_IFA] = rt->rt_ifa->ifa_addr;
		if (rt->rt_ifp->if_flags & IFF_POINTOPOINT)
			info.rti_info[RTAX_BRD] = rt->rt_ifa->ifa_dstaddr;
	}
	if ((error = func_0000DF08(RTM_GET, &info, 0, w, &size)))
		return (error);
	if (w->w_where && w->w_tmem && w->w_needed <= 0) {
		struct rt_msghdr *rtm = (struct rt_msghdr *)w->w_tmem;

		rtm->rtm_flags = rt->rt_flags;
		rtm->rtm_use = rt->rt_use;
		rtm->rtm_rmx = rt->rt_rmx;
		rtm->rtm_index = rt->rt_ifp->if_index;
		rtm->rtm_errno = rtm->rtm_pid = rtm->rtm_seq = 0;
		rtm->rtm_addrs = info.rti_addrs;
		func_0002C9B8(rtm, w->w_where, size);
		w->w_where += size;
	}
	return (error);
}
#else
s32 func_0000E928(struct rtentry *rt, void *v){
	struct walkarg *w = v;
	int error = 0, size;
	struct rt_addrinfo info;

	if (w->w_op == NET_RT_FLAGS && !(rt->rt_flags & w->w_arg))
		return 0;
	bzero_i(&info, sizeof(info));
	info.rti_info[RTAX_DST] = rt_key(rt);
	info.rti_info[RTAX_GATEWAY] = rt->rt_gateway;
	info.rti_info[RTAX_NETMASK] = rt_mask(rt);
	info.rti_info[RTAX_GENMASK] = rt->rt_genmask;
	if (rt->rt_ifp) {
		info.rti_info[RTAX_IFP] = rt->rt_ifp->if_addrlist.tqh_first->ifa_addr;
		info.rti_info[RTAX_IFA] = rt->rt_ifa->ifa_addr;
		if (rt->rt_ifp->if_flags & IFF_POINTOPOINT)
			info.rti_info[RTAX_BRD] = rt->rt_ifa->ifa_dstaddr;
	}
	if ((error = func_0000DF08(RTM_GET, &info, 0, w, &size)))
		return (error);
	if (w->w_where && w->w_tmem && w->w_needed <= 0) {
		struct rt_msghdr *rtm = (struct rt_msghdr *)w->w_tmem;

		rtm->rtm_flags = rt->rt_flags;
		rtm->rtm_use = rt->rt_use;
		rtm->rtm_rmx = rt->rt_rmx;
		rtm->rtm_index = rt->rt_ifp->if_index;
		rtm->rtm_errno = rtm->rtm_pid = rtm->rtm_seq = 0;
		rtm->rtm_addrs = info.rti_addrs;
		sceNetBcopy(rtm, w->w_where, size);
		w->w_where += size;
	}
	return (error);
}
#endif

s32 func_0000EACC(s32 af, struct walkarg *w, s32 type)
{
	struct ifnet *ifp;
	struct ifaddr *ifa;
	struct rt_addrinfo info;
	int error = 0;
	TAILQ_HEAD(, ifnet) ifnet;
	int len;

	_sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
	bzero_i(&info, sizeof(info));
	for (ifp = ifnet.tqh_first; ifp != 0; ifp = ifp->if_list.tqe_next) {
		if (w->w_arg && w->w_arg != ifp->if_index)
			continue;
		ifa = ifp->if_addrlist.tqh_first;
		info.rti_info[RTAX_IFP] = ifa->ifa_addr;
		switch (type) {
		case NET_RT_IFLIST:
			error = func_0000DF08(RTM_IFINFO, &info, 0, w, &len);
			break;
		}
		if (error)
			return (error);
		info.rti_info[RTAX_IFP] = 0;
		if (w->w_where && w->w_tmem && w->w_needed <= 0) {
			switch (type) {
			case NET_RT_IFLIST: {
				struct if_msghdr *ifm;

				ifm = (struct if_msghdr *)w->w_tmem;
				ifm->ifm_index = ifp->if_index;
				ifm->ifm_flags = ifp->if_flags;
				ifm->ifm_data = ifp->if_data;
				ifm->ifm_addrs = info.rti_addrs;
				bcopy(ifm, w->w_where, len);
				w->w_where += len;
				break;
			}
			}
		}
		goto next;
		while (ifa != 0) {
			if (af && af != ifa->ifa_addr->sa_family)
				goto next;
			info.rti_info[RTAX_IFA] = ifa->ifa_addr;
			info.rti_info[RTAX_NETMASK] = ifa->ifa_netmask;
			info.rti_info[RTAX_BRD] = ifa->ifa_dstaddr;
			if ((error = func_0000DF08(RTM_NEWADDR, &info, 0, w, &len)))
				return (error);
			if (w->w_where && w->w_tmem && w->w_needed <= 0) {
				struct ifa_msghdr *ifam;

				ifam = (struct ifa_msghdr *)w->w_tmem;
				ifam->ifam_index = ifa->ifa_ifp->if_index;
				ifam->ifam_flags = ifa->ifa_flags;
				ifam->ifam_metric = ifa->ifa_metric;
				ifam->ifam_addrs = info.rti_addrs;
				bcopy(w->w_tmem, w->w_where, len);
				w->w_where += len;
			}
next:
			ifa = ifa->ifa_list.tqe_next;
		}
		info.rti_info[RTAX_IFA] = info.rti_info[RTAX_NETMASK] = info.rti_info[RTAX_BRD] = 0;
	}
	return (0);
}

s32 raw_attach(struct socket *so, s32 proto) {
    struct rawcb *rp = (struct rawcb *)so->so_pcb;
    s32 error;

    if (rp == NULL) {
        return 105; /* ENOBUFS */
    }
    if ((error = soreserve(so, raw_sendspace, raw_recvspace)) != 0) {
        return error;
    }
    rp->rcb_socket = so;
    rp->rcb_proto.sp_family = so->so_proto->pr_domain->dom_family;
    rp->rcb_proto.sp_protocol = proto;
    if ((rp->rcb_list.le_next = rawcb.lh_first) != NULL) {
        rawcb.lh_first->rcb_list.le_prev = &rp->rcb_list.le_next;
    }
    rawcb.lh_first = rp;
    rp->rcb_list.le_prev = &rawcb.lh_first;
    return 0;
}

#if FW_VERSION < 282
void func_0000ED48(InetRtNode *arg0) {
    void *temp_a0;
    void *temp_v1;

    temp_a0 = arg0->rtflag;
    ((InetObj *)temp_a0)->unk0C = 0;
    sofree((s32) temp_a0);
    temp_v1 = arg0->next;
    if (temp_v1 != NULL) {
        ((InetRtNode *)temp_v1)->prev = (void **) arg0->prev;
    }
    *arg0->prev = temp_v1;
    sceNetFreeInternal(arg0);
}

void func_0000ED94(InetRtNode *arg0) {
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = arg0->rtflag;
    if (!(((InetRtFlag *)temp_v1)->flags & 1)) {

    } else {
        ((InetObj *)temp_v1)->unk0C = 0;
        sofree((s32) temp_v1);
        temp_v1_2 = arg0->next;
        if (temp_v1_2 != NULL) {
            ((InetRtNode *)temp_v1_2)->prev = (void **) arg0->prev;
        }
        *arg0->prev = temp_v1_2;
        sceNetFreeInternal(arg0);
    }
}
#else
void func_0000EDB8(struct Unk_func_0000EDB8_0 *arg0) {
    struct Unk_func_0000EDB8_temp_a0 *temp_a0;
    struct Unk_func_0000EDB8_temp_v1 *temp_v1;

    temp_a0 = arg0->unk8;
    temp_a0->unkC = 0;
    sofree((s32) temp_a0);
    temp_v1 = arg0->unk0;
    if (temp_v1 != NULL) {
        temp_v1->unk4 = (void **) arg0->unk4;
    }
    *arg0->unk4 = temp_v1;
    sceNetFreeInternal(arg0);
}

void func_0000EE04(struct Unk_func_0000EE04_0 *arg0) {
    struct Unk_func_0000EE04_temp_v1 *temp_v1;
    struct Unk_func_0000EE04_temp_v1_2 *temp_v1_2;

    temp_v1 = arg0->unk8;
    if (!(temp_v1->unk8 & 1)) {

    } else {
        temp_v1->unkC = 0;
        sofree((s32) temp_v1);
        temp_v1_2 = arg0->unk0;
        if (temp_v1_2 != NULL) {
            temp_v1_2->unk4 = (void **) arg0->unk4;
        }
        *arg0->unk4 = temp_v1_2;
        sceNetFreeInternal(arg0);
    }
}
#endif

void func_0000EE68(struct mbuf *m0, ...)
{
	struct rawcb *rp;
	struct mbuf *m = m0;
	int sockets = 0;
	struct socket *last;
	va_list ap;
	struct sockproto *proto;
	struct sockaddr *src, *dst;

	va_start(ap, m0);
	proto = va_arg(ap, struct sockproto *);
	src = va_arg(ap, struct sockaddr *);
	dst = va_arg(ap, struct sockaddr *);
	va_end(ap);

	last = 0;
	for (rp = rawcb.lh_first; rp != 0; rp = rp->rcb_list.le_next) {
		if (rp->rcb_proto.sp_family != proto->sp_family)
			continue;
		if (rp->rcb_proto.sp_protocol  &&
		    rp->rcb_proto.sp_protocol != proto->sp_protocol)
			continue;
#define	equal(a1, a2) \
  (func_0002C978((char *)(a1), (char *)(a2), a1->sa_len) == 0)
		if (rp->rcb_laddr && !equal(rp->rcb_laddr, dst))
			continue;
		if (rp->rcb_faddr && !equal(rp->rcb_faddr, src))
			continue;
		if (last) {
			struct mbuf *n;
			if ((n = sceNetMCopym(m, 0, (int)M_COPYALL, M_DONTWAIT)) != NULL) {
				if (sbappendaddr(&last->so_rcv, src,
				    n, (struct mbuf *)0) == 0)
					sceNetMFreem(n);
				else {
					sorwakeup(last);
					sockets++;
				}
			}
		}
		last = rp->rcb_socket;
	}
	if (last) {
		if (sbappendaddr(&last->so_rcv, src,
		    m, (struct mbuf *)0) == 0)
			sceNetMFreem(m);
		else {
			sorwakeup(last);
			sockets++;
		}
	} else
		sceNetMFreem(m);
}

INCLUDE_RODATA("nonmatchings/pspnet_inet_rtsub", D_0002B6FC);

#if FW_VERSION < 201
__inline void func_0000F1F8(void) {
    rawcb.lh_first = NULL;
}

__inline s32 func_0000F204(void) {
    return 0;
}

__inline void raw_setsockaddr(struct rawcb *rp, struct mbuf *nam) {
    nam->m_len = rp->rcb_laddr->sa_len;
    func_0002C9B8(rp->rcb_laddr, mtod(nam, u8 *), nam->m_len);
}

__inline void raw_setpeeraddr(struct rawcb *rp, struct mbuf *nam) {
    nam->m_len = rp->rcb_faddr->sa_len;
    func_0002C9B8(rp->rcb_faddr, mtod(nam, u8 *), nam->m_len);
}

s32 func_0000F040(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control)
{
	struct rawcb *rp;
	int s;
	int error = 0;

	if (req == PRU_CONTROL)
		return (EOPNOTSUPP);

	s = _sce_pspnet_spllock();
	rp = (struct rawcb *)so->so_pcb;
	if (rp == 0 && req != PRU_ATTACH) {
		error = EINVAL;
		goto release;
	}

	switch (req) {

	case PRU_ATTACH:
		error = raw_attach(so, (int)(long)nam);
		break;

	case PRU_DETACH:
		func_0000ED48(rp);
		break;

	case PRU_BIND:
	case PRU_LISTEN:
	case PRU_CONNECT:
	case PRU_CONNECT2:
		error = EOPNOTSUPP;
		break;

	case PRU_DISCONNECT:
		soisdisconnected(so);
		func_0000ED94(rp);
		break;

	case PRU_SHUTDOWN:
		socantsendmore(so);
		break;

	case PRU_RCVD:
		error = EOPNOTSUPP;
		break;

	case PRU_SEND:
		if (control && control->m_len) {
			sceNetMFreem(control);
			sceNetMFreem(m);
			error = EINVAL;
			break;
		}
		if (nam) {
			if ((so->so_state & SS_ISCONNECTED) != 0) {
				error = EISCONN;
				goto die;
			}
			error = (*so->so_proto->pr_usrreq)(so, PRU_CONNECT,
			    (struct mbuf *)0, nam, (struct mbuf *)0);
			if (error) {
			die:
				sceNetMFreem(m);
				break;
			}
		} else {
			if ((so->so_state & SS_ISCONNECTED) == 0) {
				error = ENOTCONN;
				goto die;
			}
		}
		error = (*so->so_proto->pr_output)(m, so);
		if (nam)
			func_0000ED94(rp);
		break;

	case PRU_SENSE:
		return (0);

	case PRU_RCVOOB:
		error = EOPNOTSUPP;
		break;

	case PRU_SENDOOB:
		sceNetMFreem(control);
		sceNetMFreem(m);
		error = EOPNOTSUPP;
		break;

	case PRU_SOCKADDR:
		if (rp->rcb_laddr == 0) {
			error = EINVAL;
			break;
		}
		raw_setsockaddr(rp, nam);
		break;

	case PRU_PEERADDR:
		if (rp->rcb_faddr == 0) {
			error = ENOTCONN;
			break;
		}
		raw_setpeeraddr(rp, nam);
		break;
	}

release:
	_sce_pspnet_splunlock(s);
	return (error);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000F040);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000F1F8);

INCLUDE_ASM("nonmatchings/pspnet_inet_rtsub", func_0000F204);

__inline void raw_setsockaddr(struct rawcb *rp, struct mbuf *nam) {
    nam->m_len = rp->rcb_laddr->sa_len;
    sceNetBcopy(rp->rcb_laddr, mtod(nam, u8 *), nam->m_len);
}

__inline void raw_setpeeraddr(struct rawcb *rp, struct mbuf *nam) {
    nam->m_len = rp->rcb_faddr->sa_len;
    sceNetBcopy(rp->rcb_faddr, mtod(nam, u8 *), nam->m_len);
}
#endif

#if FW_VERSION >= 282
void func_0000F268(void) {
    rawcb.lh_first = NULL;
}

s32 func_0000F274(void) {
    return 0;
}

void func_0000F27C(struct Unk_func_0000F27C_0 *arg0, struct Unk_func_0000F27C_1 *arg1) {
    u8 *temp_a0;
    u8 temp_a2;

    temp_a0 = arg0->unk10;
    temp_a2 = *temp_a0;
    arg1->unkC = (s32) temp_a2;
    sceNetBcopy(temp_a0, arg1->unk8, temp_a2);
}

void func_0000F2A8(struct Unk_func_0000F2A8_0 *arg0, struct Unk_func_0000F2A8_1 *arg1) {
    u8 *temp_a0;
    u8 temp_a2;

    temp_a0 = arg0->unkC;
    temp_a2 = *temp_a0;
    arg1->unkC = (s32) temp_a2;
    sceNetBcopy(temp_a0, arg1->unk8, temp_a2);
}
#endif
