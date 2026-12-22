/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION < 271
#define ADDCARRY(x)  (x > 65535 ? x -= 65535 : x)
#define REDUCE {l_util.l = sum; sum = l_util.s[0] + l_util.s[1]; ADDCARRY(sum);}

s32 in_cksum(struct mbuf *m, s32 len)
{
	u16 *w;
	int sum = 0;
	int mlen = 0;
	int byte_swapped = 0;

	union {
		u8  c[2];
		u16 s;
	} s_util;
	union {
		u16 s[2];
		u32 l;
	} l_util;

	for (;m && len; m = m->m_next) {
		if (m->m_len == 0)
			continue;
		w = mtod(m, u16 *);
		if (mlen == -1) {
			/*
			 * The first byte of this mbuf is the continuation
			 * of a word spanning between this mbuf and the
			 * last mbuf.
			 *
			 * s_util.c[0] is already saved when scanning previous 
			 * mbuf.
			 */
			s_util.c[1] = *(u8 *)w;
			sum += s_util.s;
			w = (u16 *)((u8 *)w + 1);
			mlen = m->m_len - 1;
			len--;
		} else
			mlen = m->m_len;
		if (len < mlen)
			mlen = len;
		len -= mlen;
		/*
		 * Force to even boundary.
		 */
		if ((1 & (s32)w) && (mlen > 0)) {
			REDUCE;
			sum <<= 8;
			s_util.c[0] = *(u8 *)w;
			w = (u16 *)((s8 *)w + 1);
			mlen--;
			byte_swapped = 1;
		}
		/*
		 * Unroll the loop to make overhead from
		 * branches &c small.
		 */
		while ((mlen -= 32) >= 0) {
			sum += w[0]; sum += w[1]; sum += w[2]; sum += w[3];
			sum += w[4]; sum += w[5]; sum += w[6]; sum += w[7];
			sum += w[8]; sum += w[9]; sum += w[10]; sum += w[11];
			sum += w[12]; sum += w[13]; sum += w[14]; sum += w[15];
			w += 16;
		}
		mlen += 32;
		while ((mlen -= 8) >= 0) {
			sum += w[0]; sum += w[1]; sum += w[2]; sum += w[3];
			w += 4;
		}
		mlen += 8;
		if (mlen == 0 && byte_swapped == 0)
			continue;
		REDUCE;
		while ((mlen -= 2) >= 0) {
			sum += *w++;
		}
		if (byte_swapped) {
			REDUCE;
			sum <<= 8;
			byte_swapped = 0;
			if (mlen == -1) {
				s_util.c[1] = *(u8 *)w;
				sum += s_util.s;
				mlen = 0;
			} else
				mlen = -1;
		} else if (mlen == -1)
			s_util.c[0] = *(u8 *)w;
	}

	if (mlen == -1) {
		/* The last mbuf has odd # of bytes. Follow the
		   standard (the odd byte may be shifted left by 8 bits
		   or not as determined by endian-ness of the machine) */
		s_util.c[1] = 0;
		sum += s_util.s;
	}
	REDUCE;
	return (~sum & 0xffff);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", in_cksum);
#endif

#if FW_VERSION < 282
s32 in_pcbbind(void *v, struct mbuf *nam) {
    struct inpcb *inp = v;
    struct socket *so = inp->inp_socket;
    struct inpcbtable *table = inp->inp_table;
    struct sockaddr_in *sin;
    u16 lport = 0;
    s32 wild = 0, reuseport = (so->so_options & 0x200); /* SO_REUSEPORT */

    if (in_ifaddrhead.tqh_first == 0) {
        return 125; /* EADDRNOTAVAIL */
    }
    if (inp->inp_lport || inp->inp_laddr.s_addr != __builtin_allegrex_wsbw(0)) {
        return 22; /* EINVAL */
    }
    if ((so->so_options & (0x4 | 0x200)) == 0) {
        wild = 1;
    }
    if (nam == 0) {
        goto noname;
    }
    sin = mtod(nam, struct sockaddr_in *);
    if (nam->m_len != sizeof(*sin)) {
        return 22;
    }
    lport = sin->sin_port;
    if (IN_MULTICAST(sin->sin_addr.s_addr)) {
        if (so->so_options & 0x4) {
            reuseport = 0x4 | 0x200;
        }
    } else if (sin->sin_addr.s_addr != __builtin_allegrex_wsbw(0)) {
        sin->sin_port = 0;
        if (ifa_ifwithaddr((struct sockaddr *)sin) == 0) {
            return 125;
        }
    }
    if (lport) {
        struct inpcb *t;

        t = in_pcblookup_port(table, sin->sin_addr, lport, wild);
        if (t && (reuseport & t->inp_socket->so_options) == 0) {
            return 112; /* EADDRINUSE */
        }
    }
    inp->inp_laddr = sin->sin_addr;

noname:
    if (lport == 0) {
        s32 cnt;
        u16 min, max;
        u16 *lastport;

        if (inp->inp_flags & 0x20) { /* INP_LOWPORT */
            min = D_0002E5F4;
            max = D_0002E5F8;
            lastport = &table->inpt_lastlow;
        } else {
            min = D_0002E5EC;
            max = D_0002E5F0;
            lastport = &table->inpt_lastport;
        }
        if (min > max) {
            u16 swp;

            swp = min;
            min = max;
            max = swp;
        }
        lport = *lastport - 1;
        for (cnt = max - min + 1; cnt; cnt--, lport--) {
            if (lport < min || lport > max) {
                lport = max;
            }
            if (!in_pcblookup_port(table, inp->inp_laddr, (u16)__builtin_allegrex_wsbh(lport), 1)) {
                goto found;
            }
        }
        if (inp->inp_laddr.s_addr != __builtin_allegrex_wsbw(0)) {
            inp->inp_laddr.s_addr = __builtin_allegrex_wsbw(0);
        }
        return 11; /* EAGAIN */
    found:
        inp->inp_flags |= 0x40; /* INP_ANONPORT */
        *lastport = lport;
        lport = __builtin_allegrex_wsbh(lport);
    }
    inp->inp_lport = lport;
    in_pcbstate(inp, INP_BOUND);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", in_pcbconnect);
#endif

#if FW_VERSION < 150
s32 in_pcbconnect(void *v, struct mbuf *nam) {
    struct inpcb *inp = v;
    struct in_ifaddr *ia;
    struct sockaddr_in *ifaddr = NULL;
    struct sockaddr_in *sin = mtod(nam, struct sockaddr_in *);
    s32 error;

    if (nam->m_len != sizeof(*sin)) {
        return 22; /* EINVAL */
    }
    if (sin->sin_family != AF_INET) {
        return 106; /* EAFNOSUPPORT */
    }
    if (sin->sin_port == 0) {
        return 125; /* EADDRNOTAVAIL */
    }
    if (in_ifaddrhead.tqh_first != 0) {
        if (sin->sin_addr.s_addr == __builtin_allegrex_wsbw(0)) {
            sin->sin_addr = in_ifaddrhead.tqh_first->ia_addr.sin_addr;
        } else if (sin->sin_addr.s_addr == __builtin_allegrex_wsbw(0xFFFFFFFF)) {
            for (ia = in_ifaddrhead.tqh_first; ia != NULL; ia = ia->ia_list.tqe_next) {
                if (ia->ia_ifp->if_flags & 0x2) { /* IFF_BROADCAST */
                    sin->sin_addr = ia->ia_broadaddr.sin_addr;
                    break;
                }
            }
        }
    }
    if (inp->inp_laddr.s_addr == __builtin_allegrex_wsbw(0)) {
        s32 error;
        ifaddr = in_selectsrc(sin, &inp->inp_route, inp->inp_socket->so_options, inp->inp_moptions, &error);
        if (ifaddr == NULL) {
            if (error == 0) {
                error = 125;
            }
            return error;
        }
    }
    if (in_pcblookup_connect(inp->inp_table, sin->sin_addr, sin->sin_port,
                             inp->inp_laddr.s_addr != __builtin_allegrex_wsbw(0) ? inp->inp_laddr : ifaddr->sin_addr,
                             inp->inp_lport) != 0) {
        return 112; /* EADDRINUSE */
    }
    if (inp->inp_laddr.s_addr == __builtin_allegrex_wsbw(0)) {
        if (inp->inp_lport == 0) {
            error = in_pcbbind(inp, NULL);
            if (error == 11) {
                return error;
            }
        }
        inp->inp_laddr = ifaddr->sin_addr;
    }
    inp->inp_faddr = sin->sin_addr;
    inp->inp_fport = sin->sin_port;
    in_pcbstate(inp, INP_CONNECTED);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00012D0C);

INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", in_cksum);

s32 in_pcbbind(void *v, struct mbuf *nam) {
    struct inpcb *inp = v;
    struct socket *so = inp->inp_socket;
    struct inpcbtable *table = inp->inp_table;
    struct sockaddr_in *sin;
    u16 lport = 0;
    s32 wild = 0, reuseport = (so->so_options & 0x200); /* SO_REUSEPORT */

    if (in_ifaddrhead.tqh_first == 0) {
        return 125; /* EADDRNOTAVAIL */
    }
    if (inp->inp_lport || inp->inp_laddr.s_addr != __builtin_allegrex_wsbw(0)) {
        return 22; /* EINVAL */
    }
    if ((so->so_options & (0x4 | 0x200)) == 0) {
        wild = 1;
    }
    if (nam == 0) {
        goto noname;
    }
    sin = mtod(nam, struct sockaddr_in *);
    if (nam->m_len != sizeof(*sin)) {
        return 22;
    }
    lport = sin->sin_port;
    if (IN_MULTICAST(sin->sin_addr.s_addr)) {
        if (so->so_options & 0x4) {
            reuseport = 0x4 | 0x200;
        }
    } else if (sin->sin_addr.s_addr != __builtin_allegrex_wsbw(0)) {
        sin->sin_port = 0;
        if (ifa_ifwithaddr((struct sockaddr *)sin) == 0) {
            return 125;
        }
    }
    if (lport) {
        struct inpcb *t;

        t = in_pcblookup_port(table, sin->sin_addr, lport, wild);
        if (t && (reuseport & t->inp_socket->so_options) == 0) {
            return 112; /* EADDRINUSE */
        }
    }
    inp->inp_laddr = sin->sin_addr;

noname:
    if (lport == 0) {
        s32 cnt;
        u16 min, max;
        u16 *lastport;

        if (inp->inp_flags & 0x20) { /* INP_LOWPORT */
            min = D_0002C034;
            max = D_0002C038;
            lastport = &table->inpt_lastlow;
        } else {
            min = D_0002C02C;
            max = D_0002C030;
            lastport = &table->inpt_lastport;
        }
        if (min > max) {
            u16 swp;

            swp = min;
            min = max;
            max = swp;
        }
        lport = *lastport - 1;
        for (cnt = max - min + 1; cnt; cnt--, lport--) {
            if (lport < min || lport > max) {
                lport = max;
            }
            if (!in_pcblookup_port(table, inp->inp_laddr, (u16)__builtin_allegrex_wsbh(lport), 1)) {
                goto found;
            }
        }
        if (inp->inp_laddr.s_addr != __builtin_allegrex_wsbw(0)) {
            inp->inp_laddr.s_addr = __builtin_allegrex_wsbw(0);
        }
        return 11; /* EAGAIN */
    found:
        inp->inp_flags |= 0x40; /* INP_ANONPORT */
        *lastport = lport;
        lport = __builtin_allegrex_wsbh(lport);
    }
    inp->inp_lport = lport;
    in_pcbstate(inp, INP_BOUND);
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_0001358C);
#endif

void in_pcbpurgeif(struct inpcbtable *table, struct ifnet *ifp) {
    struct inpcb *inp, *ninp;
    struct ip_moptions *imo;
    s32 i, gap;

    for (inp = table->inpt_queue.cqh_first;
         inp != (void *)&table->inpt_queue;
         inp = ninp) {
        ninp = inp->inp_queue.cqe_next;
        if (inp->inp_route.ro_rt != NULL &&
            inp->inp_route.ro_rt->rt_ifp == ifp)
            in_rtchange(inp, 0);
        imo = inp->inp_moptions;
        if (imo != NULL) {
            if (imo->imo_multicast_ifp == ifp)
                imo->imo_multicast_ifp = NULL;
            for (i = 0, gap = 0; i < imo->imo_num_memberships; i++) {
                if (imo->imo_membership[i]->inm_ifp == ifp) {
                    in_delmulti(imo->imo_membership[i]);
                    gap++;
                } else if (gap != 0)
                    imo->imo_membership[i - gap] = imo->imo_membership[i];
            }
            imo->imo_num_memberships -= gap;
        }
    }
}

void in_rtchange(struct inpcb *inp, s32 errno) {
    if (inp->inp_route.ro_rt) {
        rtfree(inp->inp_route.ro_rt);
        inp->inp_route.ro_rt = NULL;
    }
}

struct inpcb *in_pcblookup_port(struct inpcbtable *table, struct in_addr laddr, u32 lport_arg, s32 lookup_wildcard) {
    struct inpcb *inp, *match = NULL;
    s32 matchwild = 3, wildcard;
    u16 lport = lport_arg;

    for (inp = table->inpt_queue.cqh_first; inp != (struct inpcb *)&table->inpt_queue; inp = inp->inp_queue.cqe_next) {
        if (inp->inp_lport != lport) {
            continue;
        }
        wildcard = 0;
        if (inp->inp_faddr.s_addr != __builtin_allegrex_wsbw(0)) {
            wildcard++;
        }
        if (inp->inp_laddr.s_addr == __builtin_allegrex_wsbw(0)) {
            if (laddr.s_addr != __builtin_allegrex_wsbw(0)) {
                wildcard++;
            }
        } else {
            if (laddr.s_addr == __builtin_allegrex_wsbw(0)) {
                wildcard++;
            } else {
                if (inp->inp_laddr.s_addr != laddr.s_addr) {
                    continue;
                }
            }
        }
        if (wildcard && !lookup_wildcard) {
            continue;
        }
        if (wildcard < matchwild) {
            match = inp;
            matchwild = wildcard;
            if (matchwild == 0) {
                break;
            }
        }
    }
    return match;
}

struct inpcb *in_pcblookup_connect(struct inpcbtable *table, struct in_addr faddr, u32 fport_arg, struct in_addr laddr, u32 lport_arg) {
    struct inpcbhead *head;
    struct inpcb *inp;
    u16 fport = fport_arg, lport = lport_arg;

    head = INPCBHASH_CONNECT(table, faddr, fport, laddr, lport);
    for (inp = head->lh_first; inp != NULL; inp = inp->inp_hash.le_next) {
        if (inp->inp_faddr.s_addr == faddr.s_addr &&
            inp->inp_fport == fport &&
            inp->inp_lport == lport &&
            inp->inp_laddr.s_addr == laddr.s_addr) {
            goto out;
        }
    }
    return NULL;

out:
    if (inp != head->lh_first) {
        LIST_REMOVE(inp, inp_hash);
        LIST_INSERT_HEAD(head, inp, inp_hash);
    }
    return inp;
}

struct inpcb *in_pcblookup_bind(struct inpcbtable *table, struct in_addr laddr, u32 lport_arg) {
    struct inpcbhead *head;
    struct inpcb *inp;
    u16 lport = lport_arg;

    head = INPCBHASH_BIND(table, laddr, lport);
    for (inp = head->lh_first; inp != NULL; inp = inp->inp_hash.le_next) {
        if (inp->inp_lport == lport && inp->inp_laddr.s_addr == laddr.s_addr) {
            goto out;
        }
    }
    head = INPCBHASH_BIND(table, zeroin_addr, lport);
    for (inp = head->lh_first; inp != NULL; inp = inp->inp_hash.le_next) {
        if (inp->inp_lport == lport && inp->inp_laddr.s_addr == zeroin_addr.s_addr) {
            goto out;
        }
    }
    return NULL;

out:
    if (inp != head->lh_first) {
        LIST_REMOVE(inp, inp_hash);
        LIST_INSERT_HEAD(head, inp, inp_hash);
    }
    return inp;
}

void in_pcbstate(struct inpcb *inp, s32 state) {
    if (inp->inp_state > INP_ATTACHED) {
        LIST_REMOVE(inp, inp_hash);
    }
    switch (state) {
    case INP_BOUND:
        LIST_INSERT_HEAD(INPCBHASH_BIND(inp->inp_table, inp->inp_laddr, inp->inp_lport), inp, inp_hash);
        break;
    case INP_CONNECTED:
        LIST_INSERT_HEAD(INPCBHASH_CONNECT(inp->inp_table, inp->inp_faddr, inp->inp_fport, inp->inp_laddr, inp->inp_lport), inp, inp_hash);
        break;
    }
    inp->inp_state = state;
}

struct sockaddr_in *in_selectsrc(struct sockaddr_in *sin, struct route *ro, s32 soopts, struct ip_moptions *mopts, s32 *errorp) {
    struct in_ifaddr *ia;

    ia = NULL;
    if (ro->ro_rt &&
        (((struct sockaddr_in *)&ro->ro_dst)->sin_addr.s_addr != sin->sin_addr.s_addr || soopts & 0x10)) {
        RTFREE(ro->ro_rt);
        ro->ro_rt = NULL;
    }
    if ((soopts & 0x10) == 0 && (ro->ro_rt == NULL || ro->ro_rt->rt_ifp == NULL)) {
        ro->ro_dst.sa_family = AF_INET;
        ro->ro_dst.sa_len = sizeof(struct sockaddr_in);
        ((struct sockaddr_in *)&ro->ro_dst)->sin_addr = sin->sin_addr;
        rtalloc(ro);
    }
    if (ro->ro_rt && !(ro->ro_rt->rt_ifp->if_flags & IFF_LOOPBACK)) {
        ia = (struct in_ifaddr *)ro->ro_rt->rt_ifa;
    }
    if (ia == NULL) {
        u16 fport = sin->sin_port;

        sin->sin_port = 0;
        ia = (struct in_ifaddr *)ifa_ifwithladdr((struct sockaddr *)sin);
        sin->sin_port = fport;
        if (ia == 0) {
            for (ia = in_ifaddrhead.tqh_first; ia != NULL; ia = ia->ia_list.tqe_next) {
                if (!(ia->ia_ifp->if_flags & IFF_LOOPBACK)) {
                    break;
                }
            }
        }
        if (ia == NULL) {
            *errorp = 125;
            return NULL;
        }
    }
    if (IN_MULTICAST(sin->sin_addr.s_addr) && mopts != NULL) {
        struct ip_moptions *imo;
        struct ifnet *ifp;

        imo = mopts;
        if (imo->imo_multicast_ifp != NULL) {
            ifp = imo->imo_multicast_ifp;
            IFP_TO_IA(ifp, ia);
            if (ia == 0) {
                *errorp = 125;
                return NULL;
            }
        }
    }
    return &ia->ia_addr;
}

#if FW_VERSION < 282
void in_pcbinit(struct inpcbtable *table, s32 bindhashsize, s32 connecthashsize) {
    table->inpt_queue.cqh_first = (struct inpcb *)table;
    table->inpt_queue.cqh_last = (struct inpcb *)table;
    table->inpt_bindhashtbl = _sce_pspnet_hashinit(bindhashsize, &table->inpt_bindhash);
    table->inpt_connecthashtbl = _sce_pspnet_hashinit(connecthashsize, &table->inpt_connecthash);
    table->inpt_lastlow = 0x3FF; /* IPPORT_RESERVEDMAX */
    table->inpt_lastport = (u16)D_0002E5EC + (sceNetRand() % (u32)((D_0002E5F0 - D_0002E5EC) + 1));
}
#else
void in_pcbinit(struct inpcbtable *table, s32 bindhashsize, s32 connecthashsize) {
    table->inpt_queue.cqh_first = (struct inpcb *)table;
    table->inpt_queue.cqh_last = (struct inpcb *)table;
    table->inpt_bindhashtbl = _sce_pspnet_hashinit(bindhashsize, &table->inpt_bindhash);
    table->inpt_connecthashtbl = _sce_pspnet_hashinit(connecthashsize, &table->inpt_connecthash);
    table->inpt_lastlow = 0x3FF; /* IPPORT_RESERVEDMAX */
    table->inpt_lastport = (u16)D_0002C02C + (sceNetRand() % (u32)((D_0002C030 - D_0002C02C) + 1));
}
#endif

s32 in_pcballoc(struct socket *so, void *v) {
    struct inpcbtable *table = v;
    struct inpcb *inp;
    s32 s;

    inp = sceNetMallocInternal(sizeof(*inp));
    if (inp == NULL) {
        return 105; /* ENOBUFS */
    }
    bzero(inp, sizeof(*inp));
    inp->inp_table = table;
    inp->inp_socket = so;
    inp->inp_errormtu = -1;
    so->so_pcb = inp;
    s = _sce_pspnet_spllock();
    CIRCLEQ_INSERT_HEAD(&table->inpt_queue, inp, inp_queue);
    in_pcbstate(inp, INP_ATTACHED);
    _sce_pspnet_splunlock(s);
    return 0;
}

void in_pcbdisconnect(void *v) {
    struct inpcb *inp = v;

    inp->inp_faddr = zeroin_addr;
    inp->inp_fport = 0;
    in_pcbstate(inp, INP_BOUND);
    if (inp->inp_socket->so_state & SS_NOFDREF) {
        struct socket *so = inp->inp_socket;
        s32 s;

        so->so_pcb = NULL;
        sofree(so);
        if (inp->inp_options) {
            (void)sceNetMFree(inp->inp_options);
        }
        if (inp->inp_route.ro_rt) {
            rtfree(inp->inp_route.ro_rt);
        }
        ip_freemoptions(inp->inp_moptions);
        s = _sce_pspnet_spllock();
        in_pcbstate(inp, INP_ATTACHED);
        CIRCLEQ_REMOVE(&inp->inp_table->inpt_queue, inp, inp_queue);
        _sce_pspnet_splunlock(s);
        sceNetFreeInternal(inp);
    }
}

void in_pcbdetach(void *v) {
    struct inpcb *inp = v;
    struct socket *so = inp->inp_socket;
    s32 s;

    so->so_pcb = NULL;
    sofree(so);
    if (inp->inp_options) {
        (void)sceNetMFree(inp->inp_options);
    }
    if (inp->inp_route.ro_rt) {
        rtfree(inp->inp_route.ro_rt);
    }
    ip_freemoptions(inp->inp_moptions);
    s = _sce_pspnet_spllock();
    in_pcbstate(inp, INP_ATTACHED);
    CIRCLEQ_REMOVE(&inp->inp_table->inpt_queue, inp, inp_queue);
    _sce_pspnet_splunlock(s);
    sceNetFreeInternal(inp);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00014260);

INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000142CC);
#endif

#if FW_VERSION < 201
void in_setsockaddr(struct inpcb *inp, struct mbuf *nam) {
    struct sockaddr_in *sin;

    nam->m_len = sizeof(*sin);
    sin = mtod(nam, struct sockaddr_in *);
    bzero_i(sin, sizeof(*sin));
    sin->sin_family = AF_INET;
    sin->sin_len = sizeof(*sin);
    sin->sin_port = inp->inp_lport;
    sin->sin_addr = inp->inp_laddr;
}

void in_setpeeraddr(struct inpcb *inp, struct mbuf *nam) {
    struct sockaddr_in *sin;

    nam->m_len = sizeof(*sin);
    sin = mtod(nam, struct sockaddr_in *);
    bzero_i(sin, sizeof(*sin));
    sin->sin_family = AF_INET;
    sin->sin_len = sizeof(*sin);
    sin->sin_port = inp->inp_fport;
    sin->sin_addr = inp->inp_faddr;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000141EC);

INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00014258);
#endif

