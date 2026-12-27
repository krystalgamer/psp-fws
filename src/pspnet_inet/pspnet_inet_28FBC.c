/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102]: -O2 -frename-registers -fno-strict-aliasing */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION < 103
#include "pspnet_inet_pppoe.h"
#endif

#if FW_VERSION == 100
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
#endif
