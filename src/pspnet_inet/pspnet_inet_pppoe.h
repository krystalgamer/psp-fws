/* Private to the PPPoE driver (NetBSD sys/net/if_pppoe.c); only 1.00 has it in this module. */
#ifndef PSPNET_INET_PPPOE_H
#define PSPNET_INET_PPPOE_H

/* there is a single softc, so the BSD list walk is one test; inlined into both PPPoE input paths */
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

#endif