s32 in_pcbnotify(struct inpcbtable *table, struct in_addr faddr, u32 fport_arg, struct in_addr laddr, u32 lport_arg,
                  s32 errno, void (*notify)(struct inpcb *, s32)) {
    struct inpcbhead *head;
    struct inpcb *inp, *ninp;
    u16 fport = fport_arg, lport = lport_arg;
    s32 nmatch;

    if (faddr.s_addr == __builtin_allegrex_wsbw(0) || notify == NULL) {
        return 0;
    }
    nmatch = 0;
    head = INPCBHASH_CONNECT(table, faddr, fport, laddr, lport);
    for (inp = head->lh_first; inp != NULL; inp = ninp) {
        ninp = inp->inp_hash.le_next;
        if (inp->inp_faddr.s_addr == faddr.s_addr && inp->inp_fport == fport &&
            inp->inp_lport == lport && inp->inp_laddr.s_addr == laddr.s_addr) {
            (*notify)(inp, errno);
            nmatch++;
        }
    }
    return nmatch;
}

void in_pcbnotifyall(struct inpcbtable *table, struct in_addr faddr, s32 errno, void (*notify)(struct inpcb *, s32)) {
    struct inpcb *inp, *ninp;

    if (faddr.s_addr == __builtin_allegrex_wsbw(0) || notify == NULL) {
        return;
    }
    for (inp = table->inpt_queue.cqh_first; inp != (struct inpcb *)&table->inpt_queue; inp = ninp) {
        ninp = inp->inp_queue.cqe_next;
        if (inp->inp_faddr.s_addr == faddr.s_addr) {
            (*notify)(inp, errno);
        }
    }
}

void in_losing(struct inpcb *inp) {
    struct rtentry *rt;
    struct rt_addrinfo info;

    if ((rt = inp->inp_route.ro_rt)) {
        inp->inp_route.ro_rt = NULL;
        bzero_i(&info, sizeof(info));
        info.rti_info[0] = &inp->inp_route.ro_dst;
        info.rti_info[1] = rt->rt_gateway;
        info.rti_info[2] = (struct sockaddr *)rt->rt_nodes[0].rn_mask;
        rt_missmsg(5, &info, rt->rt_flags, 0);
        if (rt->rt_flags & RTF_DYNAMIC) {
            (void)rtrequest(RTM_DELETE, rt->rt_nodes[0].rn_key, rt->rt_gateway, rt->rt_nodes[0].rn_mask, rt->rt_flags, NULL);
        } else {
            rtfree(rt);
        }
    }
}

struct rtentry *in_pcbrtentry(struct inpcb *inp) {
    struct route *ro = &inp->inp_route;

    if (ro->ro_rt == NULL && inp->inp_faddr.s_addr != __builtin_allegrex_wsbw(0)) {
        ro->ro_dst.sa_family = AF_INET;
        ro->ro_dst.sa_len = sizeof(struct sockaddr_in);
        ((struct sockaddr_in *)&ro->ro_dst)->sin_addr = inp->inp_faddr;
        rtalloc(ro);
    }
    return ro->ro_rt;
}

