/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION == 100
struct pppoe_state_req {
    u8 name[0x10];
    s32 state;
    s32 session;
    s32 padi_retried;
    s32 padr_retried;
};

struct pppoe_info_req {
    u8 name[0x10];
    s32 unk10;
    struct pppoe_info info;
};

struct pppoe_int_req {
    u8 name[0x10];
    s32 val;
};

struct pppoe_flags_req {
    u8 name[0x10];
    u16 flags;
};

s32 func_00029108(struct ifnet *ifp, u32 cmd, void *data) {
    struct pppoe_softc *sc = (struct pppoe_softc *)ifp;

    switch (cmd) {
    case 0x80146971:
        sc->unk504 = 0;
        break;
    case 0x80146972: {
        struct pppoe_int_req *req = (struct pppoe_int_req *)data;
        req->val = sc->unk504;
        break;
    }
    case 0xC1146974: {
        struct pppoe_info_req *req = (struct pppoe_info_req *)data;
        req->unk10 = sc->unk508;
        req->info = sc->unk50C;
        break;
    }
    case 0xC0206970: {
        struct pppoe_state_req *req = (struct pppoe_state_req *)data;
        req->state = sc->sc_state;
        req->session = sc->sc_session;
        req->padi_retried = sc->sc_padi_retried;
        req->padr_retried = sc->sc_padr_retried;
        return 0;
    }
    case 0x80206910: {
        struct pppoe_flags_req *ifr = (struct pppoe_flags_req *)data;
        if ((ifr->flags & 1) == 0 && sc->sc_state > 0 && sc->sc_state < 3) {
            _sce_pspnet_callout_stop(sc->sc_timeout);
            sc->sc_state = 0;
            sc->sc_padi_retried = 0;
            sc->sc_padr_retried = 0;
            memset(sc->sc_dest, 0xFF, 6);
        }
        return func_000253FC(ifp, cmd, data);
    }
    case 0x8020697F: {
        struct pppoe_int_req *req = (struct pppoe_int_req *)data;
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

/* unaligned big-endian read that advances p (NetBSD PPPOE_ADD_16 in reverse) */
#define PPPOE_GET_16(p, v) (v) = ((p)[0] << 8) | (p)[1]; (p) += 2

static __inline struct pppoe_softc *pppoe_find_softc_by_session(u32 session, struct ifnet *rcvif) {
    struct pppoe_softc *sc = &D_0002C628;

    if (session == 0) {
        return NULL;
    }
    if (sc->sc_state == 3 && sc->sc_session == session) {
        if (sc->sc_eth_if == rcvif) {
            return sc;
        }
        return NULL;
    }
    return NULL;
}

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
#define PPPOE_REACHED(sc, step) { \
    s32 cur = (sc)->unk504; \
    if (cur <= (step)) \
        cur = (step); \
    (sc)->unk504 = cur; \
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
                PPPOE_REACHED(sc, 2);
                break;
            case 0x65: /* PADS */
                PPPOE_REACHED(sc, 4);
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
        PPPOE_REACHED(sc, 3);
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
        PPPOE_REACHED(sc, 5);
        sc->sc_sppp.pp_up(&sc->sc_sppp); /* notify upper layers */
        break;
    case 0xA7: { /* PADT */
        s32 cur;

        if (sc == NULL) {
            goto done;
        }
        _sce_pspnet_callout_stop(sc->sc_timeout);
        sc->sc_state = 0;
        cur = sc->unk504;
        if (cur < 6) {
            cur = 6;
        }
        sc->unk504 = cur;
        memset(sc->sc_dest, 0xFF, sizeof(sc->sc_dest));
        if (sc->sc_ac_cookie) {
            sceNetFreeInternal(sc->sc_ac_cookie);
            sc->sc_ac_cookie = NULL;
        }
        sc->sc_ac_cookie_len = 0;
        sc->sc_session = 0;
        sc->sc_sppp.pp_down(&sc->sc_sppp); /* signal upper layer */
        break;
    }
    default:
        break;
    }
done:
    sceNetMFreem(m);
}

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

void func_0002BDB4(InetObj *arg0) {
    if (arg0->unk4BC < 3) {

    } else {
        arg0->unk4BC = 4;
        _sce_pspnet_callout_reset(((u8 *)arg0) + 0x4D8, 2, &func_00029280, arg0);
    }
}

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

char *sceNetInet_lib_2595064C(struct in_addr in) {
    strcpy_i(D_0002F288, "[inet_ntoa error]");
    sceNetInetInetNtop(AF_INET, &in, D_0002F288, sizeof(D_0002F288));
    return D_0002F288;
}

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

s32 sceNetInetInetAddr(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = -1;
    if (func_0002C4CC(arg0, &sp0, 0) != 0) {
        var_v1 = sp0;
    }
    return var_v1;
}

void sceNetInetInetAton(s32 arg0, s32 arg1) {
    func_0002C4CC(arg0, arg1, 0);
}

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

s32 *func_0002C820(void) {
    return &D_0002EAB1;
}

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
#endif