#if FW_VERSION < 201
void func_00014588(void) {
    tcp_syn_cache_size = 0x125;
    tcp_syn_cache_limit = 0x280F;
    tcp_syn_bucket_limit = 0x69;
    func_0002C94C(tcp_syn_cache, 0, 0x928);
    tcp_syn_cache_interval = 1;
    D_0002E7A4 = 100;
    D_0002C1E8 = 100;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00014588(void) {
    tcp_syn_cache_size = 0x125;
    D_0002C228 = 0x280F;
    D_0002C22C = 0x69;
    sceNetMemset(tcp_syn_cache, 0, 0x928);
    tcp_syn_cache_interval = 1;
    D_0002C234 = 100;
    D_0002C1E8 = 100;
}
#endif

#if FW_VERSION >= 282
void func_00014588(void) {
    tcp_syn_cache_size = 0x125;
    D_0002C1D8 = 0x280F;
    D_0002C1DC = 0x69;
    sceNetMemset(tcp_syn_cache, 0, 0x928);
    tcp_syn_cache_interval = 1;
    D_0002C1E4 = 100;
    D_0002C1E8 = 100;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00014668);
#endif

#if FW_VERSION == 100
extern s32 D_0002E7AC;
extern s32 D_0002E7B4;
extern s32 D_0002E7B8;
extern s32 ip_mtudisc_timeout;
extern s32 D_0002E7C4;
extern s32 D_0002EBC0;
extern s32 D_0002EBC4;
extern u32 D_0002F540;

void ip_init(void) {
    struct protosw *pr;
    s32 i;

    func_00012CDC();
    D_0002E5EC = 0xC000;
    D_0002E5F0 = 0xFFFF;
    D_0002E5F8 = 0x3FF;
    D_0002E5F4 = 0x258;
    D_0002EBC0 = 0;
    D_0002E7AC = 1;
    D_0002E7B4 = 1;
    D_0002EBC4 = 0;
    D_0002E7B8 = 1;
    ip_mtudisc = 1;
    D_0002E7B0 = 0x40;
    D_0002C208 = 0xC8;
    ip_mtudisc_timeout = 0x258;
    D_0002C57C = 0;
    ip_nhops = 0;
    memset(&D_0002FF98, 0, sizeof(D_0002FF98));
    D_0002D944 = 0;
    D_0002E7C4 = 0x32;
    ip_mtudisc_timeout_q = NULL;
    memset(&ipintrq, 0, sizeof(ipintrq));
    memset(&D_0002D960, 0, sizeof(D_0002D960));
    memset(&ip_srcrt, 0, sizeof(ip_srcrt));
    func_00014588();

    pr = pffindproto(2, 0xFF, 3);
    for (i = 0; i < 0x100; i++) {
        ip_protox[i] = pr - inetsw;
    }
    for (pr = D_0002C1A8.dom_protosw; pr < D_0002C1A8.dom_protoswNPROTOSW; pr++) {
        if (pr->pr_domain->dom_family == 2 && pr->pr_protocol != 0 && pr->pr_protocol != 0xFF) {
            ip_protox[pr->pr_protocol] = pr - inetsw;
        }
    }
    D_0002DA48.lh_first = NULL;
    ip_id_seq = sceNetGetSystemClockSec();
    ipintrq.ifq_maxlen = D_0002E7C4;
    TAILQ_INIT(&in_ifaddrhead);
    in_ifaddrhashtbl = (struct in_ifaddr **)_sce_pspnet_hashinit(0x1FD, &D_0002F540);
    if (ip_mtudisc != 0) {
        ip_mtudisc_timeout_q = (struct rttimer_queue *)func_0000D188(ip_mtudisc_timeout);
    }
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", ip_init);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000145F4);
#endif

#if FW_VERSION == 100
struct ipq_100 {
    struct { struct ipq_100 *le_next; struct ipq_100 **le_prev; } ipq_q;
    u8 ipq_ttl;
    u8 ipq_p;
    u16 ipq_id;
    void *ipq_fragq;
    struct in_addr ipq_src, ipq_dst;
};

s32 func_00015ADC(struct mbuf *m);
void func_000161A0(struct mbuf *m, s32 srcrt);
struct mbuf *func_000150C8(struct ipqent *ipqe, struct ipq_100 *fp);

void ip_input(struct mbuf *m) {
    struct ip *ip;
    struct ipq_100 *fp;
    struct in_ifaddr *ia;
    struct ifaddr *ifa;
    struct ipqent *ipqe;
    s32 hlen, mff;
    s32 downmatch;

    if (in_ifaddrhead.tqh_first == NULL)
        goto bad;
    D_0002D960.ips_total++;
    if (m->m_len < sizeof(struct ip) && (m = sceNetMPullup(m, sizeof(struct ip))) == NULL) {
        D_0002D960.ips_toosmall++;
        return;
    }
    ip = mtod(m, struct ip *);
    if ((ip->ip_hl_v & 0xF0) != 0x40) {
        D_0002D960.ips_badvers++;
        goto bad;
    }
    hlen = (ip->ip_hl_v & 0xF) << 2;
    if (hlen < sizeof(struct ip)) {
        D_0002D960.ips_badhlen++;
        goto bad;
    }
    if (hlen > m->m_len) {
        if ((m = sceNetMPullup(m, hlen)) == NULL) {
            D_0002D960.ips_badhlen++;
            return;
        }
        ip = mtod(m, struct ip *);
    }
    if (IN_MULTICAST(ip->ip_src.s_addr)) {
        goto bad;
    }
    if (in_cksum(m, hlen) != 0) {
        D_0002D960.ips_badsum++;
        goto bad;
    }
    ip->ip_len = ntohs(ip->ip_len);
    ip->ip_off = ntohs(ip->ip_off);
    if (ip->ip_len < hlen) {
        D_0002D960.ips_badlen++;
        goto bad;
    }
    if (m->m_pkthdr.len < ip->ip_len) {
        D_0002D960.ips_tooshort++;
        goto bad;
    }
    if (m->m_pkthdr.len > ip->ip_len) {
        if (m->m_len == m->m_pkthdr.len) {
            m->m_pkthdr.len = m->m_len = ip->ip_len;
        } else {
            sceNetMAdj(m, ip->ip_len - m->m_pkthdr.len);
        }
    }
    m->m_flags |= 0x400;
    ip_nhops = 0;
    if (hlen > sizeof(struct ip) && func_00015ADC(m))
        return;

    downmatch = 0;
    for (ia = in_ifaddrhashtbl[ip->ip_dst.s_addr % 509]; ia != NULL; ia = ia->ia_hash.le_next) {
        if (ia->ia_addr.sin_addr.s_addr == ip->ip_dst.s_addr) {
            if ((ia->ia_ifp->if_flags & 1) != 0)
                break;
            else
                downmatch++;
        }
    }
    if (ia != NULL)
        goto ours;
    if (m->m_pkthdr.rcvif->if_flags & 2) {
        for (ifa = m->m_pkthdr.rcvif->if_addrlist.tqh_first; ifa != NULL; ifa = ifa->ifa_list.tqe_next) {
            if (ifa->ifa_addr->sa_family != AF_INET)
                continue;
            ia = ifatoia(ifa);
            if (ip->ip_dst.s_addr == ia->ia_broadaddr.sin_addr.s_addr ||
                ip->ip_dst.s_addr == ia->ia_netbroadcast.s_addr ||
                ip->ip_dst.s_addr == ia->ia_subnet ||
                ip->ip_dst.s_addr == ia->ia_net)
                goto ours;
            if (ia->ia_addr.sin_addr.s_addr == htonl(0))
                goto ours;
        }
    }
    if (IN_MULTICAST(ip->ip_dst.s_addr)) {
        struct in_multi *inm;
        struct in_ifaddr *mia;
        IFP_TO_IA(m->m_pkthdr.rcvif, mia);
        if (mia == NULL) {
            inm = NULL;
        } else {
            for (inm = mia->ia_multiaddrs.lh_first; inm != NULL && inm->inm_addr.s_addr != ip->ip_dst.s_addr; inm = inm->inm_list.le_next)
                continue;
        }
        if (inm == NULL) {
            D_0002D960.ips_cantforward++;
            sceNetMFreem(m);
            return;
        }
        goto ours;
    }
    if (ip->ip_dst.s_addr == htonl(0xFFFFFFFF) || ip->ip_dst.s_addr == htonl(0))
        goto ours;

    if (D_0002EBC0 == 0) {
        D_0002D960.ips_cantforward++;
        sceNetMFreem(m);
    } else {
        if (downmatch) {
            icmp_error(m, ICMP_UNREACH, 1, 0, 0);
            D_0002D960.ips_cantforward++;
            return;
        }
        func_000161A0(m, 0);
    }
    return;

ours:
    if (ip->ip_off & ~0xC000) {
        ipq_lock_try();
        for (fp = (struct ipq_100 *)D_0002DA48.lh_first; fp != NULL; fp = fp->ipq_q.le_next) {
            if (ip->ip_id == fp->ipq_id &&
                ip->ip_src.s_addr == fp->ipq_src.s_addr &&
                ip->ip_dst.s_addr == fp->ipq_dst.s_addr &&
                ip->ip_p == fp->ipq_p)
                goto found;
        }
        fp = NULL;
found:
        ip->ip_len -= hlen;
        mff = (ip->ip_off & 0x2000) != 0;
        if (mff) {
            if (ip->ip_len == 0 || (ip->ip_len & 0x7) != 0) {
                D_0002D960.ips_badfrags++;
                ipq_unlock();
                goto bad;
            }
        }
        ip->ip_off <<= 3;
        if (mff || ip->ip_off != 0) {
            D_0002D960.ips_fragments++;
            ipqe = sceNetMallocInternal(sizeof(struct ipqent));
            if (ipqe == NULL) {
                D_0002D960.ips_rcvmemdrop++;
                ipq_unlock();
                goto bad;
            }
            ipqe->ipqe_mff = mff;
            ipqe->ipqe_m = m;
            ipqe->ipqe_ip = ip;
            m = func_000150C8(ipqe, fp);
            if (m == NULL) {
                ipq_unlock();
                return;
            }
            D_0002D960.ips_reassembled++;
            ip = mtod(m, struct ip *);
            hlen = (ip->ip_hl_v & 0xF) << 2;
            ip->ip_len += hlen;
        } else {
            if (fp)
                ip_freef((struct Unk_func_00015654_0 *)fp);
        }
        ipq_unlock();
    }

    D_0002D960.ips_delivered++;
    (*inetsw[ip_protox[ip->ip_p]].pr_input)(m, hlen, ip->ip_p);
    return;

bad:
    sceNetMFreem(m);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", ip_input);
#endif

#if FW_VERSION == 100
struct ipq_reass {
    struct { struct ipq_reass *le_next; u8 *le_prev; } ipq_q;
    u8 ipq_ttl;
    u8 ipq_p;
    u16 ipq_id;
    struct { u8 *lh_first; } ipq_fragq;
    struct in_addr ipq_src;
    struct in_addr ipq_dst;
};

struct ipqent_reass {
    struct { u8 *le_next; u8 **le_prev; } ipqe_q;
    u8 *ipqe_ip;
    struct mbuf *ipqe_m;
    u8 ipqe_mff;
};

struct mbuf *func_000150C8(struct ipqent *ipqe_arg, struct ipq_100 *fp_arg) {
    struct ipqent_reass *ipqe = (struct ipqent_reass *)ipqe_arg;
    struct ipq_reass *fp = (struct ipq_reass *)fp_arg;
    struct mbuf *m = ipqe->ipqe_m;
    struct ipqent_reass *nq, *p, *q;
    struct ip *ip;
    struct mbuf *t;
    int hlen = (((struct ip *)ipqe->ipqe_ip)->ip_hl_v & 0xF) << 2;
    int i, next;

    m->m_data += hlen;
    m->m_len -= hlen;

    if (fp == NULL) {
        if (D_0002C208 < 0)
            ;
        else if (D_0002C57C >= D_0002C208)
            goto dropfrag;
        D_0002C57C++;
        fp = (struct ipq_reass *)sceNetMallocInternal(sizeof(struct ipq_reass));
        if (fp == NULL)
            goto dropfrag;
        if ((fp->ipq_q.le_next = *(struct ipq_reass **)&D_0002DA48.lh_first) != NULL)
            (*(struct ipq_reass **)&D_0002DA48.lh_first)->ipq_q.le_prev = (u8 *)&fp->ipq_q.le_next;
        *(struct ipq_reass **)&D_0002DA48.lh_first = fp;
        fp->ipq_q.le_prev = (u8 *)&D_0002DA48.lh_first;
        fp->ipq_ttl = 60;
        fp->ipq_p = ((struct ip *)ipqe->ipqe_ip)->ip_p;
        fp->ipq_id = ((struct ip *)ipqe->ipqe_ip)->ip_id;
        fp->ipq_fragq.lh_first = NULL;
        memcpy(&fp->ipq_src, &((struct ip *)ipqe->ipqe_ip)->ip_src, 4);
        memcpy(&fp->ipq_dst, &((struct ip *)ipqe->ipqe_ip)->ip_dst, 4);
        p = NULL;
        goto insert;
    }

    for (p = NULL, q = (struct ipqent_reass *)fp->ipq_fragq.lh_first; q != NULL;
         p = q, q = (struct ipqent_reass *)q->ipqe_q.le_next)
        if (((struct ip *)q->ipqe_ip)->ip_off > ((struct ip *)ipqe->ipqe_ip)->ip_off)
            break;

    if (p != NULL) {
        i = ((struct ip *)p->ipqe_ip)->ip_off + ((struct ip *)p->ipqe_ip)->ip_len - ((struct ip *)ipqe->ipqe_ip)->ip_off;
        if (i > 0) {
            if (i >= ((struct ip *)ipqe->ipqe_ip)->ip_len)
                goto dropfrag;
            sceNetMAdj(ipqe->ipqe_m, i);
            ((struct ip *)ipqe->ipqe_ip)->ip_off += i;
            ((struct ip *)ipqe->ipqe_ip)->ip_len -= i;
        }
    }

    for (; q != NULL && ((struct ip *)ipqe->ipqe_ip)->ip_off + ((struct ip *)ipqe->ipqe_ip)->ip_len > ((struct ip *)q->ipqe_ip)->ip_off; q = nq) {
        i = (((struct ip *)ipqe->ipqe_ip)->ip_off + ((struct ip *)ipqe->ipqe_ip)->ip_len) - ((struct ip *)q->ipqe_ip)->ip_off;
        if (i < ((struct ip *)q->ipqe_ip)->ip_len) {
            ((struct ip *)q->ipqe_ip)->ip_len -= i;
            ((struct ip *)q->ipqe_ip)->ip_off += i;
            sceNetMAdj(q->ipqe_m, i);
            break;
        }
        nq = (struct ipqent_reass *)q->ipqe_q.le_next;
        sceNetMFreem(q->ipqe_m);
        if ((struct ipqent_reass *)q->ipqe_q.le_next != NULL)
            ((struct ipqent_reass *)q->ipqe_q.le_next)->ipqe_q.le_prev = q->ipqe_q.le_prev;
        *q->ipqe_q.le_prev = q->ipqe_q.le_next;
        sceNetFreeInternal(q);
    }

insert:
    if (p == NULL) {
        if ((ipqe->ipqe_q.le_next = (u8 *)fp->ipq_fragq.lh_first) != NULL)
            ((struct ipqent_reass *)fp->ipq_fragq.lh_first)->ipqe_q.le_prev = &ipqe->ipqe_q.le_next;
        ipqe->ipqe_q.le_prev = &fp->ipq_fragq.lh_first;
        fp->ipq_fragq.lh_first = (u8 *)ipqe;
    } else {
        if ((ipqe->ipqe_q.le_next = p->ipqe_q.le_next) != NULL)
            ((struct ipqent_reass *)p->ipqe_q.le_next)->ipqe_q.le_prev = &ipqe->ipqe_q.le_next;
        p->ipqe_q.le_next = (u8 *)ipqe;
        ipqe->ipqe_q.le_prev = &p->ipqe_q.le_next;
    }

    next = 0;
    for (p = NULL, q = (struct ipqent_reass *)fp->ipq_fragq.lh_first; q != NULL;
         p = q, q = (struct ipqent_reass *)q->ipqe_q.le_next) {
        if (((struct ip *)q->ipqe_ip)->ip_off != next)
            return NULL;
        next += ((struct ip *)q->ipqe_ip)->ip_len;
    }
    if (p->ipqe_mff)
        return NULL;

    q = (struct ipqent_reass *)fp->ipq_fragq.lh_first;
    ip = (struct ip *)q->ipqe_ip;
    if ((next + ((ip->ip_hl_v & 0xF) << 2)) > 65535) {
        D_0002D960.ips_toolong++;
        ip_freef((struct Unk_func_00015654_0 *)fp);
        return NULL;
    }
    m = q->ipqe_m;
    t = m->m_next;
    m->m_next = NULL;
    sceNetMCat(m, t);
    nq = (struct ipqent_reass *)q->ipqe_q.le_next;
    sceNetFreeInternal(q);
    for (q = nq; q != NULL; q = nq) {
        t = q->ipqe_m;
        nq = (struct ipqent_reass *)q->ipqe_q.le_next;
        sceNetFreeInternal(q);
        sceNetMCat(m, t);
    }

    ip->ip_len = next;
    ip->ip_src = fp->ipq_src;
    ip->ip_dst = fp->ipq_dst;
    if (fp->ipq_q.le_next != NULL)
        fp->ipq_q.le_next->ipq_q.le_prev = fp->ipq_q.le_prev;
    *(struct ipq_reass **)fp->ipq_q.le_prev = fp->ipq_q.le_next;
    sceNetFreeInternal(fp);
    D_0002C57C--;
    m->m_len += ((ip->ip_hl_v & 0xF) << 2);
    m->m_data -= ((ip->ip_hl_v & 0xF) << 2);
    if (m->m_flags & 2) {
        int plen = 0;
        for (t = m; t; t = t->m_next)
            plen += t->m_len;
        m->m_pkthdr.len = plen;
    }
    return m;

dropfrag:
    D_0002D960.ips_fragdropped++;
    sceNetMFreem(m);
    sceNetFreeInternal(ipqe);
    return NULL;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000150C8);
#endif

#if FW_VERSION < 282
void ip_freef(struct Unk_func_00015654_0 *arg0) {
    struct Unk_func_00015654_temp_v1 *temp_s1;
    struct Unk_func_00015654_temp_v1 *temp_v1;
    struct Unk_func_00015654_temp_v1_2 *temp_v1_2;
    struct Unk_func_00015654_var_s0 *temp_a0;
    struct Unk_func_00015654_var_s0 *var_s0;
    void **temp_a1;

    var_s0 = arg0->unkC;
    if (var_s0 != NULL) {
        do {
            temp_s1 = var_s0->unk0;
            sceNetMFreem(var_s0->unkC);
            temp_v1 = var_s0->unk0;
            temp_a0 = var_s0;
            if (temp_v1 != NULL) {
                temp_v1->unk4 = var_s0->unk4;
            }
            temp_a1 = var_s0->unk4;
            var_s0 = (struct Unk_func_00015654_var_s0 *) temp_s1;
            *temp_a1 = temp_v1;
            sceNetFreeInternal(temp_a0);
        } while (temp_s1 != NULL);
    }
    temp_v1_2 = arg0->unk0;
    if (temp_v1_2 != NULL) {
        temp_v1_2->unk4 = arg0->unk4;
    }
    *arg0->unk4 = temp_v1_2;
    sceNetFreeInternal(arg0);
    D_0002C57C -= 1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00015278);

struct in_ifaddr *ip_rtaddr(struct in_addr dst) {
    struct sockaddr_in *sin;

    sin = (struct sockaddr_in *)&D_0002FF98.ro_dst;
    if (D_0002FF98.ro_rt == 0 || dst.s_addr != sin->sin_addr.s_addr) {
        if (D_0002FF98.ro_rt) {
            RTFREE(D_0002FF98.ro_rt);
            D_0002FF98.ro_rt = 0;
        }
        sin->sin_family = AF_INET;
        sin->sin_len = sizeof(*sin);
        sin->sin_addr = dst;
        rtalloc(&D_0002FF98);
    }
    if (D_0002FF98.ro_rt == 0) {
        return NULL;
    }
    return (struct in_ifaddr *)D_0002FF98.ro_rt->rt_ifa;
}
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
extern struct sockaddr_in D_0002E7CC __attribute__((aligned(4)));
void func_000161A0(struct mbuf *m, s32 srcrt);

struct ip_timestamp_15adc {
    u8 ipt_code;
    u8 ipt_len;
    u8 ipt_ptr;
    u32 ipt_flg:4,
        ipt_oflw:4;
} __attribute__((packed));

union mbuf_dat_15adc {
    struct {
        struct ifnet *rcvif;
    } pkthdr;
    char databuf[16];
};

s32 func_00015ADC(struct mbuf *m) {
    struct ip *ip = mtod(m, struct ip *);
    u8 *cp, *cp0;
    struct ip_timestamp_15adc *ipt;
    struct in_ifaddr *ia;
    s32 opt, optlen, cnt, off, code, type = ICMP_PARAMPROB, forward = 0;
    struct in_addr dst;
    u32 ntime;

    dst = ip->ip_dst;
    cp = (u8 *)(ip + 1);
    cnt = ((ip->ip_hl_v & 0xF) << 2) - sizeof(struct ip);
    for (; cnt > 0; cnt -= optlen, cp += optlen) {
        opt = cp[IPOPT_OPTVAL];
        if (opt == IPOPT_EOL)
            break;
        if (opt == IPOPT_NOP)
            optlen = 1;
        else {
            if (cnt < IPOPT_OLEN + sizeof(*cp)) {
                code = &cp[IPOPT_OLEN] - (u8 *)ip;
                goto bad;
            }
            optlen = cp[IPOPT_OLEN];
            if (optlen < IPOPT_OLEN + sizeof(*cp) || optlen > cnt) {
                code = &cp[IPOPT_OLEN] - (u8 *)ip;
                goto bad;
            }
        }
        switch (opt) {
        default:
            break;

        case 131: /* IPOPT_LSRR */
        case 137: /* IPOPT_SSRR */
            if (D_0002E7B8 == 0) {
                type = ICMP_UNREACH;
                code = 9; /* ICMP_UNREACH_NET_PROHIB */
                goto bad;
            }
            if (optlen < 2 + sizeof(*cp)) {
                code = &cp[IPOPT_OLEN] - (u8 *)ip;
                goto bad;
            }
            if ((off = cp[2]) < 4) {
                code = &cp[2] - (u8 *)ip;
                goto bad;
            }
            D_0002E7CC.sin_addr = ip->ip_dst;
            ia = ifatoia(ifa_ifwithaddr((struct sockaddr *)&D_0002E7CC));
            if (ia == 0) {
                if (opt == 137) {
                    type = ICMP_UNREACH;
                    code = 5; /* ICMP_UNREACH_SRCFAIL */
                    goto bad;
                }
                break;
            }
            off--;
            if ((off + sizeof(struct in_addr)) > (u32)optlen) {
                save_rte(cp, ip->ip_src);
                break;
            }
            bcopy((void *)(cp + off), (void *)&D_0002E7CC.sin_addr, sizeof(D_0002E7CC.sin_addr));
            if (opt == 137)
                ia = ifatoia(ifa_ifwithaddr((struct sockaddr *)&D_0002E7CC));
            else
                ia = ip_rtaddr(D_0002E7CC.sin_addr);
            if (ia == 0) {
                type = ICMP_UNREACH;
                code = 5;
                goto bad;
            }
            ip->ip_dst = D_0002E7CC.sin_addr;
            bcopy((void *)&ia->ia_addr.sin_addr, (void *)(cp + off), sizeof(struct in_addr));
            cp[2] += sizeof(struct in_addr);
            forward = !IN_MULTICAST(ip->ip_dst.s_addr);
            break;

        case IPOPT_RR:
            if (optlen < 2 + sizeof(*cp)) {
                code = &cp[IPOPT_OLEN] - (u8 *)ip;
                goto bad;
            }
            if ((off = cp[2]) < 4) {
                code = &cp[2] - (u8 *)ip;
                goto bad;
            }
            off--;
            if ((off + sizeof(struct in_addr)) > (u32)optlen)
                break;
            bcopy((void *)&ip->ip_dst, (void *)&D_0002E7CC.sin_addr, sizeof(D_0002E7CC.sin_addr));
            if ((ia = ifatoia(ifa_ifwithaddr((struct sockaddr *)&D_0002E7CC))) == NULL &&
                (ia = ip_rtaddr(D_0002E7CC.sin_addr)) == NULL) {
                type = ICMP_UNREACH;
                code = 1; /* ICMP_UNREACH_HOST */
                goto bad;
            }
            bcopy((void *)&ia->ia_addr.sin_addr, (void *)(cp + off), sizeof(struct in_addr));
            cp[2] += sizeof(struct in_addr);
            break;

        case IPOPT_TS:
            code = cp - (u8 *)ip;
            ipt = (struct ip_timestamp_15adc *)cp;
            if (ipt->ipt_len < 4 || ipt->ipt_len > 40) {
                code = (u8 *)&ipt->ipt_len - (u8 *)ip;
                goto bad;
            }
            if (ipt->ipt_ptr < 5) {
                code = (u8 *)&ipt->ipt_ptr - (u8 *)ip;
                goto bad;
            }
            if (ipt->ipt_ptr > ipt->ipt_len - sizeof(s32)) {
                if (++ipt->ipt_oflw == 0) {
                    code = (u8 *)&ipt->ipt_ptr - (u8 *)ip;
                    goto bad;
                }
                break;
            }
            cp0 = (cp + ipt->ipt_ptr - 1);
            switch (ipt->ipt_flg) {
            case 0:
                break;
            case 1:
                if (ipt->ipt_ptr - 1 + sizeof(u32) + sizeof(struct in_addr) > ipt->ipt_len) {
                    code = (u8 *)&ipt->ipt_ptr - (u8 *)ip;
                    goto bad;
                }
                D_0002E7CC.sin_addr = dst;
                ia = ifatoia(ifaof_ifpforaddr((struct sockaddr *)&D_0002E7CC, ((union mbuf_dat_15adc *)&m->m_pkthdr)->pkthdr.rcvif));
                if (ia == 0)
                    continue;
                bcopy(&ia->ia_addr.sin_addr, cp0, sizeof(struct in_addr));
                ipt->ipt_ptr += sizeof(struct in_addr);
                break;
            case 3:
                if (ipt->ipt_ptr - 1 + sizeof(u32) + sizeof(struct in_addr) > ipt->ipt_len) {
                    code = (u8 *)&ipt->ipt_ptr - (u8 *)ip;
                    goto bad;
                }
                bcopy(cp0, &D_0002E7CC.sin_addr, sizeof(struct in_addr));
                if (ifatoia(ifa_ifwithaddr((struct sockaddr *)&D_0002E7CC)) == NULL)
                    continue;
                ipt->ipt_ptr += sizeof(struct in_addr);
                break;
            default:
                code = (u8 *)&ipt->ipt_ptr - (u8 *)ip + 1;
                goto bad;
            }
            ntime = iptime();
            cp0 = (u8 *)&ntime;
            bcopy(cp0, (void *)((u8 *)cp + ipt->ipt_ptr - 1), sizeof(u32));
            ipt->ipt_ptr += sizeof(u32);
        }
    }
    if (forward) {
        if (D_0002E7B4 == 0) {
            type = ICMP_UNREACH;
            code = 5;
            goto bad;
        }
        func_000161A0(m, 1);
        return 1;
    }
    return 0;
bad:
    icmp_error(m, type, code, 0, 0);
    D_0002D960.ips_badoptions++;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00015ADC);
#endif

struct in_ifaddr *ip_rtaddr(struct in_addr dst) {
    struct sockaddr_in *sin;

    sin = (struct sockaddr_in *)&D_0002FF98.ro_dst;
    if (D_0002FF98.ro_rt == 0 || dst.s_addr != sin->sin_addr.s_addr) {
        if (D_0002FF98.ro_rt) {
            RTFREE(D_0002FF98.ro_rt);
            D_0002FF98.ro_rt = 0;
        }
        sin->sin_family = AF_INET;
        sin->sin_len = sizeof(*sin);
        sin->sin_addr = dst;
        rtalloc(&D_0002FF98);
    }
    if (D_0002FF98.ro_rt == 0) {
        return NULL;
    }
    return (struct in_ifaddr *)D_0002FF98.ro_rt->rt_ifa;
}
#endif

#if FW_VERSION >= 282
void ip_freef(struct Unk_func_00015654_0 *arg0) {
    void **temp_a1;
    void *temp_a0;
    void *temp_s1;
    struct Unk_func_00015654_temp_v1 *temp_v1;
    struct Unk_func_00015654_temp_v1_2 *temp_v1_2;
    struct Unk_func_00015654_var_s0 *var_s0;

    var_s0 = arg0->unkC;
    if (var_s0 != NULL) {
        do {
            temp_s1 = var_s0->unk0;
            sceNetMFreem(var_s0->unkC);
            temp_v1 = var_s0->unk0;
            temp_a0 = var_s0;
            if (temp_v1 != NULL) {
                temp_v1->unk4 = (void **) var_s0->unk4;
            }
            temp_a1 = var_s0->unk4;
            var_s0 = temp_s1;
            *temp_a1 = temp_v1;
            sceNetFreeInternal(temp_a0);
        } while (temp_s1 != NULL);
    }
    temp_v1_2 = arg0->unk0;
    if (temp_v1_2 != NULL) {
        temp_v1_2->unk4 = (void **) arg0->unk4;
    }
    *arg0->unk4 = temp_v1_2;
    sceNetFreeInternal(arg0);
    D_0002C57C -= 1;
}

INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000156F8);

INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00015BD8);
#endif

#if FW_VERSION < 201
void save_rte(u8 *option, struct in_addr dst) {
    u32 olen;

    olen = option[1];
    if (olen > sizeof(ip_srcrt) - (1 + sizeof(dst)))
        return;
    func_0002C9B8(option, ip_srcrt.srcopt, olen);
    ip_nhops = (olen - 2 - 1) / sizeof(struct in_addr);
    ip_srcrt.dst = dst;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", save_rte);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00015888);
#endif

#if FW_VERSION == 100
void func_000161A0(struct mbuf *m, s32 srcrt) {
    struct ip *ip = mtod(m, struct ip *);
    struct sockaddr_in *sin;
    struct rtentry *rt;
    s32 error, type = 0, code = 0;
    struct mbuf *mcopy;
    u32 dest;
    struct ifnet *destifp;

    dest = 0;
    if ((m->m_flags & (0x100 | 0x200)) || in_canforward(ip->ip_dst) == 0) {
        D_0002D960.ips_cantforward++;
        sceNetMFreem(m);
        return;
    }
    if (ip->ip_ttl <= 1) {
        icmp_error(m, 11, 0, dest, 0);
        return;
    }
    ip->ip_ttl -= 1;

    sin = (struct sockaddr_in *)&D_0002FF98.ro_dst;
    if ((rt = D_0002FF98.ro_rt) == 0 ||
        ip->ip_dst.s_addr != sin->sin_addr.s_addr) {
        if (D_0002FF98.ro_rt) {
            RTFREE(D_0002FF98.ro_rt);
            D_0002FF98.ro_rt = 0;
        }
        sin->sin_family = AF_INET;
        sin->sin_len = sizeof(*sin);
        sin->sin_addr = ip->ip_dst;

        rtalloc(&D_0002FF98);
        if (D_0002FF98.ro_rt == 0) {
            icmp_error(m, 3, 1, dest, 0);
            return;
        }
        rt = D_0002FF98.ro_rt;
    }

    mcopy = sceNetMCopym(m, 0, imin((s32)ip->ip_len, 68), 1);
    if (mcopy != NULL)
        mcopy = sceNetMPullup(mcopy, (ip->ip_hl_v & 0xF) << 2);

    if (rt->rt_ifp == m->m_pkthdr.rcvif &&
        (rt->rt_flags & (0x10 | 0x20)) == 0 &&
        ((struct sockaddr_in *)rt_key(rt))->sin_addr.s_addr != __builtin_allegrex_wsbw(0) &&
        D_0002E7AC && !srcrt) {
        if (rt->rt_ifa &&
            (ip->ip_src.s_addr & ((struct in_ifaddr *)rt->rt_ifa)->ia_subnetmask) ==
            ((struct in_ifaddr *)rt->rt_ifa)->ia_subnet) {
            if (rt->rt_flags & RTF_GATEWAY)
                dest = ((struct sockaddr_in *)rt->rt_gateway)->sin_addr.s_addr;
            else
                dest = ip->ip_dst.s_addr;
            type = 5;
            code = 1;
        }
    }

    error = ip_output(m, NULL, &D_0002FF98,
        (1 | (D_0002EBC4 ? 0x20 : 0)), NULL);
    if (error)
        D_0002D960.ips_cantforward++;
    else {
        D_0002D960.ips_forward++;
        if (type)
            D_0002D960.ips_redirectsent++;
        else {
            if (mcopy)
                sceNetMFreem(mcopy);
            return;
        }
    }
    if (mcopy == NULL)
        return;
    destifp = NULL;

    switch (error) {
    case 0:
        break;
    case 114:
    case 115:
    case 117:
    case 118:
    default:
        type = 3;
        code = 1;
        break;
    case 122:
        type = 3;
        code = 4;
        if (D_0002FF98.ro_rt)
            destifp = D_0002FF98.ro_rt->rt_ifp;
        D_0002D960.ips_cantfrag++;
        break;
    case 105:
        type = 4;
        code = 0;
        break;
    }
    icmp_error(mcopy, type, code, dest, destifp);
}
#elif FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000161A0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00015CFC);
#endif

void ip_savecontrol(struct inpcb *inp, struct mbuf **mp, struct ip *ip, struct mbuf *m) {
    if (inp->inp_socket->so_options & 0x400) { /* SO_TIMESTAMP */
        struct timeval tv;

        _sce_pspnet_microtime(&tv);
        *mp = sbcreatecontrol(&tv, sizeof(tv), 2 /* SCM_TIMESTAMP */, 0xFFFF /* SOL_SOCKET */);
        if (*mp) {
            mp = &(*mp)->m_next;
        }
    }
    if (inp->inp_flags & 0x4) { /* INP_RECVDSTADDR */
        *mp = sbcreatecontrol(&ip->ip_dst, sizeof(struct in_addr), 7 /* IP_RECVDSTADDR */, 0 /* IPPROTO_IP */);
        if (*mp) {
            mp = &(*mp)->m_next;
        }
    }
    if (inp->inp_flags & 0x80) { /* INP_RECVIF */
        struct sockaddr_dl sdl;

        sdl.sdl_len = 8; /* offsetof(struct sockaddr_dl, sdl_data[0]) */
        sdl.sdl_family = 18; /* AF_LINK */
        sdl.sdl_index = m->m_pkthdr.rcvif ? m->m_pkthdr.rcvif->if_index : 0;
        sdl.sdl_nlen = sdl.sdl_alen = sdl.sdl_slen = 0;
        *mp = sbcreatecontrol(&sdl, sdl.sdl_len, 20 /* IP_RECVIF */, 0 /* IPPROTO_IP */);
        if (*mp) {
            mp = &(*mp)->m_next;
        }
    }
}

INCLUDE_RODATA("nonmatchings/pspnet_inet_in_cksum2", D_0002B764);

#if FW_VERSION == 100
s32 func_000161F0(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen) {
    s32 error;
    s32 old;

    if (namelen != 1)
        return 20;

    switch (name[0]) {
    case 1:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002EBC0);
    case 2:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002E7AC);
    case 3:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002E7B0);
    case 5:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002E7B4);
    case 6:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002EBC4);
    case 7:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002E7B8);
    case 8:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002C01C);
    case 9:
        error = sysctl_int(oldp, oldlenp, newp, newlen, &ip_mtudisc);
        if (ip_mtudisc != 0 && ip_mtudisc_timeout_q == NULL) {
            ip_mtudisc_timeout_q = func_0000D188(ip_mtudisc_timeout);
        } else if (ip_mtudisc == 0 && ip_mtudisc_timeout_q != NULL) {
            rt_timer_queue_destroy(ip_mtudisc_timeout_q, 1);
            ip_mtudisc_timeout_q = NULL;
        }
        return error;
    case 10:
        old = D_0002E5EC;
        error = sysctl_int(oldp, oldlenp, newp, newlen, &D_0002E5EC);
        if (D_0002E5EC >= D_0002E5F0 || D_0002E5EC < 0 || D_0002E5EC > 65535 || D_0002E5EC < 1024) {
            D_0002E5EC = old;
            return 22;
        }
        return error;
    case 11:
        old = D_0002E5F0;
        error = sysctl_int(oldp, oldlenp, newp, newlen, &D_0002E5F0);
        if (D_0002E5EC >= D_0002E5F0 || D_0002E5F0 < 0 || D_0002E5F0 > 65535 || D_0002E5F0 < 1024) {
            D_0002E5F0 = old;
            return 22;
        }
        return error;
    case 12:
        error = sysctl_int(oldp, oldlenp, newp, newlen, &ip_mtudisc_timeout);
        if (ip_mtudisc_timeout_q != NULL)
            func_0000D25C((s32 *)ip_mtudisc_timeout_q, ip_mtudisc_timeout);
        return error;
    case 14:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002C020);
    case 16:
        old = D_0002E5F4;
        error = sysctl_int(oldp, oldlenp, newp, newlen, &D_0002E5F4);
        if (D_0002E5F4 >= D_0002E5F8 || D_0002E5F4 > 1023 || D_0002E5F4 < 600) {
            D_0002E5F4 = old;
            return 22;
        }
        return error;
    case 17:
        old = D_0002E5F8;
        error = sysctl_int(oldp, oldlenp, newp, newlen, &D_0002E5F8);
        if (D_0002E5F4 >= D_0002E5F8 || D_0002E5F8 > 1023 || D_0002E5F8 < 600) {
            D_0002E5F8 = old;
            return 22;
        }
        return error;
    case 18:
        return sysctl_int(oldp, oldlenp, newp, newlen, &D_0002C208);
    case 19:
        return sysctl_rdstruct(oldp, oldlenp, newp, &D_0002D960, sizeof(D_0002D960));
    default:
        return 0x5F;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000161F0);
#endif

void ipintr(void) {
    struct mbuf *m;
    s32 s;

    for (;;) {
        s = _sce_pspnet_spllock();
        IF_DEQUEUE(&ipintrq, m);
        _sce_pspnet_splunlock(s);
        if (m == NULL) {
            return;
        }
        ip_input(m);
    }
}

void ip_slowtimo(void) {
    struct ipq *fp, *nfp;
    s32 s = _sce_pspnet_spllock();

    ipq_lock_try();
    for (fp = D_0002DA48.lh_first; fp != NULL; fp = nfp) {
        nfp = fp->ipq_q.le_next;
        if (--fp->ipq_ttl == 0) {
            D_0002D960.ips_fragtimeout++;
            ip_freef(fp);
        }
    }
    if (D_0002C208 < 0) {
        ;
    } else {
        while (D_0002C57C > D_0002C208 && D_0002DA48.lh_first) {
            ip_freef(D_0002DA48.lh_first);
        }
    }
    ipq_unlock();
    _sce_pspnet_splunlock(s);
}

void ip_drain(void) {
    if (ipq_lock_try() == 0) {
        return;
    }
    while (D_0002DA48.lh_first != NULL) {
        D_0002D960.ips_fragdropped++;
        ip_freef(D_0002DA48.lh_first);
    }
    ipq_unlock();
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00016830);
#endif

#if FW_VERSION < 201
struct mbuf *ip_srcroute(void) {
    struct in_addr *p, *q;
    struct mbuf *m;

    if (ip_nhops == 0)
        return ((struct mbuf *)0);
    m = sceNetMGet(1, 4);
    if (m == 0)
        return ((struct mbuf *)0);

#define OPTSIZ (sizeof(ip_srcrt.nop) + sizeof(ip_srcrt.srcopt))
    m->m_len = ip_nhops * sizeof(struct in_addr) + sizeof(struct in_addr) + OPTSIZ;
    p = &ip_srcrt.route[ip_nhops - 1];
    *(mtod(m, struct in_addr *)) = *p--;
    ip_srcrt.nop = 1;
    ip_srcrt.srcopt[2] = 4;
    func_0002C9B8((char *)&ip_srcrt.nop, mtod(m, char *) + sizeof(struct in_addr), OPTSIZ);
    q = (struct in_addr *)(mtod(m, char *) + sizeof(struct in_addr) + OPTSIZ);
#undef OPTSIZ
    while (p >= ip_srcrt.route) {
        *q++ = *p--;
    }
    *q = ip_srcrt.dst;
    return (m);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", ip_srcroute);
#endif

#if FW_VERSION < 201
void ip_stripoptions(struct mbuf *m, struct mbuf *mopt) {
    s32 i;
    struct ip *ip = mtod(m, struct ip *);
    u8 *opts;
    s32 olen;

    olen = ((ip->ip_hl_v & 0xF) << 2) - sizeof(struct ip);
    opts = (u8 *)(ip + 1);
    i = m->m_len - (sizeof(struct ip) + olen);
    func_0002C9B8(opts + olen, opts, (u32)i);
    m->m_len -= olen;
    if (m->m_flags & M_PKTHDR) {
        m->m_pkthdr.len -= olen;
    }
    ip->ip_len -= olen;
    ip->ip_hl_v = (ip->ip_hl_v & 0xF0) | (sizeof(struct ip) >> 2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void ip_stripoptions(struct mbuf *m, struct mbuf *mopt) {
    s32 i;
    struct ip *ip = mtod(m, struct ip *);
    u8 *opts;
    s32 olen;

    olen = ((ip->ip_hl_v & 0xF) << 2) - sizeof(struct ip);
    opts = (u8 *)(ip + 1);
    i = m->m_len - (sizeof(struct ip) + olen);
    sceNetBcopy(opts + olen, opts, (u32)i);
    m->m_len -= olen;
    if (m->m_flags & M_PKTHDR) {
        m->m_pkthdr.len -= olen;
    }
    ip->ip_len -= olen;
    ip->ip_hl_v = (ip->ip_hl_v & 0xF0) | (sizeof(struct ip) >> 2);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", ip_stripoptions);
#endif

#if FW_VERSION == 100
union mbuf_pkthdr_ipo {
    struct {
        struct ifnet *rcvif;
        s32 len;
        void *aux;
    } pkthdr;
    char databuf[16];
};
#define MPKTHDR_IPO(m) (((union mbuf_pkthdr_ipo *)&(m)->m_pkthdr)->pkthdr)
#define MGETHDR_IPO(m, how, type) do { \
    (m) = sceNetMallocInternal(MSIZE); \
    if (m) { \
        (m)->m_type = (type); \
        (m)->m_data = (u8 *)&(m)->m_ext; \
        (m)->m_next = NULL; \
        (m)->m_nextpkt = NULL; \
        (m)->m_flags = M_PKTHDR; \
        MPKTHDR_IPO(m).aux = NULL; \
    } \
} while (0)

struct ip_bf {
    u8 ip_hl:4, ip_v:4;
    u8 ip_tos;
    s16 ip_len;
    u16 ip_id;
    s16 ip_off;
    u8 ip_ttl;
    u8 ip_p;
    u16 ip_sum;
    struct in_addr ip_src, ip_dst;
} __attribute__((packed));

s32 ip_output(struct mbuf *m0, ...) {
    struct ip *ip, *mhip;
    struct ifnet *ifp;
    struct mbuf *m = m0;
    s32 hlen = sizeof(struct ip);
    s32 len, off, error = 0;
    struct route iproute;
    struct sockaddr_in *dst;
    struct in_ifaddr *ia;
    __builtin_va_list ap;
    struct mbuf *opt;
    struct route *ro;
    s32 flags;
    struct ip_moptions *imo;
    s32 *mtu_p;
    s32 mtu;

    __builtin_va_start(ap, m0);
    opt = __builtin_va_arg(ap, struct mbuf *);
    ro = __builtin_va_arg(ap, struct route *);
    flags = __builtin_va_arg(ap, s32);
    imo = __builtin_va_arg(ap, struct ip_moptions *);
    if (flags & 0x4)
        mtu_p = __builtin_va_arg(ap, s32 *);
    else
        mtu_p = NULL;
    __builtin_va_end(ap);

    if (opt) {
        m = ip_insertoptions(m, opt, &len);
        hlen = len;
    }
    ip = mtod(m, struct ip *);

    if ((flags & (0x1 | 0x2)) == 0) {
        ((struct ip_bf *)ip)->ip_v = 4;
        ip->ip_off &= 0x4000;
        ip->ip_id = htons(ip_id_seq++);
        ((struct ip_bf *)ip)->ip_hl = hlen >> 2;
        D_0002D960.ips_localout++;
    } else {
        hlen = (ip->ip_hl_v & 0x0F) << 2;
    }

    if (ro == 0) {
        ro = &iproute;
        memset(ro, 0, sizeof(*ro));
    }
    dst = (struct sockaddr_in *)&ro->ro_dst;

    if (ro->ro_rt && ((ro->ro_rt->rt_flags & RTF_UP) == 0 ||
                      dst->sin_addr.s_addr != ip->ip_dst.s_addr)) {
        RTFREE(ro->ro_rt);
        ro->ro_rt = (struct rtentry *)0;
    }
    if (ro->ro_rt == 0) {
        dst->sin_family = AF_INET;
        dst->sin_len = sizeof(*dst);
        dst->sin_addr = ip->ip_dst;
    }

    if (flags & 0x10) {
        if ((ia = (struct in_ifaddr *)ifa_ifwithladdr((struct sockaddr *)dst)) == 0) {
            D_0002D960.ips_noroute++;
            error = 0x72;
            goto bad;
        }
        ifp = ia->ia_ifa.ifa_ifp;
        mtu = ifp->if_mtu;
        ip->ip_ttl = 1;
    } else {
        if (ro->ro_rt == 0)
            rtalloc(ro);
        if (ro->ro_rt == 0) {
            D_0002D960.ips_noroute++;
            error = 0x76;
            goto bad;
        }
        ia = (struct in_ifaddr *)ro->ro_rt->rt_ifa;
        ifp = ro->ro_rt->rt_ifp;
        if ((mtu = ro->ro_rt->rt_rmx.rmx_mtu) == 0)
            mtu = ifp->if_mtu;
        ro->ro_rt->rt_use++;
        if (ro->ro_rt->rt_flags & RTF_GATEWAY)
            dst = (struct sockaddr_in *)ro->ro_rt->rt_gateway;
    }

    if (((ip->ip_dst.s_addr & htonl(0xF0000000)) == htonl(0xE0000000)) ||
        (ip->ip_dst.s_addr == htonl(0xFFFFFFFF))) {
        struct in_multi *inm;

        m->m_flags |= (ip->ip_dst.s_addr == htonl(0xFFFFFFFF)) ? 0x100 : 0x200;
        dst = (struct sockaddr_in *)&ro->ro_dst;

        if (imo != NULL) {
            ip->ip_ttl = imo->imo_multicast_ttl;
            if (imo->imo_multicast_ifp != NULL) {
                ifp = imo->imo_multicast_ifp;
                mtu = ifp->if_mtu;
            }
        } else {
            ip->ip_ttl = 1;
        }

        if (((m->m_flags & 0x200) && (ifp->if_flags & IFF_MULTICAST) == 0) ||
            ((m->m_flags & 0x100) && (ifp->if_flags & 0x2) == 0)) {
            D_0002D960.ips_noroute++;
            error = 0x72;
            goto bad;
        }

        if (ip->ip_src.s_addr == htonl(0)) {
            struct ifaddr *ifa;
            for (ifa = ifp->if_addrlist.tqh_first; ifa && ifa->ifa_addr->sa_family != AF_INET; ifa = ifa->ifa_list.tqe_next)
                continue;
            if (ifa == NULL) {
                error = 0x7D;
                goto bad;
            }
            ip->ip_src = ((struct in_ifaddr *)ifa)->ia_addr.sin_addr;
        }

        {
            struct in_ifaddr *ia;
            IFP_TO_IA(ifp, ia);
            if (ia == NULL)
                inm = NULL;
            else
                for (inm = ia->ia_multiaddrs.lh_first;
                     inm != NULL && inm->inm_addr.s_addr != ip->ip_dst.s_addr;
                     inm = inm->inm_list.le_next)
                    continue;
        }
        if (inm != NULL && (imo == NULL || imo->imo_multicast_loop)) {
            ip_mloopback(ifp, m, dst);
        }

        if (ip->ip_ttl == 0 || (ifp->if_flags & 0x8) != 0)
            goto bad;

        goto sendit;
    }

    if (ip->ip_src.s_addr == htonl(0))
        ip->ip_src = ia->ia_addr.sin_addr;

    if ((ip->ip_src.s_addr & htonl(0xF0000000)) == htonl(0xE0000000)) {
        D_0002D960.ips_odropped++;
        error = 0x7D;
        goto bad;
    }

    if (in_broadcast(dst->sin_addr, ifp)) {
        if ((ifp->if_flags & 0x2) == 0) {
            error = 0x7D;
            goto bad;
        }
        if ((flags & 0x20) == 0) {
            error = 0xD;
            goto bad;
        }
        if ((u16)ip->ip_len > ifp->if_mtu) {
            error = 0x7A;
            goto bad;
        }
        m->m_flags |= 0x100;
    } else {
        m->m_flags &= ~0x100;
    }

sendit:
    if ((flags & 0x400) && ro->ro_rt && (ro->ro_rt->rt_rmx.rmx_locks & 1) == 0)
        ip->ip_off |= 0x4000;

    if ((u16)ip->ip_len <= mtu) {
        ip->ip_len = htons((u16)ip->ip_len);
        ip->ip_off = htons((u16)ip->ip_off);
        ip->ip_sum = 0;
        ip->ip_sum = in_cksum(m, hlen);
        error = (*ifp->if_output)(ifp, m, (struct sockaddr *)dst, ro->ro_rt);
        goto done;
    }

    if (ip->ip_off & 0x4000) {
        if (flags & 0x4)
            *mtu_p = mtu;
        error = 0x7A;
        D_0002D960.ips_cantfrag++;
        goto bad;
    }

    len = (mtu - hlen) & ~7;
    if (len < 8) {
        error = 0x7A;
        goto bad;
    }

    {
        s32 mhlen, firstlen = len;
        struct mbuf **mnext = &m->m_nextpkt;
        s32 nfrags = 0;

        m0 = m;
        mhlen = sizeof(struct ip);
        for (off = hlen + len; off < (u16)ip->ip_len; off += len) {
            s32 max_linkhdr;
            MGETHDR_IPO(m, M_DONTWAIT, MT_HEADER);
            if (m == 0) {
                D_0002D960.ips_odropped++;
                error = 0x69;
                goto sendorfree;
            }
            *mnext = m;
            mnext = &m->m_nextpkt;
            sceNetIfhandle_lib_5FB31C72(&max_linkhdr, NULL, NULL, NULL);
            m->m_data += max_linkhdr;
            mhip = mtod(m, struct ip *);
            memcpy(mhip, ip, sizeof(struct ip));
            m->m_flags |= m0->m_flags & (0x100 | 0x200);
            if (hlen > sizeof(struct ip)) {
                mhlen = ip_optcopy(ip, mhip) + sizeof(struct ip);
                ((struct ip_bf *)mhip)->ip_hl = mhlen >> 2;
            }
            m->m_len = mhlen;
            mhip->ip_off = ((off - hlen) >> 3) + (ip->ip_off & ~0x2000);
            if (ip->ip_off & 0x2000)
                mhip->ip_off |= 0x2000;
            if (off + len >= (u16)ip->ip_len)
                len = (u16)ip->ip_len - off;
            else
                mhip->ip_off |= 0x2000;
            mhip->ip_len = htons((u16)(len + mhlen));
            m->m_next = sceNetMCopym(m0, off, len, M_DONTWAIT);
            if (m->m_next == 0) {
                D_0002D960.ips_odropped++;
                error = 0x69;
                goto sendorfree;
            }
            MPKTHDR_IPO(m).rcvif = (struct ifnet *)0;
            MPKTHDR_IPO(m).len = mhlen + len;
            mhip->ip_off = htons((u16)mhip->ip_off);
            mhip->ip_sum = 0;
            mhip->ip_sum = in_cksum(m, mhlen);
            D_0002D960.ips_ofragments++;
            nfrags++;
        }

        m = m0;
        sceNetMAdj(m, hlen + firstlen - (u16)ip->ip_len);
        MPKTHDR_IPO(m).len = hlen + firstlen;
        ip->ip_len = htons((u16)MPKTHDR_IPO(m).len);
        ip->ip_off = htons((u16)(ip->ip_off | 0x2000));
        ip->ip_sum = 0;
        ip->ip_sum = in_cksum(m, hlen);

    sendorfree:
        {
            s32 s = _sce_pspnet_spllock();
            if (ifp->if_snd.ifq_maxlen - ifp->if_snd.ifq_len < nfrags)
                error = 0x69;
            _sce_pspnet_splunlock(s);
        }
        for (m = m0; m; m = m0) {
            m0 = m->m_nextpkt;
            m->m_nextpkt = 0;
            if (error == 0)
                error = (*ifp->if_output)(ifp, m, (struct sockaddr *)dst, ro->ro_rt);
            else
                sceNetMFreem(m);
        }
        if (error == 0)
            D_0002D960.ips_fragmented++;
    }

done:
    if (ro == &iproute && (flags & 0x10) == 0 && ro->ro_rt) {
        RTFREE(ro->ro_rt);
        ro->ro_rt = 0;
    }
    return (error);

bad:
    sceNetMFreem(m);
    goto done;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", ip_output);
#endif

#if FW_VERSION < 201
struct mbuf *ip_insertoptions(struct mbuf *m, struct mbuf *opt, s32 *phlen) {
    struct ipoption *p = mtod(opt, struct ipoption *);
    struct mbuf *n;
    struct ip *ip = mtod(m, struct ip *);
    u32 optlen;
    s32 max_linkhdr;

    optlen = opt->m_len - sizeof(p->ipopt_dst);
    if (optlen + (u16)ip->ip_len > 0xFFFF)
        return (m);
    if (p->ipopt_dst.s_addr != __builtin_allegrex_wsbw(0))
        ip->ip_dst = p->ipopt_dst;
    if (m->m_flags & M_EXT || m->m_data - optlen < (u8 *)&m->m_ext) {
        n = sceNetMallocInternal(MSIZE);
        if (n == 0)
            return (m);
        n->m_type = MT_HEADER;
        n->m_flags = M_PKTHDR;
        n->m_data = (u8 *)&n->m_ext;
        n->m_nextpkt = NULL;
        n->m_pkthdr.aux = NULL;
        n->m_pkthdr.len = m->m_pkthdr.len + optlen;
        m->m_len -= sizeof(struct ip);
        m->m_data += sizeof(struct ip);
        n->m_next = m;
        m = n;
        m->m_len = optlen + sizeof(struct ip);
        sceNetIfhandle_lib_5FB31C72(&max_linkhdr, NULL, NULL, NULL);
        m->m_data += max_linkhdr;
        func_0002C9B8((char *)ip, mtod(m, char *), sizeof(struct ip));
    } else {
        m->m_data -= optlen;
        m->m_len += optlen;
        m->m_pkthdr.len += optlen;
        func_0002C864(mtod(m, char *), ip, sizeof(struct ip));
    }
    ip = mtod(m, struct ip *);
    func_0002C9B8((char *)p->ipopt_list, (char *)(ip + 1), (u32)optlen);
    *phlen = sizeof(struct ip) + optlen;
    ip->ip_len += optlen;
    return (m);
}
#else
struct mbuf *ip_insertoptions(struct mbuf *m, struct mbuf *opt, s32 *phlen) {
    struct ipoption *p = mtod(opt, struct ipoption *);
    struct mbuf *n;
    struct ip *ip = mtod(m, struct ip *);
    u32 optlen;
    s32 max_linkhdr;

    optlen = opt->m_len - sizeof(p->ipopt_dst);
    if (optlen + (u16)ip->ip_len > 0xFFFF)
        return (m);
    if (p->ipopt_dst.s_addr != __builtin_allegrex_wsbw(0))
        ip->ip_dst = p->ipopt_dst;
    if (m->m_flags & M_EXT || m->m_data - optlen < (u8 *)&m->m_ext) {
        n = sceNetMallocInternal(MSIZE);
        if (n == 0)
            return (m);
        n->m_type = MT_HEADER;
        n->m_flags = M_PKTHDR;
        n->m_data = (u8 *)&n->m_ext;
        n->m_nextpkt = NULL;
        n->m_pkthdr.aux = NULL;
        n->m_pkthdr.len = m->m_pkthdr.len + optlen;
        m->m_len -= sizeof(struct ip);
        m->m_data += sizeof(struct ip);
        n->m_next = m;
        m = n;
        m->m_len = optlen + sizeof(struct ip);
        sceNetIfhandle_lib_5FB31C72(&max_linkhdr, NULL, NULL, NULL);
        m->m_data += max_linkhdr;
        sceNetBcopy((char *)ip, mtod(m, char *), sizeof(struct ip));
    } else {
        m->m_data -= optlen;
        m->m_len += optlen;
        m->m_pkthdr.len += optlen;
        sceNetMemmove(mtod(m, char *), ip, sizeof(struct ip));
    }
    ip = mtod(m, struct ip *);
    sceNetBcopy((char *)p->ipopt_list, (char *)(ip + 1), (u32)optlen);
    *phlen = sizeof(struct ip) + optlen;
    ip->ip_len += optlen;
    return (m);
}
#endif

#if FW_VERSION < 201
s32 ip_optcopy(struct ip *ip, struct ip *jp) {
    u8 *cp, *dp;
    s32 opt, optlen, cnt;

    cp = (u8 *)(ip + 1);
    dp = (u8 *)(jp + 1);
    cnt = ((ip->ip_hl_v & 0xF) << 2) - sizeof(struct ip);
    for (; cnt > 0; cnt -= optlen, cp += optlen) {
        opt = cp[0];
        if (opt == 0) { /* IPOPT_EOL */
            break;
        }
        if (opt == 1) { /* IPOPT_NOP */
            *dp++ = 1;
            optlen = 1;
            continue;
        }
        optlen = cp[1];
        if (optlen > cnt) {
            optlen = cnt;
        }
        if (opt & 0x80) { /* IPOPT_COPIED */
            func_0002C9B8(cp, dp, (u32)optlen);
            dp += optlen;
        }
    }
    for (optlen = dp - (u8 *)(jp + 1); optlen & 0x3; optlen++) {
        *dp++ = 0;
    }
    return optlen;
}
#else
s32 ip_optcopy(struct ip *ip, struct ip *jp) {
    u8 *cp, *dp;
    s32 opt, optlen, cnt;

    cp = (u8 *)(ip + 1);
    dp = (u8 *)(jp + 1);
    cnt = ((ip->ip_hl_v & 0xF) << 2) - sizeof(struct ip);
    for (; cnt > 0; cnt -= optlen, cp += optlen) {
        opt = cp[0];
        if (opt == 0) { /* IPOPT_EOL */
            break;
        }
        if (opt == 1) { /* IPOPT_NOP */
            *dp++ = 1;
            optlen = 1;
            continue;
        }
        optlen = cp[1];
        if (optlen > cnt) {
            optlen = cnt;
        }
        if (opt & 0x80) { /* IPOPT_COPIED */
            sceNetBcopy(cp, dp, (u32)optlen);
            dp += optlen;
        }
    }
    for (optlen = dp - (u8 *)(jp + 1); optlen & 0x3; optlen++) {
        *dp++ = 0;
    }
    return optlen;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_0001788C);
#endif

#if FW_VERSION < 201
s32 ip_ctloutput(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **mp) {
    struct inpcb *inp = (struct inpcb *)so->so_pcb;
    struct mbuf *m = *mp;
    s32 optval = 0;
    s32 error = 0;

    if (level != 0) {
        error = 0x16;
        if (op == 1 && *mp)
            (void)sceNetMFree(*mp);
    } else switch (op) {
    case 1:
        switch (optname) {
        case 1:
            return (ip_pcbopts(&inp->inp_options, m));
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 20:
            if (m == NULL || m->m_len != sizeof(s32))
                error = 0x16;
            else {
                optval = *mtod(m, s32 *);
                switch (optname) {
                case 3:
                    inp->inp_ip.ip_tos = optval;
                    break;
                case 4:
                    inp->inp_ip.ip_ttl = optval;
                    break;
#define OPTSET(bit) \
    if (optval) \
        inp->inp_flags |= bit; \
    else \
        inp->inp_flags &= ~bit;
                case 5:
                    OPTSET(0x1);
                    break;
                case 6:
                    OPTSET(0x2);
                    break;
                case 7:
                    OPTSET(0x4);
                    break;
                case 20:
                    OPTSET(0x80);
                    break;
                }
            }
            break;
#undef OPTSET
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            error = ip_setmoptions(optname, &inp->inp_moptions, m);
            break;
        case 19:
            if (m == 0 || m->m_len != sizeof(s32))
                error = 0x16;
            else {
                optval = *mtod(m, s32 *);
                switch (optval) {
                case 0:
                case 1:
                    inp->inp_flags &= ~(0x20);
                    break;
                case 2:
                    inp->inp_flags |= 0x20;
                    break;
                default:
                    error = 0x16;
                    break;
                }
            }
            break;
        default:
            error = 0x6D;
            break;
        }
        if (m)
            (void)sceNetMFree(m);
        break;
    case 0:
        switch (optname) {
        case 1:
        case 8:
            *mp = m = sceNetMGet(0, 4);
            if (m == NULL) {
                error = 0x69;
                break;
            }
            if (inp->inp_options) {
                m->m_len = inp->inp_options->m_len;
                func_0002C9B8(mtod(inp->inp_options, char *), mtod(m, char *), (u32)m->m_len);
            } else
                m->m_len = 0;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 20:
        case 21:
            *mp = m = sceNetMGet(0, 4);
            if (m == NULL) {
                error = 0x69;
                break;
            }
            m->m_len = sizeof(s32);
            switch (optname) {
            case 3:
                optval = inp->inp_ip.ip_tos;
                break;
            case 4:
                optval = inp->inp_ip.ip_ttl;
                break;
            case 21:
                optval = inp->inp_errormtu;
                break;
#define OPTBIT(bit) (inp->inp_flags & bit ? 1 : 0)
            case 5:
                optval = OPTBIT(0x1);
                break;
            case 6:
                optval = OPTBIT(0x2);
                break;
            case 7:
                optval = OPTBIT(0x4);
                break;
            case 20:
                optval = OPTBIT(0x80);
                break;
            }
            *mtod(m, s32 *) = optval;
            break;
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            error = ip_getmoptions(optname, inp->inp_moptions, mp);
            break;
        case 19:
            *mp = m = sceNetMGet(0, 4);
            if (m == NULL) {
                error = 0x69;
                break;
            }
            m->m_len = sizeof(s32);
            if (inp->inp_flags & 0x20)
                optval = 2;
            else
                optval = 0;
            *mtod(m, s32 *) = optval;
            break;
        default:
            error = 0x6D;
            break;
        }
        break;
    }
    return (error);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 ip_ctloutput(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **mp) {
    struct inpcb *inp = (struct inpcb *)so->so_pcb;
    struct mbuf *m = *mp;
    s32 optval = 0;
    s32 error = 0;

    if (level != 0) {
        error = 0x16;
        if (op == 1 && *mp)
            (void)sceNetMFree(*mp);
    } else switch (op) {
    case 1:
        switch (optname) {
        case 1:
            return (ip_pcbopts(&inp->inp_options, m));
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 20:
            if (m == NULL || m->m_len != sizeof(s32))
                error = 0x16;
            else {
                optval = *mtod(m, s32 *);
                switch (optname) {
                case 3:
                    inp->inp_ip.ip_tos = optval;
                    break;
                case 4:
                    inp->inp_ip.ip_ttl = optval;
                    break;
#define OPTSET(bit) \
    if (optval) \
        inp->inp_flags |= bit; \
    else \
        inp->inp_flags &= ~bit;
                case 5:
                    OPTSET(0x1);
                    break;
                case 6:
                    OPTSET(0x2);
                    break;
                case 7:
                    OPTSET(0x4);
                    break;
                case 20:
                    OPTSET(0x80);
                    break;
                }
            }
            break;
#undef OPTSET
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            error = ip_setmoptions(optname, &inp->inp_moptions, m);
            break;
        case 19:
            if (m == 0 || m->m_len != sizeof(s32))
                error = 0x16;
            else {
                optval = *mtod(m, s32 *);
                switch (optval) {
                case 0:
                case 1:
                    inp->inp_flags &= ~(0x20);
                    break;
                case 2:
                    inp->inp_flags |= 0x20;
                    break;
                default:
                    error = 0x16;
                    break;
                }
            }
            break;
        default:
            error = 0x6D;
            break;
        }
        if (m)
            (void)sceNetMFree(m);
        break;
    case 0:
        switch (optname) {
        case 1:
        case 8:
            *mp = m = sceNetMGet(0, 4);
            if (m == NULL) {
                error = 0x69;
                break;
            }
            if (inp->inp_options) {
                m->m_len = inp->inp_options->m_len;
                sceNetBcopy(mtod(inp->inp_options, char *), mtod(m, char *), (u32)m->m_len);
            } else
                m->m_len = 0;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 20:
        case 21:
            *mp = m = sceNetMGet(0, 4);
            if (m == NULL) {
                error = 0x69;
                break;
            }
            m->m_len = sizeof(s32);
            switch (optname) {
            case 3:
                optval = inp->inp_ip.ip_tos;
                break;
            case 4:
                optval = inp->inp_ip.ip_ttl;
                break;
            case 21:
                optval = inp->inp_errormtu;
                break;
#define OPTBIT(bit) (inp->inp_flags & bit ? 1 : 0)
            case 5:
                optval = OPTBIT(0x1);
                break;
            case 6:
                optval = OPTBIT(0x2);
                break;
            case 7:
                optval = OPTBIT(0x4);
                break;
            case 20:
                optval = OPTBIT(0x80);
                break;
            }
            *mtod(m, s32 *) = optval;
            break;
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            error = ip_getmoptions(optname, inp->inp_moptions, mp);
            break;
        case 19:
            *mp = m = sceNetMGet(0, 4);
            if (m == NULL) {
                error = 0x69;
                break;
            }
            m->m_len = sizeof(s32);
            if (inp->inp_flags & 0x20)
                optval = 2;
            else
                optval = 0;
            *mtod(m, s32 *) = optval;
            break;
        default:
            error = 0x6D;
            break;
        }
        break;
    }
    return (error);
}
#endif

#if FW_VERSION < 201
s32 ip_pcbopts(struct mbuf **pcbopt, struct mbuf *m) {
    s32 cnt, optlen;
    u8 *cp;
    u8 opt;

    if (*pcbopt)
        (void)sceNetMFree(*pcbopt);
    *pcbopt = 0;
    if (m == (struct mbuf *)0 || m->m_len == 0) {
        if (m)
            (void)sceNetMFree(m);
        return (0);
    }
    if (m->m_len % sizeof(s32))
        goto bad;
    if (m->m_data + m->m_len + sizeof(struct in_addr) >= (u8 *)&m->m_pkthdr + MLEN)
        goto bad;
    cnt = m->m_len;
    m->m_len += sizeof(struct in_addr);
    cp = mtod(m, u8 *) + sizeof(struct in_addr);
    func_0002C864(cp, mtod(m, u8 *), (u32)cnt);
    bzero_i(mtod(m, u8 *), sizeof(struct in_addr));

    for (; cnt > 0; cnt -= optlen, cp += optlen) {
        opt = cp[0];
        if (opt == 0)
            break;
        if (opt == 1)
            optlen = 1;
        else {
            if (cnt < 1 + sizeof(*cp))
                goto bad;
            optlen = cp[1];
            if (optlen < 1 + sizeof(*cp) || optlen > cnt)
                goto bad;
        }
        switch (opt) {
        default:
            break;
        case 0x83:
        case 0x89:
            if (optlen < 4 - 1 + sizeof(struct in_addr))
                goto bad;
            m->m_len -= sizeof(struct in_addr);
            cnt -= sizeof(struct in_addr);
            optlen -= sizeof(struct in_addr);
            cp[1] = optlen;
            func_0002C9B8((char *)&cp[2 + 1], mtod(m, char *), sizeof(struct in_addr));
            func_0002C864(&cp[2 + 1], (char *)(&cp[2 + 1] + sizeof(struct in_addr)),
                          (u32)cnt + sizeof(struct in_addr));
            break;
        }
    }
    if (m->m_len > 40 + sizeof(struct in_addr))
        goto bad;
    *pcbopt = m;
    return (0);

bad:
    (void)sceNetMFree(m);
    return (0x16);
}
#endif

#if FW_VERSION == 201
s32 ip_pcbopts(struct mbuf **pcbopt, struct mbuf *m) {
    s32 cnt, optlen;
    u8 *cp;
    u8 opt;

    if (*pcbopt)
        (void)sceNetMFree(*pcbopt);
    *pcbopt = 0;
    if (m == (struct mbuf *)0 || m->m_len == 0) {
        if (m)
            (void)sceNetMFree(m);
        return (0);
    }
    if (m->m_len % sizeof(s32))
        goto bad;
    if (m->m_data + m->m_len + sizeof(struct in_addr) >= (u8 *)&m->m_pkthdr + MLEN)
        goto bad;
    cnt = m->m_len;
    m->m_len += sizeof(struct in_addr);
    cp = mtod(m, u8 *) + sizeof(struct in_addr);
    sceNetMemmove(cp, mtod(m, u8 *), (u32)cnt);
    bzero_i(mtod(m, u8 *), sizeof(struct in_addr));

    for (; cnt > 0; cnt -= optlen, cp += optlen) {
        opt = cp[0];
        if (opt == 0)
            break;
        if (opt == 1)
            optlen = 1;
        else {
            if (cnt < 1 + sizeof(*cp))
                goto bad;
            optlen = cp[1];
            if (optlen < 1 + sizeof(*cp) || optlen > cnt)
                goto bad;
        }
        switch (opt) {
        default:
            break;
        case 0x83:
        case 0x89:
            if (optlen < 4 - 1 + sizeof(struct in_addr))
                goto bad;
            m->m_len -= sizeof(struct in_addr);
            cnt -= sizeof(struct in_addr);
            optlen -= sizeof(struct in_addr);
            cp[1] = optlen;
            sceNetBcopy((char *)&cp[2 + 1], mtod(m, char *), sizeof(struct in_addr));
            sceNetMemmove(&cp[2 + 1], (char *)(&cp[2 + 1] + sizeof(struct in_addr)),
                          (u32)cnt + sizeof(struct in_addr));
            break;
        }
    }
    if (m->m_len > 40 + sizeof(struct in_addr))
        goto bad;
    *pcbopt = m;
    return (0);

bad:
    (void)sceNetMFree(m);
    return (0x16);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", ip_pcbopts);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 ip_setmoptions(s32 optname, struct ip_moptions **imop, struct mbuf *m) {
    s32 error = 0;
    u8 loop;
    s32 i;
    struct in_addr addr;
    struct ip_mreq *mreq;
    struct ifnet *ifp;
    struct ip_moptions *imo = *imop;
    struct route ro;
    struct sockaddr_in *dst;

    if (imo == NULL) {
        imo = (struct ip_moptions *)sceNetMallocInternal(sizeof(*imo));
        if (imo == NULL)
            return (0x69);
        *imop = imo;
        imo->imo_multicast_ifp = NULL;
        imo->imo_multicast_ttl = 1;
        imo->imo_multicast_loop = 1;
        imo->imo_num_memberships = 0;
    }

    switch (optname) {
    case 9:
        if (m == NULL || m->m_len != sizeof(struct in_addr)) {
            error = 0x16;
            break;
        }
        addr = *(mtod(m, struct in_addr *));
        if (addr.s_addr == __builtin_allegrex_wsbw(0)) {
            imo->imo_multicast_ifp = NULL;
            break;
        }
        INADDR_TO_IFP(addr, ifp);
        if (ifp == NULL || (ifp->if_flags & IFF_MULTICAST) == 0) {
            error = 0x7D;
            break;
        }
        imo->imo_multicast_ifp = ifp;
        break;
    case 10:
        if (m == NULL || m->m_len != 1) {
            error = 0x16;
            break;
        }
        imo->imo_multicast_ttl = *(mtod(m, u8 *));
        break;
    case 11:
        if (m == NULL || m->m_len != 1 ||
            (loop = *(mtod(m, u8 *))) > 1) {
            error = 0x16;
            break;
        }
        imo->imo_multicast_loop = loop;
        break;
    case 12:
        if (m == NULL || m->m_len != sizeof(struct ip_mreq)) {
            error = 0x16;
            break;
        }
        mreq = mtod(m, struct ip_mreq *);
        if (!IN_MULTICAST(mreq->imr_multiaddr.s_addr)) {
            error = 0x16;
            break;
        }
        if (mreq->imr_interface.s_addr == __builtin_allegrex_wsbw(0)) {
            bzero_i((char *)&ro, sizeof(ro));
            ro.ro_rt = NULL;
            dst = (struct sockaddr_in *)&ro.ro_dst;
            dst->sin_len = sizeof(*dst);
            dst->sin_family = AF_INET;
            dst->sin_addr = mreq->imr_multiaddr;
            rtalloc(&ro);
            if (ro.ro_rt == NULL) {
                error = 0x7D;
                break;
            }
            ifp = ro.ro_rt->rt_ifp;
            rtfree(ro.ro_rt);
        } else {
            INADDR_TO_IFP(mreq->imr_interface, ifp);
        }
        if (ifp == NULL || (ifp->if_flags & IFF_MULTICAST) == 0) {
            error = 0x7D;
            break;
        }
        for (i = 0; i < imo->imo_num_memberships; ++i) {
            if (imo->imo_membership[i]->inm_ifp == ifp &&
                imo->imo_membership[i]->inm_addr.s_addr == mreq->imr_multiaddr.s_addr)
                break;
        }
        if (i < imo->imo_num_memberships) {
            error = 0x70;
            break;
        }
        if (i == 20) {
            error = 0x81;
            break;
        }
        if ((imo->imo_membership[i] = func_00012108(&mreq->imr_multiaddr, ifp)) == NULL) {
            error = 0x69;
            break;
        }
        ++imo->imo_num_memberships;
        break;
    case 13:
        if (m == NULL || m->m_len != sizeof(struct ip_mreq)) {
            error = 0x16;
            break;
        }
        mreq = mtod(m, struct ip_mreq *);
        if (!IN_MULTICAST(mreq->imr_multiaddr.s_addr)) {
            error = 0x16;
            break;
        }
        if (mreq->imr_interface.s_addr == __builtin_allegrex_wsbw(0))
            ifp = NULL;
        else {
            INADDR_TO_IFP(mreq->imr_interface, ifp);
            if (ifp == NULL) {
                error = 0x7D;
                break;
            }
        }
        for (i = 0; i < imo->imo_num_memberships; ++i) {
            if ((ifp == NULL || imo->imo_membership[i]->inm_ifp == ifp) &&
                imo->imo_membership[i]->inm_addr.s_addr == mreq->imr_multiaddr.s_addr)
                break;
        }
        if (i == imo->imo_num_memberships) {
            error = 0x7D;
            break;
        }
        in_delmulti(imo->imo_membership[i]);
        for (++i; i < imo->imo_num_memberships; ++i)
            imo->imo_membership[i - 1] = imo->imo_membership[i];
        --imo->imo_num_memberships;
        break;
    default:
        error = 0x5F;
        break;
    }

    if (imo->imo_multicast_ifp == NULL &&
        imo->imo_multicast_ttl == 1 &&
        imo->imo_multicast_loop == 1 &&
        imo->imo_num_memberships == 0) {
        sceNetFreeInternal(*imop);
        *imop = NULL;
    }
    return (error);
}
#endif

#if FW_VERSION < 151
s32 ip_setmoptions(s32 optname, struct ip_moptions **imop, struct mbuf *m) {
    s32 error = 0;
    u8 loop;
    s32 i;
    struct in_addr addr;
    struct ip_mreq *mreq;
    struct ifnet *ifp;
    struct ip_moptions *imo = *imop;
    struct route ro;
    struct sockaddr_in *dst;

    if (imo == NULL) {
        imo = (struct ip_moptions *)sceNetMallocInternal(sizeof(*imo));
        if (imo == NULL)
            return (0x69);
        *imop = imo;
        imo->imo_multicast_ifp = NULL;
        imo->imo_multicast_ttl = 1;
        imo->imo_multicast_loop = 1;
        imo->imo_num_memberships = 0;
    }

    switch (optname) {
    case 9:
        if (m == NULL || m->m_len != sizeof(struct in_addr)) {
            error = 0x16;
            break;
        }
        addr = *(mtod(m, struct in_addr *));
        if (addr.s_addr == __builtin_allegrex_wsbw(0)) {
            imo->imo_multicast_ifp = NULL;
            break;
        }
        INADDR_TO_IFP(addr, ifp);
        if (ifp == NULL || (ifp->if_flags & IFF_MULTICAST) == 0) {
            error = 0x7D;
            break;
        }
        imo->imo_multicast_ifp = ifp;
        break;
    case 10:
        if (m == NULL || m->m_len != 1) {
            error = 0x16;
            break;
        }
        imo->imo_multicast_ttl = *(mtod(m, u8 *));
        break;
    case 11:
        if (m == NULL || m->m_len != 1 ||
            (loop = *(mtod(m, u8 *))) > 1) {
            error = 0x16;
            break;
        }
        imo->imo_multicast_loop = loop;
        break;
    case 12:
        if (m == NULL || m->m_len != sizeof(struct ip_mreq)) {
            error = 0x16;
            break;
        }
        mreq = mtod(m, struct ip_mreq *);
        if (!IN_MULTICAST(mreq->imr_multiaddr.s_addr)) {
            error = 0x16;
            break;
        }
        if (mreq->imr_interface.s_addr == __builtin_allegrex_wsbw(0)) {
            bzero_i((char *)&ro, sizeof(ro));
            ro.ro_rt = NULL;
            dst = (struct sockaddr_in *)&ro.ro_dst;
            dst->sin_len = sizeof(*dst);
            dst->sin_family = AF_INET;
            dst->sin_addr = mreq->imr_multiaddr;
            rtalloc(&ro);
            if (ro.ro_rt == NULL) {
                error = 0x7D;
                break;
            }
            ifp = ro.ro_rt->rt_ifp;
            rtfree(ro.ro_rt);
        } else {
            INADDR_TO_IFP(mreq->imr_interface, ifp);
        }
        if (ifp == NULL || (ifp->if_flags & IFF_MULTICAST) == 0) {
            error = 0x7D;
            break;
        }
        for (i = 0; i < imo->imo_num_memberships; ++i) {
            if (imo->imo_membership[i]->inm_ifp == ifp &&
                imo->imo_membership[i]->inm_addr.s_addr == mreq->imr_multiaddr.s_addr)
                break;
        }
        if (i < imo->imo_num_memberships) {
            error = 0x70;
            break;
        }
        if (i == 20) {
            error = 0x81;
            break;
        }
        if ((imo->imo_membership[i] = in_addmulti(&mreq->imr_multiaddr, ifp)) == NULL) {
            error = 0x69;
            break;
        }
        ++imo->imo_num_memberships;
        break;
    case 13:
        if (m == NULL || m->m_len != sizeof(struct ip_mreq)) {
            error = 0x16;
            break;
        }
        mreq = mtod(m, struct ip_mreq *);
        if (!IN_MULTICAST(mreq->imr_multiaddr.s_addr)) {
            error = 0x16;
            break;
        }
        if (mreq->imr_interface.s_addr == __builtin_allegrex_wsbw(0))
            ifp = NULL;
        else {
            INADDR_TO_IFP(mreq->imr_interface, ifp);
            if (ifp == NULL) {
                error = 0x7D;
                break;
            }
        }
        for (i = 0; i < imo->imo_num_memberships; ++i) {
            if ((ifp == NULL || imo->imo_membership[i]->inm_ifp == ifp) &&
                imo->imo_membership[i]->inm_addr.s_addr == mreq->imr_multiaddr.s_addr)
                break;
        }
        if (i == imo->imo_num_memberships) {
            error = 0x7D;
            break;
        }
        in_delmulti(imo->imo_membership[i]);
        for (++i; i < imo->imo_num_memberships; ++i)
            imo->imo_membership[i - 1] = imo->imo_membership[i];
        --imo->imo_num_memberships;
        break;
    default:
        error = 0x5F;
        break;
    }

    if (imo->imo_multicast_ifp == NULL &&
        imo->imo_multicast_ttl == 1 &&
        imo->imo_multicast_loop == 1 &&
        imo->imo_num_memberships == 0) {
        sceNetFreeInternal(*imop);
        *imop = NULL;
    }
    return (error);
}
#endif

#if FW_VERSION >= 282
s32 ip_setmoptions(s32 optname, struct ip_moptions **imop, struct mbuf *m) {
    s32 error = 0;
    u8 loop;
    s32 i;
    struct in_addr addr;
    struct ip_mreq *mreq;
    struct ifnet *ifp;
    struct ip_moptions *imo = *imop;
    struct route ro;
    struct sockaddr_in *dst;

    if (imo == NULL) {
        imo = (struct ip_moptions *)sceNetMallocInternal(sizeof(*imo));
        if (imo == NULL)
            return (0x69);
        *imop = imo;
        imo->imo_multicast_ifp = NULL;
        imo->imo_multicast_ttl = 1;
        imo->imo_multicast_loop = 1;
        imo->imo_num_memberships = 0;
    }

    switch (optname) {
    case 9:
        if (m == NULL || m->m_len != sizeof(struct in_addr)) {
            error = 0x16;
            break;
        }
        addr = *(mtod(m, struct in_addr *));
        if (addr.s_addr == __builtin_allegrex_wsbw(0)) {
            imo->imo_multicast_ifp = NULL;
            break;
        }
        INADDR_TO_IFP(addr, ifp);
        if (ifp == NULL || (ifp->if_flags & IFF_MULTICAST) == 0) {
            error = 0x7D;
            break;
        }
        imo->imo_multicast_ifp = ifp;
        break;
    case 10:
        if (m == NULL || m->m_len != 1) {
            error = 0x16;
            break;
        }
        imo->imo_multicast_ttl = *(mtod(m, u8 *));
        break;
    case 11:
        if (m == NULL || m->m_len != 1 ||
            (loop = *(mtod(m, u8 *))) > 1) {
            error = 0x16;
            break;
        }
        imo->imo_multicast_loop = loop;
        break;
    case 12:
        if (m == NULL || m->m_len != sizeof(struct ip_mreq)) {
            error = 0x16;
            break;
        }
        mreq = mtod(m, struct ip_mreq *);
        if (!IN_MULTICAST(mreq->imr_multiaddr.s_addr)) {
            error = 0x16;
            break;
        }
        if (mreq->imr_interface.s_addr == __builtin_allegrex_wsbw(0)) {
            bzero_i((char *)&ro, sizeof(ro));
            ro.ro_rt = NULL;
            dst = (struct sockaddr_in *)&ro.ro_dst;
            dst->sin_len = sizeof(*dst);
            dst->sin_family = AF_INET;
            dst->sin_addr = mreq->imr_multiaddr;
            rtalloc(&ro);
            if (ro.ro_rt == NULL) {
                error = 0x7D;
                break;
            }
            ifp = ro.ro_rt->rt_ifp;
            rtfree(ro.ro_rt);
        } else {
            INADDR_TO_IFP(mreq->imr_interface, ifp);
        }
        if (ifp == NULL || (ifp->if_flags & IFF_MULTICAST) == 0) {
            error = 0x7D;
            break;
        }
        for (i = 0; i < imo->imo_num_memberships; ++i) {
            if (imo->imo_membership[i]->inm_ifp == ifp &&
                imo->imo_membership[i]->inm_addr.s_addr == mreq->imr_multiaddr.s_addr)
                break;
        }
        if (i < imo->imo_num_memberships) {
            error = 0x70;
            break;
        }
        if (i == 20) {
            error = 0x81;
            break;
        }
        if ((imo->imo_membership[i] = func_00012478(&mreq->imr_multiaddr, ifp)) == NULL) {
            error = 0x69;
            break;
        }
        ++imo->imo_num_memberships;
        break;
    case 13:
        if (m == NULL || m->m_len != sizeof(struct ip_mreq)) {
            error = 0x16;
            break;
        }
        mreq = mtod(m, struct ip_mreq *);
        if (!IN_MULTICAST(mreq->imr_multiaddr.s_addr)) {
            error = 0x16;
            break;
        }
        if (mreq->imr_interface.s_addr == __builtin_allegrex_wsbw(0))
            ifp = NULL;
        else {
            INADDR_TO_IFP(mreq->imr_interface, ifp);
            if (ifp == NULL) {
                error = 0x7D;
                break;
            }
        }
        for (i = 0; i < imo->imo_num_memberships; ++i) {
            if ((ifp == NULL || imo->imo_membership[i]->inm_ifp == ifp) &&
                imo->imo_membership[i]->inm_addr.s_addr == mreq->imr_multiaddr.s_addr)
                break;
        }
        if (i == imo->imo_num_memberships) {
            error = 0x7D;
            break;
        }
        in_delmulti(imo->imo_membership[i]);
        for (++i; i < imo->imo_num_memberships; ++i)
            imo->imo_membership[i - 1] = imo->imo_membership[i];
        --imo->imo_num_memberships;
        break;
    default:
        error = 0x5F;
        break;
    }

    if (imo->imo_multicast_ifp == NULL &&
        imo->imo_multicast_ttl == 1 &&
        imo->imo_multicast_loop == 1 &&
        imo->imo_num_memberships == 0) {
        sceNetFreeInternal(*imop);
        *imop = NULL;
    }
    return (error);
}
#endif

s32 ip_getmoptions(s32 optname, struct ip_moptions *imo, struct mbuf **mp) {
    u8 *ttl;
    u8 *loop;
    struct in_addr *addr;
    struct in_ifaddr *ia;

    *mp = sceNetMGet(0, 4);
    if (*mp == NULL)
        return (0x69);

    switch (optname) {
    case 9:
        addr = mtod(*mp, struct in_addr *);
        (*mp)->m_len = sizeof(struct in_addr);
        if (imo == NULL || imo->imo_multicast_ifp == NULL)
            *addr = zeroin_addr;
        else {
            IFP_TO_IA(imo->imo_multicast_ifp, ia);
            *addr = ia ? ia->ia_addr.sin_addr : zeroin_addr;
        }
        return (0);
    case 10:
        ttl = mtod(*mp, u8 *);
        (*mp)->m_len = 1;
        *ttl = imo ? imo->imo_multicast_ttl : 1;
        return (0);
    case 11:
        loop = mtod(*mp, u8 *);
        (*mp)->m_len = 1;
        *loop = imo ? imo->imo_multicast_loop : 1;
        return (0);
    default:
        return (0x5F);
    }
}

void ip_mloopback(struct ifnet *ifp, struct mbuf *m, struct sockaddr_in *dst) {
    struct ip *ip;
    struct mbuf *copym;

    copym = sceNetMCopym(m, 0, 1000000000, 1);
    if (copym != NULL && (copym->m_flags & M_EXT || copym->m_len < SSIZEOF(struct ip)))
        copym = sceNetMPullup(copym, sizeof(struct ip));
    if (copym != NULL) {
        ip = mtod(copym, struct ip *);
        ip->ip_len = (u16)__builtin_allegrex_wsbh(ip->ip_len);
        ip->ip_off = (u16)__builtin_allegrex_wsbh(ip->ip_off);
        ip->ip_sum = 0;
        ip->ip_sum = in_cksum(copym, (ip->ip_hl_v & 0xF) << 2);
        (void)looutput(ifp, copym, (struct sockaddr *)dst, NULL);
    }
}

#if FW_VERSION < 250
s32 ip_optlen(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x4C);
    if (p != NULL && *(s32 *)((u8 *)p + 0xC) != 0) {
        return *(s32 *)((u8 *)p + 0xC);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", ip_optlen);
#endif

void ip_freemoptions(struct ip_moptions *imo) {
    s32 i;
    if (imo != NULL) {
        for (i = 0; i < imo->imo_num_memberships; i++) {
            in_delmulti(imo->imo_membership[i]);
        }
        sceNetFreeInternal(imo);
    }
}

#if FW_VERSION < 250
void icmp_error(struct mbuf *n, s32 type, s32 code, u32 dest, struct ifnet *destifp)
{
	struct ip *oip = mtod(n, struct ip *), *nip;
	unsigned oiplen = (oip->ip_hl_v & 0xf) << 2;
	struct icmp *icp;
	struct mbuf *m;
	unsigned icmplen, mblen;

	if (type != ICMP_REDIRECT)
		D_0002DA50.icps_error++;

	if (n->m_flags & M_DECRYPTED)
		goto freeit;
	if (oip->ip_off &~ (IP_MF|IP_DF))
		goto freeit;
	if (oip->ip_p == IPPROTO_ICMP && type != ICMP_REDIRECT &&
	  n->m_len >= oiplen + ICMP_MINLEN &&
	  !ICMP_INFOTYPE(((struct icmp *)((char *)oip + oiplen))->icmp_type)) {
		D_0002DA50.icps_oldicmp++;
		goto freeit;
	}

	if (n->m_flags & (M_BCAST|M_MCAST))
		goto freeit;

	if (icmp_ratelimit(&oip->ip_src, type, code)) {
		goto freeit;
	}

	icmplen = oiplen + min(D_0002C270, oip->ip_len - oiplen);

	mblen = 0;
	for (m = n; m && (mblen < icmplen); m = m->m_next)
		mblen += m->m_len;
	icmplen = min(mblen, icmplen);

	if (icmplen + ICMP_MINLEN > MCLBYTES)
		icmplen = MCLBYTES - ICMP_MINLEN;

	m = sceNetMGethdr(M_DONTWAIT, MT_HEADER);
	if (m && (icmplen + ICMP_MINLEN > MHLEN)) {
		MCLGET(m, M_DONTWAIT);
		if ((m->m_flags & M_EXT) == 0) {
			sceNetMFreem(m);
			m = NULL;
		}
	}
	if (m == NULL)
		goto freeit;
	m->m_len = icmplen + ICMP_MINLEN;
	if ((m->m_flags & M_EXT) == 0)
		MH_ALIGN(m, m->m_len);
	icp = mtod(m, struct icmp *);
	D_0002DA50.icps_outhist[type]++;
	icp->icmp_type = type;
	if (type == ICMP_REDIRECT)
		*(u32 *)&icp->icmp_pmvoid = dest;
	else {
		*(u32 *)&icp->icmp_pmvoid = 0;
		if (type == ICMP_PARAMPROB) {
			*(u8 *)&icp->icmp_pmvoid = code;
			code = 0;
		} else if (type == ICMP_UNREACH &&
		    code == ICMP_UNREACH_NEEDFRAG && destifp)
			icp->icmp_nextmtu = htons(destifp->if_mtu);
	}

	oip->ip_off = htons(oip->ip_off);
	oip->ip_len = htons(oip->ip_len);
	icp->icmp_code = code;
	sceNetMCopydata(n, 0, icmplen, (char *)&icp->icmp_ip);
	nip = &icp->icmp_ip;

	m->m_data -= sizeof(struct ip);
	m->m_len += sizeof(struct ip);
	m->m_pkthdr.len = m->m_len;
	m->m_pkthdr.rcvif = n->m_pkthdr.rcvif;
	nip = mtod(m, struct ip *);

	((struct ip_hlv *)nip)->ip_hl = sizeof(struct ip) >> 2;
	nip->ip_tos = 0;
	nip->ip_len = m->m_len;
	nip->ip_off = 0;
	nip->ip_p = IPPROTO_ICMP;
	nip->ip_src = oip->ip_src;
	nip->ip_dst = oip->ip_dst;
	icmp_reflect(m);

freeit:
	sceNetMFreem(n);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", icmp_error);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00018B28);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00018640);
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
void func_000192B8(struct mbuf *m, ...) {
    struct icmp *icp;
    struct ip *ip;
    s32 icmplen;
    s32 i;
    struct in_ifaddr *ia;
    void (*ctlfunc)(s32, struct sockaddr *, void *);
    s32 code;
    s32 hlen;
    s32 proto;
    va_list ap;

    va_start(ap, m);
    hlen = va_arg(ap, s32);
    proto = va_arg(ap, s32);
    va_end(ap);

    ip = mtod(m, struct ip *);
    icmplen = ip->ip_len - hlen;
    if (icmplen < ICMP_MINLEN) {
        D_0002DA50.icps_tooshort++;
        goto freeit;
    }
    i = hlen + min(icmplen, 36);
    if (m->m_len < i && (m = sceNetMPullup(m, i)) == 0) {
        D_0002DA50.icps_tooshort++;
        return;
    }
    ip = mtod(m, struct ip *);
    m->m_len -= hlen;
    m->m_data += hlen;
    icp = mtod(m, struct icmp *);
    if (in_cksum(m, icmplen)) {
        D_0002DA50.icps_checksum++;
        goto freeit;
    }
    m->m_len += hlen;
    m->m_data -= hlen;

    if (icp->icmp_type > ICMP_MAXTYPE) {
        goto raw;
    }
    D_0002DA50.icps_inhist[icp->icmp_type]++;
    code = icp->icmp_code;
    switch (icp->icmp_type) {
    case ICMP_UNREACH:
        switch (code) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
            code += 8;
            break;
        case 4:
            code = 5;
            break;
        case 6:
        case 9:
        case 11:
            code = 8;
            break;
        case 7:
        case 8:
        case 10:
        case 12:
            code = 9;
            break;
        default:
            goto badcode;
        }
        goto deliver;

    case 11: /* ICMP_TIMXCEED */
        if (code > 1) {
            goto badcode;
        }
        code += 18;
        goto deliver;

    case ICMP_PARAMPROB:
        if (code > 1) {
            goto badcode;
        }
        code = 20;
        goto deliver;

    case 4: /* ICMP_SOURCEQUENCH */
        if (code == 0) {
            code = 4;
            goto deliver;
        }
        goto badcode;
    deliver:
        if (icmplen < (u32)36 || icmplen < (s32)(8 + ((icp->icmp_ip.ip_hl_v & 0xf) << 2) + 8) ||
            (icp->icmp_ip.ip_hl_v & 0xf) < (sizeof(struct ip) >> 2)) {
            D_0002DA50.icps_badlen++;
            goto freeit;
        }
        if (IN_MULTICAST(icp->icmp_ip.ip_dst.s_addr)) {
            goto badcode;
        }
        icp->icmp_ip.ip_len = ntohs(icp->icmp_ip.ip_len);
        D_0002E834.sin_addr = icp->icmp_ip.ip_dst;
        ctlfunc = inetsw[ip_protox[icp->icmp_ip.ip_p]].pr_ctlinput;
        if (ctlfunc) {
            (*ctlfunc)(code, (struct sockaddr *)&D_0002E834, (void *)&icp->icmp_ip);
        }
        break;

    badcode:
        D_0002DA50.icps_badcode++;
        break;

    case 8: /* ICMP_ECHO */
        icp->icmp_type = 0;
        goto reflect;

    case 13: /* ICMP_TSTAMP */
        if (icmplen < (u32)20) {
            D_0002DA50.icps_badlen++;
            break;
        }
        icp->icmp_type = 14;
        icp->icmp_rtime = iptime();
        icp->icmp_ttime = icp->icmp_rtime;
        goto reflect;

    case 17: /* ICMP_MASKREQ */
        if (D_0002C5B4 == 0) {
            break;
        }
        if (icmplen < 12) {
            D_0002DA50.icps_badlen++;
            break;
        }
        if (ip->ip_dst.s_addr == INADDR_BROADCAST || ip->ip_dst.s_addr == __builtin_allegrex_wsbw(0)) {
            D_0002E844.sin_addr = ip->ip_src;
        } else {
            D_0002E844.sin_addr = ip->ip_dst;
        }
        ia = ifatoia(ifaof_ifpforaddr((struct sockaddr *)&D_0002E844, m->m_pkthdr.rcvif));
        if (ia == 0) {
            break;
        }
        icp->icmp_type = 18;
        icp->icmp_mask = ia->ia_sockmask.sin_addr.s_addr;
        if (ip->ip_src.s_addr == __builtin_allegrex_wsbw(0)) {
            if (ia->ia_ifp->if_flags & IFF_BROADCAST) {
                ip->ip_src = ia->ia_broadaddr.sin_addr;
            } else if (ia->ia_ifp->if_flags & IFF_POINTOPOINT) {
                ip->ip_src = ia->ia_dstaddr.sin_addr;
            }
        }
    reflect:
        D_0002DA50.icps_reflect++;
        D_0002DA50.icps_outhist[icp->icmp_type]++;
        icmp_reflect(m);
        return;

    case ICMP_REDIRECT:
        if (code > 3) {
            goto badcode;
        }
        if (icmplen < (u32)36 || icmplen < (s32)(8 + ((icp->icmp_ip.ip_hl_v & 0xf) << 2) + 8) ||
            (icp->icmp_ip.ip_hl_v & 0xf) < (sizeof(struct ip) >> 2)) {
            D_0002DA50.icps_badlen++;
            break;
        }
        D_0002E854.sin_addr = ip->ip_src;
        D_0002E844.sin_addr = icp->icmp_gwaddr;
        D_0002E834.sin_addr = icp->icmp_ip.ip_dst;
        rtredirect((struct sockaddr *)&D_0002E834, (struct sockaddr *)&D_0002E844,
                   (struct sockaddr *)0, 6, (struct sockaddr *)&D_0002E854, (struct rtentry **)0);
        pfctlinput(15, (struct sockaddr *)&D_0002E834);
        break;

    case 0:
    case 9:
    case 10:
    case 14:
    case 15:
    case 16:
    case 18:
    default:
        break;
    }

raw:
    rip_input(m, hlen, proto);
    return;

freeit:
    sceNetMFreem(m);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000192B8);
#endif
#endif

#if FW_VERSION < 271
void icmp_reflect(struct mbuf *m)
{
	struct ip *ip = mtod(m, struct ip *);
	struct in_ifaddr *ia;
	struct ifaddr *ifa;
	struct sockaddr_in *sin = 0;
	struct in_addr t;
	struct mbuf *opts = 0;
	int optlen = ((ip->ip_hl_v & 0xf) << 2) - sizeof(struct ip);

	if (!in_canforward(ip->ip_src) &&
	    ((ip->ip_src.s_addr & IN_CLASSA_NET) !=
	     htonl(IN_LOOPBACKNET << IN_CLASSA_NSHIFT))) {
		sceNetMFreem(m);
		goto done;
	}
	t = ip->ip_dst;
	ip->ip_dst = ip->ip_src;

	INADDR_TO_IA(t, ia);

	if (ia == NULL && (m->m_pkthdr.rcvif->if_flags & IFF_BROADCAST)) {
		for (ifa = m->m_pkthdr.rcvif->if_addrlist.tqh_first;
		    ifa != NULL; ifa = ifa->ifa_list.tqe_next) {
			if (ifa->ifa_addr->sa_family != AF_INET)
				continue;
			if (in_hosteq(t,ifatoia(ifa)->ia_broadaddr.sin_addr)) {
				ia = ifatoia(ifa);
				break;
			}
		}
	}

	if (ia)
		sin = &ia->ia_addr;

	D_0002E844.sin_addr = t;

	if (sin == (struct sockaddr_in *)0) {
		struct sockaddr_in sin_dst;
		struct route icmproute;
		int errornum;

		sin_dst.sin_family = AF_INET;
		sin_dst.sin_len = sizeof(struct sockaddr_in);
		sin_dst.sin_addr = ip->ip_dst;
		bzero_i(&icmproute, sizeof(icmproute));
		errornum = 0;
		sin = in_selectsrc(&sin_dst, &icmproute, 0, NULL, &errornum);

		if (icmproute.ro_rt)
			RTFREE(icmproute.ro_rt);

		if (sin) {
			t = sin->sin_addr;
			sin = (struct sockaddr_in *)0;
			INADDR_TO_IA(t, ia);
			while (ia) {
				if (ia->ia_ifp == m->m_pkthdr.rcvif) {
					sin = &ia->ia_addr;
					break;
				}
				NEXT_IA_WITH_SAME_ADDR(ia);
			}
		}
	}

	if (sin == (struct sockaddr_in *)0) {
		for (ifa = m->m_pkthdr.rcvif->if_addrlist.tqh_first;
		     ifa != NULL; ifa = ifa->ifa_list.tqe_next) {
			if (ifa->ifa_addr->sa_family != AF_INET)
				continue;
			sin = &(ifatoia(ifa)->ia_addr);
			break;
		}
	}

	if (sin == (struct sockaddr_in *)0)
		for (ia = in_ifaddrhead.tqh_first; ia != NULL;
		    ia = ia->ia_list.tqe_next) {
			if (ia->ia_ifp->if_flags & IFF_LOOPBACK)
				continue;
			sin = &ia->ia_addr;
			break;
		}

	if (sin == (struct sockaddr_in *)0) {
		sceNetMFreem(m);
		goto done;
	}

	ip->ip_src = sin->sin_addr;
	ip->ip_ttl = MAXTTL;

	if (optlen > 0) {
		u8 *cp;
		int opt, cnt;
		u32 len;

		cp = (u8 *) (ip + 1);
		if ((opts = ip_srcroute()) == 0 &&
		    (opts = sceNetMGethdr(M_DONTWAIT, MT_HEADER))) {
			opts->m_len = sizeof(struct in_addr);
			*mtod(opts, struct in_addr *) = zeroin_addr;
		}
		if (opts) {
		    for (cnt = optlen; cnt > 0; cnt -= len, cp += len) {
			    opt = cp[IPOPT_OPTVAL];
			    if (opt == IPOPT_EOL)
				    break;
			    if (opt == IPOPT_NOP)
				    len = 1;
			    else {
				    if (cnt < SCMP(IPOPT_OLEN + sizeof(*cp)))
					    break;
				    len = cp[IPOPT_OLEN];
				    if (len < SCMP(IPOPT_OLEN + sizeof(*cp)) ||
				        SCMP(len) > cnt)
					    break;
			    }

			    if (opt == IPOPT_RR || opt == IPOPT_TS ||
				opt == IPOPT_SECURITY) {
				    bcopy((char *)cp,
					mtod(opts, char *) + opts->m_len, len);
				    opts->m_len += len;
			    }
		    }

		    if ((cnt = opts->m_len % 4) != 0) {
			    for (; cnt < 4; cnt++) {
				    *(mtod(opts, char *) + opts->m_len) =
					IPOPT_EOL;
				    opts->m_len++;
			    }
		    }
		}

		ip->ip_len -= optlen;
		((struct ip_hlv *)ip)->ip_hl = sizeof(struct ip) >> 2;
		m->m_len -= optlen;
		if (m->m_flags & M_PKTHDR)
			m->m_pkthdr.len -= optlen;
		optlen += sizeof(struct ip);
		bcopy((char *)ip + optlen, (char *)(ip + 1),
			 (unsigned)(m->m_len - sizeof(struct ip)));
	}
	m->m_flags &= ~(M_BCAST|M_MCAST);
	icmp_send(m, opts);
done:
	if (opts)
		(void)sceNetMFree(opts);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00018A90);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", icmp_reflect);
#endif

void icmp_send(struct mbuf *m, struct mbuf *opts) {
    struct ip *ip = mtod(m, struct ip *);
    s32 hlen;
    struct icmp *icp;

    hlen = (ip->ip_hl_v & 0xF) << 2;
    m->m_data += hlen;
    m->m_len -= hlen;
    icp = mtod(m, struct icmp *);
    icp->icmp_cksum = 0;
    icp->icmp_cksum = in_cksum(m, ip->ip_len - hlen);
    m->m_data -= hlen;
    m->m_len += hlen;
    (void)ip_output(m, opts, NULL, 0, NULL);
}

u32 iptime(void) {
    struct timeval atv;
    u32 t;
    _sce_pspnet_microtime(&atv);
    t = (atv.tv_sec % (24 * 60 * 60)) * 1000 + atv.tv_usec / 1000;
    return __builtin_allegrex_wsbw(t);
}

s32 icmp_sysctl(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen) {
    s32 arg, error;

    if (namelen != 1) {
        return 20; /* ENOTDIR */
    }
    switch (name[0]) {
    case 1: /* ICMPCTL_MASKREPL */
        error = sysctl_int(oldp, oldlenp, newp, newlen, &D_0002C5B4);
        break;
    case 3: /* ICMPCTL_RETURNDATABYTES */
        arg = D_0002C270;
        error = sysctl_int(oldp, oldlenp, newp, newlen, &arg);
        if (error) {
            break;
        }
        if ((arg >= 8) || (arg <= 512)) {
            D_0002C270 = arg;
        } else {
            error = 22;
        }
        break;
    case 4: /* ICMPCTL_ERRPPSLIMIT */
        error = sysctl_int(oldp, oldlenp, newp, newlen, &D_0002C1E8);
        break;
    case 5: /* SCE: icmpstat */
        error = sysctl_rdstruct(oldp, oldlenp, newp, &D_0002DA50, 0x170);
        break;
    default:
        error = 109; /* ENOPROTOOPT */
        break;
    }
    return error;
}

#if FW_VERSION < 151
void icmp_mtudisc(struct icmp *icp, struct in_addr faddr) {
    struct SceNetInetKeyNode *mc;
    struct sockaddr *dst = (struct sockaddr *)&D_0002E834;
    struct rtentry *rt;
    u32 mtu = (u16)__builtin_allegrex_wsbh(icp->icmp_nextmtu);
    s32 error;

    rt = rtalloc1(dst, 1);
    if (rt == 0)
        return;

    if ((rt->rt_flags & RTF_HOST) == 0) {
        struct rtentry *nrt;

        error = rtrequest(1, dst, (struct sockaddr *)rt->rt_gateway, (struct sockaddr *)0,
                          RTF_GATEWAY | RTF_HOST | RTF_DYNAMIC, &nrt);
        if (error) {
            rtfree(rt);
            rtfree(nrt);
            return;
        }
        nrt->rt_rmx = rt->rt_rmx;
        rtfree(rt);
        rt = nrt;
    }
    error = rt_timer_add(rt, icmp_mtudisc_timeout, ip_mtudisc_timeout_q);
    if (error) {
        rtfree(rt);
        return;
    }

    if (mtu == 0) {
        s32 i = 0;

        mtu = icp->icmp_ip.ip_len;
        if (rt->rt_rmx.rmx_mtu < mtu && rt->rt_rmx.rmx_mtu != 0)
            mtu -= ((icp->icmp_ip.ip_hl_v & 0xF) << 2);
        if (mtu == 0) {
            mtu = rt->rt_rmx.rmx_mtu;
            if (mtu == 0)
                mtu = rt->rt_ifp->if_mtu;
        }
        for (i = 0; i < 14U; i++)
            if (mtu > D_0002E864[i]) {
                mtu = D_0002E864[i];
                break;
            }
    }

    if ((rt->rt_rmx.rmx_locks & 0x1) == 0) {
        if (mtu < 296 || mtu > rt->rt_ifp->if_mtu)
            rt->rt_rmx.rmx_locks |= 0x1;
        else if (rt->rt_rmx.rmx_mtu > mtu || rt->rt_rmx.rmx_mtu == 0)
            rt->rt_rmx.rmx_mtu = mtu;
    }

    if (rt)
        rtfree(rt);

    for (mc = D_0002C5B8.lh_first; mc != NULL; mc = mc->next)
        (*(void (*)(struct in_addr))mc->key)(faddr);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
void icmp_mtudisc(struct icmp *icp, struct in_addr faddr) {
    struct SceNetInetKeyNode *mc;
    struct sockaddr *dst = (struct sockaddr *)&D_0002E834;
    struct rtentry *rt;
    u32 mtu = (u16)__builtin_allegrex_wsbh(icp->icmp_nextmtu);
    s32 error;

    rt = rtalloc1(dst, 1);
    if (rt == 0)
        return;

    if ((rt->rt_flags & RTF_HOST) == 0) {
        struct rtentry *nrt;

        error = rtrequest(1, dst, (struct sockaddr *)rt->rt_gateway, (struct sockaddr *)0,
                          RTF_GATEWAY | RTF_HOST | RTF_DYNAMIC, &nrt);
        if (error) {
            rtfree(rt);
            rtfree(nrt);
            return;
        }
        nrt->rt_rmx = rt->rt_rmx;
        rtfree(rt);
        rt = nrt;
    }
    error = rt_timer_add(rt, icmp_mtudisc_timeout, ip_mtudisc_timeout_q);
    if (error) {
        rtfree(rt);
        return;
    }

    if (mtu == 0) {
        s32 i = 0;

        mtu = icp->icmp_ip.ip_len;
        if (rt->rt_rmx.rmx_mtu < mtu && rt->rt_rmx.rmx_mtu != 0)
            mtu -= ((icp->icmp_ip.ip_hl_v & 0xF) << 2);
        if (mtu == 0) {
            mtu = rt->rt_rmx.rmx_mtu;
            if (mtu == 0)
                mtu = rt->rt_ifp->if_mtu;
        }
        for (i = 0; i < 14U; i++)
            if (mtu > D_0002CA64[i]) {
                mtu = D_0002CA64[i];
                break;
            }
    }

    if ((rt->rt_rmx.rmx_locks & 0x1) == 0) {
        if (mtu < 296 || mtu > rt->rt_ifp->if_mtu)
            rt->rt_rmx.rmx_locks |= 0x1;
        else if (rt->rt_rmx.rmx_mtu > mtu || rt->rt_rmx.rmx_mtu == 0)
            rt->rt_rmx.rmx_mtu = mtu;
    }

    if (rt)
        rtfree(rt);

    for (mc = D_0002C5B8.lh_first; mc != NULL; mc = mc->next)
        (*(void (*)(struct in_addr))mc->key)(faddr);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", icmp_mtudisc);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000195E0(s32 mtu, s32 dir) {
    s32 i;

    for (i = 0; i < 12U; i++)
        if (mtu >= mtu_table[i])
            break;

    if (dir < 0) {
        if (i == 0) {
            return 0;
        } else {
            return mtu_table[i - 1];
        }
    } else {
        if (mtu_table[i] == 0) {
            return 0;
        } else if (mtu > mtu_table[i]) {
            return mtu_table[i];
        } else {
            return mtu_table[i + 1];
        }
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000195E0);
#endif

#if FW_VERSION < 151
s32 ip_next_mtu(s32 mtu, s32 dir) {
    s32 i;

    for (i = 0; i < 12U; i++)
        if (mtu >= mtu_table[i])
            break;

    if (dir < 0) {
        if (i == 0) {
            return 0;
        } else {
            return mtu_table[i - 1];
        }
    } else {
        if (mtu_table[i] == 0) {
            return 0;
        } else if (mtu > mtu_table[i]) {
            return mtu_table[i];
        } else {
            return mtu_table[i + 1];
        }
    }
}
#endif

#if FW_VERSION < 282
s32 icmp_ratelimit(const struct in_addr *dst, s32 type, s32 code) {
    return 0;
}
#else
s32 func_00019A98(const struct in_addr *dst, s32 type, s32 code) {
    return 0;
}
#endif

void icmp_mtudisc_callback_register(void *key) {
    struct SceNetInetKeyNode *p;
    for (p = D_0002C5B8.lh_first; p != NULL; p = p->next) {
        if (p->key == key) {
            return;
        }
    }
    p = sceNetMallocInternal(sizeof(*p));
    if (p != NULL) {
        p->key = key;
        if ((p->next = (&D_0002C5B8)->lh_first) != NULL) {
            (&D_0002C5B8)->lh_first->prev = &p->next;
        }
        (&D_0002C5B8)->lh_first = p;
        p->prev = &(&D_0002C5B8)->lh_first;
    }
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00019BCC);
#endif

#if FW_VERSION < 201
void func_0001A49C(void) {
    D_0002C270 = 8;
    D_0002C5B4 = 0;
    func_0002C94C(&D_0002DA50, 0, 0x170);
    __builtin_memset(&D_0002E834, 0, sizeof(D_0002E834));
    D_0002E834.sin_len = sizeof(struct sockaddr_in);
    D_0002E834.sin_family = AF_INET;
    __builtin_memset(&D_0002E844, 0, sizeof(D_0002E844));
    D_0002E844.sin_len = sizeof(struct sockaddr_in);
    D_0002E844.sin_family = AF_INET;
    __builtin_memset(&D_0002E854, 0, sizeof(D_0002E854));
    D_0002E854.sin_len = sizeof(struct sockaddr_in);
    D_0002E854.sin_family = AF_INET;
    D_0002C5B8.lh_first = NULL;
}
#endif

#if FW_VERSION < 282
void icmp_mtudisc_timeout(struct rtentry *rt) {
    s32 flags = rt->rt_flags;
    if ((flags & (RTF_HOST | RTF_DYNAMIC)) != (RTF_HOST | RTF_DYNAMIC)) {
        if (!(rt->rt_rmx.rmx_locks & RTV_MTU)) {
            rt->rt_rmx.rmx_mtu = 0;
        }
    } else {
        rtrequest(RTM_DELETE, rt->rt_nodes[0].rn_key, rt->rt_gateway, rt->rt_nodes[0].rn_mask, flags, NULL);
    }
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_000197EC);
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
#define IN_LOCAL_GROUP_100(i) (((u32)(i) & __builtin_allegrex_wsbw(0xffffff00)) == __builtin_allegrex_wsbw(0xe0000000))
#define INADDR_ALLHOSTS_100 __builtin_allegrex_wsbw(0xe0000001)
#define IN_CLASSA_NET_100 __builtin_allegrex_wsbw(0xff000000)

union mbuf_dat_1a5a4 {
    struct {
        struct ifnet *rcvif;
    } pkthdr;
    char databuf[16];
};

static __inline struct router_info *rti_find_100(struct ifnet *ifp) {
    struct router_info *rti;
    for (rti = rti_head; rti != NULL; rti = rti->rti_next) {
        if (rti->rti_ifp == ifp)
            return rti;
    }
    rti = (struct router_info *)sceNetMallocInternal(sizeof(struct router_info));
    if (rti == NULL)
        return NULL;
    rti->rti_ifp = ifp;
    rti->rti_type = 2;
    rti->rti_next = rti_head;
    rti_head = rti;
    return rti;
}

void func_0001A5A4(struct mbuf *m, ...) {
    s32 proto;
    s32 iphlen;
    struct ifnet *ifp = ((union mbuf_dat_1a5a4 *)&m->m_pkthdr)->pkthdr.rcvif;
    struct ip *ip = mtod(m, struct ip *);
    struct igmp *igmp;
    s32 minlen;
    struct in_multi *inm;
    struct in_multistep step;
    struct router_info *rti;
    struct in_ifaddr *ia;
    u32 timer;
    va_list ap;

    va_start(ap, m);
    iphlen = va_arg(ap, s32);
    proto = va_arg(ap, s32);
    va_end(ap);

    ++igmp_stat.igps_rcv_total;

    minlen = iphlen + 8;
    if (ip->ip_len < minlen) {
        ++igmp_stat.igps_rcv_tooshort;
        sceNetMFreem(m);
        return;
    }
    if (((m->m_flags & 1) && (ip->ip_src.s_addr & IN_CLASSA_NET_100) == 0) ||
        m->m_len < minlen) {
        if ((m = sceNetMPullup(m, minlen)) == 0) {
            ++igmp_stat.igps_rcv_tooshort;
            return;
        }
        ip = mtod(m, struct ip *);
    }

    m->m_data += iphlen;
    m->m_len -= iphlen;
    igmp = mtod(m, struct igmp *);
    if (in_cksum(m, ip->ip_len - iphlen)) {
        ++igmp_stat.igps_rcv_badsum;
        sceNetMFreem(m);
        return;
    }
    m->m_data -= iphlen;
    m->m_len += iphlen;

    switch (igmp->igmp_type) {
    case 0x11:
        ++igmp_stat.igps_rcv_queries;
        if (ifp->if_flags & IFF_LOOPBACK)
            break;
        if (igmp->igmp_code == 0) {
            rti = rti_find_100(ifp);
            if (rti == NULL) {
                sceNetMFreem(m);
                return;
            }
            rti->rti_type = 1;
            rti->rti_age = 0;

            if (ip->ip_dst.s_addr != INADDR_ALLHOSTS_100) {
                ++igmp_stat.igps_rcv_badqueries;
                sceNetMFreem(m);
                return;
            }
            IN_FIRST_MULTI(step, inm);
            while (inm != NULL) {
                if (inm->inm_ifp == ifp &&
                    inm->inm_timer == 0 &&
                    !IN_LOCAL_GROUP_100(inm->inm_addr.s_addr)) {
                    inm->inm_state = 1;
                    inm->inm_timer = sceNetRand() % (10 * 5) + 1;
                    igmp_timers_are_running = 1;
                }
                IN_NEXT_MULTI(step, inm);
            }
        } else {
            if (!IN_MULTICAST(ip->ip_dst.s_addr)) {
                ++igmp_stat.igps_rcv_badqueries;
                sceNetMFreem(m);
                return;
            }
            timer = igmp->igmp_code * 5 / 10;
            if (timer == 0)
                timer = 1;

            IN_FIRST_MULTI(step, inm);
            while (inm != NULL) {
                if (inm->inm_ifp == ifp &&
                    !IN_LOCAL_GROUP_100(inm->inm_addr.s_addr) &&
                    (ip->ip_dst.s_addr == INADDR_ALLHOSTS_100 ||
                     ip->ip_dst.s_addr == inm->inm_addr.s_addr)) {
                    switch ((u32)inm->inm_state) {
                    case 1:
                        if (inm->inm_timer <= timer)
                            break;
                    case 2:
                    case 3:
                    case 5:
                        inm->inm_state = 1;
                        inm->inm_timer = sceNetRand() % timer + 1;
                        igmp_timers_are_running = 1;
                        break;
                    case 4:
                        inm->inm_state = 5;
                        break;
                    }
                }
                IN_NEXT_MULTI(step, inm);
            }
        }
        break;

    case 0x12:
        ++igmp_stat.igps_rcv_reports;
        if (ifp->if_flags & IFF_LOOPBACK)
            break;
        if (!IN_MULTICAST(igmp->igmp_group.s_addr) ||
            igmp->igmp_group.s_addr != ip->ip_dst.s_addr) {
            ++igmp_stat.igps_rcv_badreports;
            sceNetMFreem(m);
            return;
        }
        if ((ip->ip_src.s_addr & IN_CLASSA_NET_100) == 0) {
            IFP_TO_IA(ifp, ia);
            if (ia)
                ip->ip_src.s_addr = ia->ia_subnet;
        }
        {
            struct in_ifaddr *mia;
            IFP_TO_IA(ifp, mia);
            if (mia == NULL)
                inm = NULL;
            else
                for (inm = mia->ia_multiaddrs.lh_first; inm != NULL && inm->inm_addr.s_addr != igmp->igmp_group.s_addr; inm = inm->inm_list.le_next)
                    continue;
        }
        if (inm != NULL) {
            inm->inm_timer = 0;
            ++igmp_stat.igps_rcv_ourreports;
            switch ((u32)inm->inm_state) {
            case 2:
            case 3:
            case 5:
            case 4:
                inm->inm_state = 4;
                break;
            case 1:
                if (inm->inm_rti->rti_type == 1)
                    inm->inm_state = 3;
                else
                    inm->inm_state = 4;
                break;
            }
        }
        break;

    case 0x16:
        ++igmp_stat.igps_rcv_reports;
        if (ifp->if_flags & IFF_LOOPBACK)
            break;
        if (!IN_MULTICAST(igmp->igmp_group.s_addr) ||
            igmp->igmp_group.s_addr != ip->ip_dst.s_addr) {
            ++igmp_stat.igps_rcv_badreports;
            sceNetMFreem(m);
            return;
        }
        if ((ip->ip_src.s_addr & IN_CLASSA_NET_100) == 0) {
            IFP_TO_IA(ifp, ia);
            if (ia)
                ip->ip_src.s_addr = ia->ia_subnet;
        }
        {
            struct in_ifaddr *mia;
            IFP_TO_IA(ifp, mia);
            if (mia == NULL)
                inm = NULL;
            else
                for (inm = mia->ia_multiaddrs.lh_first; inm != NULL && inm->inm_addr.s_addr != igmp->igmp_group.s_addr; inm = inm->inm_list.le_next)
                    continue;
        }
        if (inm != NULL) {
            inm->inm_timer = 0;
            ++igmp_stat.igps_rcv_ourreports;
            switch ((u32)inm->inm_state) {
            case 1:
            case 2:
            case 5:
                inm->inm_state = 3;
                break;
            case 3:
            case 4:
                break;
            }
        }
        break;
    }

    rip_input(m, iphlen, proto);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_0001A5A4);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00019B24);

void func_00019C00(struct rtentry *rt) {
    s32 flags = rt->rt_flags;
    if ((flags & (RTF_HOST | RTF_DYNAMIC)) != (RTF_HOST | RTF_DYNAMIC)) {
        if (!(rt->rt_rmx.rmx_locks & RTV_MTU)) {
            rt->rt_rmx.rmx_mtu = 0;
        }
    } else {
        rtrequest(RTM_DELETE, rt->rt_nodes[0].rn_key, rt->rt_gateway, rt->rt_nodes[0].rn_mask, flags, NULL);
    }
}

INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_00019C5C);
#endif

void igmp_fasttimo(void) {
    struct in_multi *inm;
    struct in_multistep step;
    s32 s;

    if (!igmp_timers_are_running)
        return;
    s = _sce_pspnet_spllock();
    igmp_timers_are_running = 0;
    IN_FIRST_MULTI(step, inm);
    while (inm != NULL) {
        if (inm->inm_timer == 0) {
        } else if (--inm->inm_timer == 0) {
            if (inm->inm_state == 1) {
                if (inm->inm_rti->rti_type == 1)
                    igmp_sendpkt(inm, 0x12);
                else
                    igmp_sendpkt(inm, 0x16);
                inm->inm_state = 2;
            }
        } else {
            igmp_timers_are_running = 1;
        }
        IN_NEXT_MULTI(step, inm);
    }
    _sce_pspnet_splunlock(s);
}

void igmp_sendpkt(struct in_multi *inm, s32 type) {
    struct mbuf *m;
    struct igmp *igmp;
    struct ip *ip;
    struct ip_moptions imo;
    s32 max_linkhdr;

    m = sceNetMallocInternal(MSIZE);
    if (m == NULL)
        return;
    m->m_type = MT_HEADER;
    m->m_flags = M_PKTHDR;
    m->m_data = (u8 *)&m->m_ext;
    m->m_next = NULL;
    m->m_nextpkt = NULL;
    m->m_pkthdr.aux = NULL;
    sceNetIfhandle_lib_5FB31C72(&max_linkhdr, NULL, NULL, NULL);
    m->m_data += max_linkhdr;
    m->m_len = sizeof(struct ip) + 8;
    m->m_pkthdr.len = sizeof(struct ip) + 8;
    ip = mtod(m, struct ip *);
    ip->ip_tos = 0;
    ip->ip_len = sizeof(struct ip) + 8;
    ip->ip_off = 0;
    ip->ip_p = 2;
    ip->ip_src = zeroin_addr;
    ip->ip_dst = inm->inm_addr;

    m->m_data += sizeof(struct ip);
    m->m_len -= sizeof(struct ip);
    igmp = mtod(m, struct igmp *);
    igmp->igmp_type = type;
    igmp->igmp_code = 0;
    igmp->igmp_group = inm->inm_addr;
    igmp->igmp_cksum = 0;
    igmp->igmp_cksum = in_cksum(m, 8);
    m->m_data -= sizeof(struct ip);
    m->m_len += sizeof(struct ip);

    imo.imo_multicast_ifp = inm->inm_ifp;
    imo.imo_multicast_ttl = 1;
    imo.imo_multicast_loop = 0;
    ip_output(m, (struct mbuf *)0, (struct route *)0, 0, &imo);
    ++igmp_stat.igps_snd_reports;
}

#if FW_VERSION < 201
void func_0001B398(void) {
    func_0002C94C(&igmp_stat, 0, 0x48);
    igmp_timers_are_running = 0;
    rti_head = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0001B398(void) {
    sceNetMemset(&igmp_stat, 0, 0x48);
    igmp_timers_are_running = 0;
    rti_head = 0;
}
#endif

#if FW_VERSION >= 282
void func_0001A8AC(void) {
    sceNetMemset(&igmp_stat, 0, 0x48);
    igmp_timers_are_running = 0;
    rti_head = 0;
}
#endif

void igmp_joingroup(struct in_multi *inm) {
    s32 s = _sce_pspnet_spllock();

    inm->inm_state = 2;
    if ((inm->inm_addr.s_addr & __builtin_allegrex_wsbw(0xffffff00)) != __builtin_allegrex_wsbw(0xe0000000) &&
        (inm->inm_ifp->if_flags & IFF_LOOPBACK) == 0) {
        igmp_sendpkt(inm, rti_fill(inm));
        inm->inm_state = 1;
        inm->inm_timer = sceNetRand() % (10 * 5) + 1;
        igmp_timers_are_running = 1;
    } else
        inm->inm_timer = 0;
    _sce_pspnet_splunlock(s);
}

#if FW_VERSION < 282
void igmp_leavegroup(void *arg0) {
    s32 temp_a3;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = (u32)((InetObj *)arg0)->unk1C;
    if ((temp_v1 != 0) && (temp_a3 = __builtin_allegrex_wsbw(-0x100), temp_v1_2 = __builtin_allegrex_wsbw(0xE0000000), ((temp_v1 < 3U) != 0))) {
        if (((((InetObj *)arg0)->unk00 & temp_a3) != temp_v1_2) && !(((InetObj *)(void *)((InetObj *)arg0)->unk04)->unk30 & 8) && (((InetObj *)(void *)((InetObj *)arg0)->unk20)->unk04 != 1)) {
            igmp_sendpkt((struct in_multi *)arg0, 0x17);
        }
    }
}
#else
void func_0001AA20(struct Unk_func_0001AA20_0 *arg0) {
    s32 temp_a3;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = arg0->unk1C;
    if ((temp_v1 != 0) && (temp_a3 = __builtin_allegrex_wsbw(-0x100), temp_v1_2 = __builtin_allegrex_wsbw(0xE0000000), ((temp_v1 < 3U) != 0))) {
        if (((arg0->unk0 & temp_a3) != temp_v1_2) && !(arg0->unk4->unk30 & 8) && (arg0->unk20->unk4 != 1)) {
            igmp_sendpkt((struct in_multi *)arg0, 0x17);
        }
    }
}
#endif

void igmp_slowtimo(void) {
    s32 s = _sce_pspnet_spllock();
    struct router_info *rti;
    for (rti = rti_head; rti != NULL; rti = rti->rti_next) {
        if (rti->rti_type == 1) {
            if (++rti->rti_age >= 0x21C) {
                rti->rti_type = 2;
            }
        }
    }
    _sce_pspnet_splunlock(s);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_0001ABA4);
#endif

#if FW_VERSION < 201
void rip_input(struct mbuf *m, ...) {
    s32 off, proto;
    struct ip *ip = mtod(m, struct ip *);
    struct inpcb *inp;
    struct inpcb *last = 0;
    struct mbuf *opts = 0;
    struct sockaddr_in ripsrc;
    __builtin_va_list ap;

    __builtin_va_start(ap, m);
    off = __builtin_va_arg(ap, s32);
    proto = __builtin_va_arg(ap, s32);
    __builtin_va_end(ap);

    ripsrc.sin_family = AF_INET;
    ripsrc.sin_len = sizeof(struct sockaddr_in);
    ripsrc.sin_addr = ip->ip_src;
    ripsrc.sin_port = 0;
    __builtin_memset((char *)ripsrc.sin_zero, 0, sizeof(ripsrc.sin_zero));

    ip->ip_len -= (ip->ip_hl_v & 0xF) << 2;

    for (inp = rawcbtable.inpt_queue.cqh_first;
         inp != (struct inpcb *)&rawcbtable.inpt_queue;
         inp = inp->inp_queue.cqe_next) {
        if (inp->inp_ip.ip_p && inp->inp_ip.ip_p != proto)
            continue;
        if (inp->inp_laddr.s_addr != __builtin_allegrex_wsbw(0) &&
            inp->inp_laddr.s_addr != ip->ip_dst.s_addr)
            continue;
        if (inp->inp_faddr.s_addr != __builtin_allegrex_wsbw(0) &&
            inp->inp_faddr.s_addr != ip->ip_src.s_addr)
            continue;
        if (last) {
            struct mbuf *n;

            if ((n = sceNetMCopym(m, 0, 1000000000, 1)) != NULL) {
                if (last->inp_flags & 0x87 ||
                    last->inp_socket->so_options & 0x400)
                    ip_savecontrol(last, &opts, ip, n);
                if (sbappendaddr(&last->inp_socket->so_rcv,
                                 (struct sockaddr *)&ripsrc, n, opts) == 0) {
                    sceNetMFreem(n);
                    if (opts)
                        sceNetMFreem(opts);
                } else
                    sorwakeup(last->inp_socket);
                opts = NULL;
            }
        }
        last = inp;
    }
    if (last) {
        if (last->inp_flags & 0x87 ||
            last->inp_socket->so_options & 0x400)
            ip_savecontrol(last, &opts, ip, m);
        if (sbappendaddr(&last->inp_socket->so_rcv,
                         (struct sockaddr *)&ripsrc, m, opts) == 0) {
            sceNetMFreem(m);
            if (opts)
                sceNetMFreem(opts);
        } else
            sorwakeup(last->inp_socket);
    } else {
        if (inetsw[ip_protox[ip->ip_p]].pr_input == (void *)rip_input) {
            icmp_error(m, 3, 2, 0, 0);
            D_0002D960.ips_noproto++;
            D_0002D960.ips_delivered--;
        } else
            sceNetMFreem(m);
    }
    return;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_0001AAFC);
#endif

s32 rip_output(struct mbuf *m, ...) {
    struct inpcb *inp;
    struct ip *ip;
    struct mbuf *opts;
    s32 flags;
    __builtin_va_list ap;

    __builtin_va_start(ap, m);
    inp = __builtin_va_arg(ap, struct inpcb *);
    __builtin_va_end(ap);

    flags = (inp->inp_socket->so_options & 0x10) | 0x20 | 0x4;

    if ((inp->inp_flags & 0x8) == 0) {
        if ((m->m_pkthdr.len + sizeof(struct ip)) > 0xFFFF) {
            sceNetMFreem(m);
            return (0x7A);
        }
        M_PREPEND(m, sizeof(struct ip), 0);
        ip = mtod(m, struct ip *);
        ip->ip_tos = 0;
        ip->ip_off = 0;
        ip->ip_p = inp->inp_ip.ip_p;
        ip->ip_len = m->m_pkthdr.len;
        ip->ip_src = inp->inp_laddr;
        ip->ip_dst = inp->inp_faddr;
        ip->ip_ttl = 255;
        opts = inp->inp_options;
    } else {
        if (m->m_pkthdr.len > 0xFFFF) {
            sceNetMFreem(m);
            return (0x7A);
        }
        ip = mtod(m, struct ip *);
        if (m->m_pkthdr.len != ip->ip_len) {
            sceNetMFreem(m);
            return (0x16);
        }
        if (ip->ip_id == 0)
            ip->ip_id = (u16)__builtin_allegrex_wsbh(ip_id_seq++);
        opts = NULL;
        flags |= 0x2;
        D_0002D960.ips_rawout++;
    }
    return (ip_output(m, opts, &inp->inp_route, flags, inp->inp_moptions, &inp->inp_errormtu));
}

#if FW_VERSION < 271
s32 rip_ctloutput(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **m) {
    struct inpcb *inp = (struct inpcb *)so->so_pcb;
    s32 error = 0;

    if (level != 0) {
        error = 0x6D;
        if (op == 1 && *m != 0)
            (void)sceNetMFree(*m);
    } else switch (op) {
    case 1:
        switch (optname) {
        case 2:
            if (*m == 0 || (*m)->m_len < SSIZEOF(s32))
                error = 0x16;
            else {
                if (*mtod(*m, s32 *))
                    inp->inp_flags |= 0x8;
                else
                    inp->inp_flags &= ~0x8;
            }
            if (*m != 0)
                (void)sceNetMFree(*m);
            break;
        default:
            error = ip_ctloutput(op, so, level, optname, m);
            break;
        }
        break;
    case 0:
        switch (optname) {
        case 2:
            *m = sceNetMGet(0, 10);
            if (*m == NULL) {
                error = 0x69;
                break;
            }
            (*m)->m_len = sizeof(s32);
            *mtod(*m, s32 *) = (inp->inp_flags & 0x8) ? 1 : 0;
            break;
        default:
            error = ip_ctloutput(op, so, level, optname, m);
            break;
        }
        break;
    }
    return (error);
}
#else
s32 rip_ctloutput(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **m) {
    struct inpcb *inp = (struct inpcb *)so->so_pcb;
    s32 error = 0;

    if (level != 0) {
        error = 0x6D;
        if (op == 1 && *m != 0)
            (void)sceNetMFree(*m);
    } else switch (op) {
    case 1:
        switch (optname) {
        case 2:
            if (*m == 0 || (*m)->m_len < SSIZEOF(s32))
                error = 0x16;
            else {
                if (*mtod(*m, s32 *))
                    inp->inp_flags |= 0x8;
                else
                    inp->inp_flags &= ~0x8;
            }
            if (*m != 0)
                (void)sceNetMFree(*m);
            break;
        default:
            error = func_0001788C(op, so, level, optname, m);
            break;
        }
        break;
    case 0:
        switch (optname) {
        case 2:
            *m = sceNetMGet(0, 10);
            if (*m == NULL) {
                error = 0x69;
                break;
            }
            (*m)->m_len = sizeof(s32);
            *mtod(*m, s32 *) = (inp->inp_flags & 0x8) ? 1 : 0;
            break;
        default:
            error = func_0001788C(op, so, level, optname, m);
            break;
        }
        break;
    }
    return (error);
}
#endif

#if FW_VERSION < 151
__inline s32 rip_bind(struct inpcb *inp, struct mbuf *nam) {
    struct sockaddr_in *addr = mtod(nam, struct sockaddr_in *);
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    if (nam->m_len != sizeof(*addr))
        return (0x16);
    if (ifnet.tqh_first == 0)
        return (0x7D);
    if (addr->sin_family != AF_INET && addr->sin_family != 3)
        return (0x6A);
    if (addr->sin_addr.s_addr != __builtin_allegrex_wsbw(0) &&
        ifa_ifwithaddr((struct sockaddr *)addr) == 0)
        return (0x7D);
    inp->inp_laddr = addr->sin_addr;
    return (0);
}

__inline s32 rip_connect(struct inpcb *inp, struct mbuf *nam) {
    struct sockaddr_in *addr = mtod(nam, struct sockaddr_in *);
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    if (nam->m_len != sizeof(*addr))
        return (0x16);
    if (ifnet.tqh_first == 0)
        return (0x7D);
    if (addr->sin_family != AF_INET && addr->sin_family != 3)
        return (0x6A);
    inp->inp_faddr = addr->sin_addr;
    return (0);
}

__inline void rip_disconnect(struct inpcb *inp) {
    inp->inp_faddr = zeroin_addr;
}

s32 rip_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control) {
    struct inpcb *inp;
    s32 s;
    s32 error = 0;

    if (req == 11)
        return (in_control(so, (s32)m, (void *)nam, (struct ifnet *)control));
    if (req == 22) {
        in_purgeif((struct ifnet *)control);
        in_pcbpurgeif(&rawcbtable, (struct ifnet *)control);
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
            error = soreserve(so, rip_sendspace, rip_recvspace);
            if (error)
                break;
        }
        error = in_pcballoc(so, &rawcbtable);
        if (error)
            break;
        inp = (struct inpcb *)so->so_pcb;
        inp->inp_ip.ip_p = (s32)nam;
        break;
    case 10:
        soisdisconnected(so);
    case 1:
        in_pcbdetach(inp);
        break;
    case 2:
        error = rip_bind(inp, nam);
        break;
    case 3:
        error = 0x5F;
        break;
    case 4:
        error = rip_connect(inp, nam);
        if (error)
            break;
        soisconnected(so);
        break;
    case 17:
        error = 0x5F;
        break;
    case 6:
        soisdisconnected(so);
        rip_disconnect(inp);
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
            if (nam) {
                if ((so->so_state & SS_ISCONNECTED) != 0) {
                    error = 0x7F;
                    goto die;
                }
                error = rip_connect(inp, nam);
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
            error = rip_output(m, inp);
            if (nam)
                rip_disconnect(inp);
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
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", rip_usrreq);
#endif

void rip_init(void) {
    rip_sendspace = 0x2000;
    rip_recvspace = 0x2000;
    in_pcbinit(&rawcbtable, 1, 1);
}

#if FW_VERSION >= 151
s32 rip_bind(struct inpcb *inp, struct mbuf *nam) {
    struct sockaddr_in *addr = mtod(nam, struct sockaddr_in *);
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    if (nam->m_len != sizeof(*addr))
        return (0x16);
    if (ifnet.tqh_first == 0)
        return (0x7D);
    if (addr->sin_family != AF_INET && addr->sin_family != 3)
        return (0x6A);
    if (addr->sin_addr.s_addr != __builtin_allegrex_wsbw(0) &&
        ifa_ifwithaddr((struct sockaddr *)addr) == 0)
        return (0x7D);
    inp->inp_laddr = addr->sin_addr;
    return (0);
}

s32 rip_connect(struct inpcb *inp, struct mbuf *nam) {
    struct sockaddr_in *addr = mtod(nam, struct sockaddr_in *);
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    if (nam->m_len != sizeof(*addr))
        return (0x16);
    if (ifnet.tqh_first == 0)
        return (0x7D);
    if (addr->sin_family != AF_INET && addr->sin_family != 3)
        return (0x6A);
    inp->inp_faddr = addr->sin_addr;
    return (0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
void rip_disconnect(struct inpcb *inp) {
    inp->inp_faddr = zeroin_addr;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_in_cksum2", func_0001B820);
#endif
