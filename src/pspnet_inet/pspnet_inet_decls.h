#ifndef PSPNET_INET_DECLS_H
#define PSPNET_INET_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct InetRtFlag {
    u8 pad0[8];
    u16 flags;
    u16 padA;
    s32 unk0C;
} InetRtFlag;

typedef struct InetRtNode {
    struct InetRtNode *next;
    struct InetRtNode **prev;
    InetRtFlag *rtflag;
} InetRtNode;

typedef struct InetIfAddr {
    s32 unk00;
    u8 pad04[8];
    struct InetIfAddr *unk0C;
    struct InetIfAddr *unk10;
} InetIfAddr;

typedef struct InetObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[0xC];
    u16 unk30;
    u16 pad32;
    s32 unk34;
    u8 pad38[4];
    s16 unk3C;
    u8 pad3E[0x26];
    u16 unk64;
    u8 pad66[0x1A];
    s32 unk80;
    u8 pad84[8];
    u16 unk8C;
    u8 pad8E[0x46];
    s32 unkD4;
    u8 padD8[0x58];
    s32 unk130;
    u8 pad134[0x54];
    s32 unk188;
    s32 unk18C;
    u8 pad190[0xC4];
    s32 unk254;
    u8 pad258[0x18];
    s32 unk270;
    u8 pad274[0x248];
    s32 unk4BC;
} InetObj;

/* NetBSD-derived (4.4BSD-Lite2 + NetBSD 1.3-1.5 socket layer) types, offsets checked in 1.00 */
struct mbuf;
struct socket;

/* libkern.h */
static __inline u32 min(u32 a, u32 b) {
    return (a < b) ? a : b;
}
static __inline u32 max(u32 a, u32 b) {
    return (a > b) ? a : b;
}
static __inline s32 imin(s32 a, s32 b) {
    return (a < b) ? a : b;
}
static __inline s32 imax(s32 a, s32 b) {
    return (a > b) ? a : b;
}
static __inline u16 htons(u16 x) {
    return (u16)__builtin_allegrex_wsbh(x);
}
#define ntohs(x) htons(x)

#define TAILQ_HEAD(name, type) struct name { struct type *tqh_first; struct type **tqh_last; }
#define TAILQ_ENTRY(type) struct { struct type *tqe_next; struct type **tqe_prev; }

/* struct selinfo (8 bytes) */
struct selinfo {
    s32 sel_pid;
    s32 sel_flags;
};

/* struct sockbuf (0x28) */
struct sockbuf {
    unsigned long sb_cc;             /* 0x00 actual chars in buffer */
    unsigned long sb_hiwat;          /* 0x04 max actual char count */
    unsigned long sb_mbcnt;          /* 0x08 chars of mbufs used */
    unsigned long sb_mbmax;          /* 0x0C max chars of mbufs to use */
    long sb_lowat;          /* 0x10 low water mark */
    struct mbuf *sb_mb;     /* 0x14 the mbuf chain */
    struct selinfo sb_sel;  /* 0x18 process selecting read/write */
    s16 sb_flags;           /* 0x20 SB_* */
    s32 sb_timeo;           /* 0x24 timeout for read/write (SCE: int) */
};

#define SB_LOCK     0x01
#define SB_WANT     0x02
#define SB_WAIT     0x04
#define SB_SEL      0x08
#define SB_ASYNC    0x10
#define SB_UPCALL   0x20
#define SB_NOINTR   0x40
#define SB_NOTIFY   (SB_WAIT | SB_SEL | SB_ASYNC | SB_UPCALL)

/* struct protosw (NetBSD layout, 0x34; int pr_type, pr_usrreq without the proc argument) */
struct protosw {
    s32 pr_type;                    /* 0x00 */
    struct domain *pr_domain;       /* 0x04 */
    s16 pr_protocol;                /* 0x08 */
    s16 pr_flags;                   /* 0x0A */
    void (*pr_input)();             /* 0x0C */
    s32 (*pr_output)();             /* 0x10 */
    void *(*pr_ctlinput)(s32 cmd, struct sockaddr *sa, void *v); /* 0x14 */
    s32 (*pr_ctloutput)();          /* 0x18 */
    s32 (*pr_usrreq)(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control); /* 0x1C */
    void (*pr_init)(void);          /* 0x20 */
    void (*pr_fasttimo)(void);      /* 0x24 */
    void (*pr_slowtimo)(void);      /* 0x28 */
    void (*pr_drain)(void);         /* 0x2C */
    s32 (*pr_sysctl)(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen); /* 0x30 */
};

#define PRU_ATTACH      0
#define PRU_DETACH      1
#define PRU_BIND        2
#define PRU_LISTEN      3
#define PRU_CONNECT     4
#define PRU_ACCEPT      5
#define PRU_DISCONNECT  6
#define PRU_SHUTDOWN    7
#define PRU_RCVD        8
#define PRU_SEND        9
#define PRU_ABORT       10
#define PRU_CONTROL     11
#define PRU_SENSE       12
#define PRU_RCVOOB      13
#define PRU_SENDOOB     14
#define PRU_SOCKADDR    15
#define PRU_PEERADDR    16
#define PRU_CONNECT2    17

TAILQ_HEAD(soqhead, socket);

/* struct socket (0xBC, malloc'd by socreate) */
struct socket {
    s16 so_type;                /* 0x00 */
    s16 so_options;             /* 0x02 */
    s32 so_linger;              /* 0x04 SCE: int (NetBSD: short) */
    s16 so_state;               /* 0x08 SS_* */
    void *so_pcb;               /* 0x0C */
    struct protosw *so_proto;   /* 0x10 */
    struct socket *so_head;     /* 0x14 */
    struct soqhead *so_onq;     /* 0x18 */
    struct soqhead so_q0;       /* 0x1C */
    struct soqhead so_q;        /* 0x24 */
    TAILQ_ENTRY(socket) so_qe;  /* 0x2C */
    s16 so_q0len;               /* 0x34 */
    s16 so_qlen;                /* 0x36 */
    s16 so_qlimit;              /* 0x38 */
    s16 so_timeo;               /* 0x3A */
    u16 so_error;               /* 0x3C */
    u32 so_oobmark;             /* 0x40 (no so_pgid) */
    struct sockbuf so_rcv;      /* 0x44 */
    struct sockbuf so_snd;      /* 0x6C */
    void *so_tpcb;              /* 0x94 */
    void (*so_upcall)(struct socket *so, void *arg, s32 waitf); /* 0x98 */
    void *so_upcallarg;         /* 0x9C */
    s32 (*so_send)();           /* 0xA0 sosend */
    s32 (*so_receive)();        /* 0xA4 soreceive */
    s32 so_fd;                  /* 0xA8 SCE descriptor, -1 until allocated */
    TAILQ_ENTRY(socket) so_list; /* 0xAC all sockets (so_list) */
    struct SceNetInetWaiter *so_waiter; /* 0xB4 */
    struct socket *so_selnext;  /* 0xB8 */
};

#define SS_NOFDREF          0x001
#define SS_ISCONNECTED      0x002
#define SS_ISCONNECTING     0x004
#define SS_ISDISCONNECTING  0x008
#define SS_CANTSENDMORE     0x010
#define SS_CANTRCVMORE      0x020
#define SS_RCVATMARK        0x040
#define SS_NBIO             0x080
#define SS_ASYNC            0x100
#define SS_ISCONFIRMING     0x200
#define SS_MORETOCOME       0x400
#define SS_ISDISCONNECTED   0x800

#define PR_ATOMIC       0x01
#define PR_ADDR         0x02
#define PR_CONNREQUIRED 0x04
#define PR_WANTRCVD     0x08
#define PR_RIGHTS       0x10
#define PR_LISTEN       0x20

#define M_WAITOK 0
#define M_DONTWAIT 1

#define sb_notify(sb) (((sb)->sb_flags & (SB_WAIT | SB_SEL | SB_ASYNC | SB_UPCALL)) != 0)
#define sbspace(sb) \
    ((s32)imin((s32)((sb)->sb_hiwat - (sb)->sb_cc), (s32)((sb)->sb_mbmax - (sb)->sb_mbcnt)))
#define sblock(sb, wf) ((sb)->sb_flags & SB_LOCK ? \
        (((wf) == M_WAITOK) ? sb_lock(sb) : 11) : \
        ((sb)->sb_flags |= SB_LOCK), 0)
#define sbunlock(sb) { \
    (sb)->sb_flags &= ~SB_LOCK; \
    if ((sb)->sb_flags & SB_WANT) { \
        (sb)->sb_flags &= ~SB_WANT; \
        _sce_pspnet_wakeup(&(sb)->sb_flags); \
    } \
}
#define sorwakeup(so) do { \
        if (sb_notify(&(so)->so_rcv)) \
            sowakeup((so), &(so)->so_rcv); \
    } while (0)
#define sowwakeup(so) do { \
        if (sb_notify(&(so)->so_snd)) \
            sowakeup((so), &(so)->so_snd); \
    } while (0)

/* struct ifqueue (4.4BSD if.h) */
struct ifqueue {
    struct mbuf *ifq_head;      /* 0x00 */
    struct mbuf *ifq_tail;      /* 0x04 */
    s32 ifq_len;                /* 0x08 */
    s32 ifq_maxlen;             /* 0x0C */
    s32 ifq_drops;              /* 0x10 */
};
#define IFQ_MAXLEN 50

/* struct mbuf (NetBSD 1.5 mbuf.h; MSIZE 0x100; SCE pkthdr is 0x1C bytes) */
struct m_ext {
    u8 *ext_buf;                /* 0x30 */
    void (*ext_free)(u8 *buf, u32 size, void *arg); /* 0x34 */
    void *ext_arg;              /* 0x38 */
    u32 ext_size;               /* 0x3C */
    s32 ext_type;               /* 0x40 */
    struct mbuf *ext_nextref;   /* 0x44 */
    struct mbuf *ext_prevref;   /* 0x48 */
};
#define MSIZE       0x100
#define MLEN        (MSIZE - 0x14)
#define MHLEN       (MSIZE - 0x30)
struct pkthdr {
    struct ifnet *rcvif;        /* 0x00 */
    s32 len;                    /* 0x04 */
    struct mbuf *aux;           /* 0x08 */
    u8 unkC[0x10];
};
struct mbuf {
    struct mbuf *m_next;        /* 0x00 */
    struct mbuf *m_nextpkt;     /* 0x04 */
    u8 *m_data;                 /* 0x08 */
    s32 m_len;                  /* 0x0C */
    s16 m_type;                 /* 0x10 MT_* */
    s16 m_flags;                /* 0x12 M_* */
    union {
        struct {
            struct pkthdr MH_pkthdr;    /* 0x14 (M_PKTHDR) */
            union {
                struct m_ext MH_ext;    /* 0x30 (M_EXT) */
                char MH_databuf[MHLEN];
            } MH_dat;
        } MH;
        char M_databuf[MLEN];           /* 0x14 */
    } M_dat;
};
#define m_pkthdr M_dat.MH.MH_pkthdr
#define m_ext M_dat.MH.MH_dat.MH_ext
#define M_CLUSTER   0x0008
#define MCLISREFERENCED(m) ((m)->m_ext.ext_nextref != (m))
#define _MCLDEREFERENCE(m) do { \
        (m)->m_ext.ext_nextref->m_ext.ext_prevref = (m)->m_ext.ext_prevref; \
        (m)->m_ext.ext_prevref->m_ext.ext_nextref = (m)->m_ext.ext_nextref; \
    } while (0)
#define MCLINITREFERENCE(m) do { \
        (m)->m_ext.ext_prevref = (m); \
        (m)->m_ext.ext_nextref = (m); \
    } while (0)
/* SCE: clusters come from sceNetMallocInternal, m_reclaim dropped */
#define MCLGET(m, how) do { \
    (m)->m_ext.ext_buf = sceNetMallocInternal(MCLBYTES); \
    if ((m)->m_ext.ext_buf == NULL) { \
        (m)->m_ext.ext_buf = sceNetMallocInternal(MCLBYTES); \
    } \
    if ((m)->m_ext.ext_buf != NULL) { \
        (m)->m_data = (m)->m_ext.ext_buf; \
        (m)->m_flags |= M_EXT | M_CLUSTER; \
        (m)->m_ext.ext_size = MCLBYTES; \
        (m)->m_ext.ext_free = NULL; \
        (m)->m_ext.ext_arg = NULL; \
        MCLINITREFERENCE(m); \
    } \
} while (0)
#define MEXTMALLOC(m, size, how) do { \
    (m)->m_ext.ext_buf = sceNetMallocInternal(size); \
    if ((m)->m_ext.ext_buf != NULL) { \
        (m)->m_data = (m)->m_ext.ext_buf; \
        (m)->m_flags |= M_EXT; \
        (m)->m_flags &= ~M_CLUSTER; \
        (m)->m_ext.ext_size = (size); \
        (m)->m_ext.ext_free = NULL; \
        (m)->m_ext.ext_arg = NULL; \
        (m)->m_ext.ext_type = (m)->m_type; \
        MCLINITREFERENCE(m); \
    } \
} while (0)
#define _MEXTREMOVE(m) do { \
    if (MCLISREFERENCED(m)) { \
        _MCLDEREFERENCE(m); \
    } else if ((m)->m_flags & M_CLUSTER) { \
        sceNetFreeInternal((m)->m_ext.ext_buf); \
    } else if ((m)->m_ext.ext_free) { \
        (*((m)->m_ext.ext_free))((m)->m_ext.ext_buf, (m)->m_ext.ext_size, (m)->m_ext.ext_arg); \
    } else { \
        sceNetFreeInternal((m)->m_ext.ext_buf); \
    } \
    (m)->m_flags &= ~(M_CLUSTER | M_EXT); \
    (m)->m_ext.ext_size = 0; \
} while (0)
#define MFREE(m, n) do { \
    if (((m)->m_flags & M_PKTHDR) != 0 && (m)->m_pkthdr.aux) { \
        sceNetMFreem((m)->m_pkthdr.aux); \
        (m)->m_pkthdr.aux = NULL; \
    } \
    if ((m)->m_flags & M_EXT) { \
        _MEXTREMOVE((m)); \
    } \
    (n) = (m)->m_next; \
    sceNetFreeInternal((m)); \
} while (0)

/* struct cmsghdr (socket.h); SCE ALIGNBYTES is a function (sce_alignbytes, returns 3) */
struct cmsghdr {
    u32 cmsg_len;
    s32 cmsg_level;
    s32 cmsg_type;
};
#define ALIGNBYTES sce_alignbytes()
#define CMSG_ALIGN(n) (((n) + ALIGNBYTES) & ~ALIGNBYTES)
#define CMSG_DATA(cmsg) ((u8 *)(cmsg) + CMSG_ALIGN(sizeof(struct cmsghdr)))
#define CMSG_SPACE(l) (CMSG_ALIGN(sizeof(struct cmsghdr)) + CMSG_ALIGN(l))
#define CMSG_LEN(l) (CMSG_ALIGN(sizeof(struct cmsghdr)) + (l))

#define MT_DATA     1
#define MT_HEADER   2
#define MT_SONAME   3

#define SO_ACCEPTCONN 0x0002
#define MT_SOOPTS   4
#define MT_CONTROL  6
#define MT_OOBDATA  7
#define MCLBYTES    2048

#define sballoc(sb, m) { \
    (sb)->sb_cc += (m)->m_len; \
    (sb)->sb_mbcnt += MSIZE; \
    if ((m)->m_flags & M_EXT) \
        (sb)->sb_mbcnt += (m)->m_ext.ext_size; \
}
#define sbfree(sb, m) { \
    (sb)->sb_cc -= (m)->m_len; \
    (sb)->sb_mbcnt -= MSIZE; \
    if ((m)->m_flags & M_EXT) \
        (sb)->sb_mbcnt -= (m)->m_ext.ext_size; \
}

#define M_EXT       0x0001
#define M_PKTHDR    0x0002
#define M_EOR       0x0004

#define mtod(m, t)  ((t)((m)->m_data))

/* struct domain (4.4BSD) */
struct domain {
    s32 dom_family;                     /* 0x00 */
    char *dom_name;                     /* 0x04 */
    void (*dom_init)(void);             /* 0x08 */
    s32 (*dom_externalize)();           /* 0x0C */
    void (*dom_dispose)(struct mbuf *m); /* 0x10 */
    struct protosw *dom_protosw;        /* 0x14 */
    struct protosw *dom_protoswNPROTOSW; /* 0x18 */
    struct domain *dom_next;            /* 0x1C */
    s32 (*dom_rtattach)(void **head, s32 off); /* 0x20 */
    s32 dom_rtoffset;                   /* 0x24 */
    s32 dom_maxrtkey;                   /* 0x28 */
};

struct sockaddr {
    u8 sa_len;
    u8 sa_family;
    char sa_data[14];
};

/* packed like pspsdk's netinet/in.h: accesses follow the containing object's alignment */
struct in_addr {
    u32 s_addr;
} __attribute__((packed));

struct sockaddr_in {
    u8 sin_len;                 /* 0x0 */
    u8 sin_family;              /* 0x1 */
    u16 sin_port;               /* 0x2 */
    struct in_addr sin_addr;    /* 0x4 */
    s8 sin_zero[8];             /* 0x8 */
};

#define AF_INET 2

/* struct rawcb (NetBSD 1.5 raw_cb.h) */
struct sockproto {
    u16 sp_family;
    u16 sp_protocol;
};
struct rawcb {
    struct { struct rawcb *le_next; struct rawcb **le_prev; } rcb_list; /* 0x00 */
    struct socket *rcb_socket;  /* 0x08 */
    struct sockaddr *rcb_faddr; /* 0x0C */
    struct sockaddr *rcb_laddr; /* 0x10 */
    struct sockproto rcb_proto; /* 0x14 */
};

/* struct radix_node (4.4BSD radix.h, 0x18) */
struct radix_node {
    struct radix_mask *rn_mklist;   /* 0x00 */
    struct radix_node *rn_p;        /* 0x04 parent */
    s16 rn_b;                       /* 0x08 bit offset; -1-index(netmask) */
    s8 rn_bmask;                    /* 0x0A node: mask for bit test */
    u8 rn_flags;                    /* 0x0B */
    union {
        struct {
            char *rn_Key;           /* 0x0C */
            char *rn_Mask;          /* 0x10 */
            struct radix_node *rn_Dupedkey; /* 0x14 */
        } rn_leaf;
        struct {
            s32 rn_Off;             /* 0x0C */
            struct radix_node *rn_L; /* 0x10 */
            struct radix_node *rn_R; /* 0x14 */
        } rn_node;
    } rn_u;
};
#define rn_dupedkey rn_u.rn_leaf.rn_Dupedkey
#define rn_key rn_u.rn_leaf.rn_Key
#define rn_mask rn_u.rn_leaf.rn_Mask
#define rn_off rn_u.rn_node.rn_Off
#define rn_l rn_u.rn_node.rn_L
#define rn_r rn_u.rn_node.rn_R
#define RNF_NORMAL  1
#define RNF_ROOT    2
#define RNF_ACTIVE  4

/* SCE: per-thread select/poll waiter (socket->so_waiter) */
struct SceNetInetWaiter {
    u8 unk0[0x10];
    s32 error;                  /* 0x10 errno set by the library functions */
    u8 unk14[0x20 - 0x14];
    s32 unk20;                  /* 0x20 waiting */
    u8 unk24[0x48 - 0x24];
    s32 flags;                  /* 0x48 */
    SceUID sema;                /* 0x4C */
#if FW_VERSION < 150
    u8 unk50[4];
#endif
    struct socket *sockets;     /* 0x54 (1.00) / 0x50 (1.50+): list linked by so_selnext */
#if FW_VERSION < 260
    u8 unk_tail[0xC];
#endif
};
/* == pspnet's SceNetThreadInfo: 0x64 in 1.00, 0x60 in 1.50-2.50, 0x5C in 2.60+ */
#if FW_VERSION < 150
typedef char chk_SceNetInetWaiter[(sizeof(struct SceNetInetWaiter) == 0x64) ? 1 : -1];
#elif FW_VERSION < 260
typedef char chk_SceNetInetWaiter[(sizeof(struct SceNetInetWaiter) == 0x60) ? 1 : -1];
#endif



/* struct rt_metrics (4.4BSD route.h, 0x28) */
struct rt_metrics {
    unsigned long rmx_locks;      /* 0x00 RTV_* */
    unsigned long rmx_mtu;        /* 0x04 */
    unsigned long rmx_hopcount;   /* 0x08 */
    unsigned long rmx_expire;     /* 0x0C */
    unsigned long rmx_recvpipe;   /* 0x10 */
    unsigned long rmx_sendpipe;   /* 0x14 */
    unsigned long rmx_ssthresh;   /* 0x18 */
    unsigned long rmx_rtt;        /* 0x1C */
    unsigned long rmx_rttvar;     /* 0x20 */
    unsigned long rmx_pksent;     /* 0x24 */
};
#define RTV_MTU 0x1
#define RTV_SSTHRESH 0x20
#define RTV_RTT 0x40
#define RTV_RTTVAR 0x80

/* struct rtentry (NetBSD 1.4 route.h) */
struct rtentry {
    struct radix_node rt_nodes[2];  /* 0x00 */
    struct sockaddr *rt_gateway;    /* 0x30 */
    s32 rt_flags;                   /* 0x34 RTF_* */
    s32 rt_refcnt;                  /* 0x38 */
    long rt_use;                    /* 0x3C */
    struct ifnet *rt_ifp;           /* 0x40 */
    struct ifaddr *rt_ifa;          /* 0x44 */
    struct sockaddr *rt_genmask;    /* 0x48 */
    void *rt_llinfo;                /* 0x4C */
    struct rt_metrics rt_rmx;       /* 0x50 */
    struct rtentry *rt_gwroute;     /* 0x78 */
    struct rttimer *rt_timer;       /* 0x7C LIST_HEAD of rttimer */
    struct rtentry *rt_parent;      /* 0x80 */
};
#define rt_key(r) ((struct sockaddr *)((r)->rt_nodes[0].rn_key))

/* NetBSD 1.4 rttimer (no rtq_count yet) */
struct rttimer_queue {
    s32 rtq_timeout;                /* 0x0 */
    TAILQ_HEAD(, rttimer) rtq_head; /* 0x4 */
    struct { struct rttimer_queue *le_next; struct rttimer_queue **le_prev; } rtq_link; /* 0xC */
};
struct rttimer {
    TAILQ_ENTRY(rttimer) rtt_next;  /* 0x00 */
    struct { struct rttimer *le_next; struct rttimer **le_prev; } rtt_link; /* 0x08 */
    struct rttimer_queue *rtt_queue; /* 0x10 */
    struct rtentry *rtt_rt;         /* 0x14 */
    void (*rtt_func)();             /* 0x18 */
    s32 rtt_time;                   /* 0x1C */
};

/* struct radix_node_head (4.4BSD radix.h, partial) */
struct radix_node_head {
    struct radix_node *rnh_treetop;  /* 0x00 */
    s32 rnh_addrsize;                /* 0x04 */
    s32 rnh_pktsize;                 /* 0x08 */
    struct radix_node *(*rnh_addaddr)();    /* 0x0C */
    struct radix_node *(*rnh_addpkt)();     /* 0x10 */
    struct radix_node *(*rnh_deladdr)();    /* 0x14 */
    struct radix_node *(*rnh_delpkt)();     /* 0x18 */
    struct radix_node *(*rnh_matchaddr)(void *v, struct radix_node_head *head); /* 0x1C */
    struct radix_node *(*rnh_lookup)();     /* 0x20 */
    struct radix_node *(*rnh_matchpkt)();   /* 0x24 */
    s32 (*rnh_walktree)(struct radix_node_head *head, s32 (*f)(), void *w); /* 0x28 */
    struct radix_node rnh_nodes[3];  /* 0x2C */
};
typedef char chk_radix_node_head[(sizeof(struct radix_node_head) == 0x74) ? 1 : -1];
#define RTF_UP 0x1
#define RTF_GATEWAY 0x2
#define RTF_HOST 0x4
#define RTF_DYNAMIC 0x10
#define RTF_CLONING 0x100
#define RTF_LLINFO 0x400
#define RTF_ANNOUNCE 0x4000
#define AF_LINK 18
#define RTF_STATIC 0x800
#define RTM_ADD 1
#define RTM_DELETE 2

struct route {
    struct rtentry *ro_rt;
    struct sockaddr ro_dst;
};

/* NetBSD if_spppsubr.c control protocol descriptor (0x3C): lcp lcp, ipcp ipcp, pap pap, chap chap */
struct sppp;
struct cp {
    u16 proto;                      /* 0x00 */
    u8 protoidx;                    /* 0x02 */
    u8 flags;                       /* 0x03 CP_* */
    const char *name;               /* 0x04 */
    void (*Up)(struct sppp *sp);    /* 0x08 */
    void (*Down)(struct sppp *sp);  /* 0x0C */
    void (*Open)(struct sppp *sp);  /* 0x10 */
    void (*Close)(struct sppp *sp); /* 0x14 */
    void (*TO)(void *sp);           /* 0x18 */
    s32 (*RCR)();                   /* 0x1C */
    void (*RCN_rej)();              /* 0x20 */
    void (*RCN_nak)();              /* 0x24 */
    void (*tlu)(struct sppp *sp);   /* 0x28 */
    void (*tld)(struct sppp *sp);   /* 0x2C */
    void (*tls)(struct sppp *sp);   /* 0x30 */
    void (*tlf)(struct sppp *sp);   /* 0x34 */
    void (*scr)(struct sppp *sp);   /* 0x38 */
};
#define CP_LCP  0x01
#define CP_AUTH 0x02
#define CP_NCP  0x04
#define CP_QUAL 0x08

#define IDX_LCP 0
#define IDX_IPCP 1
#define IDX_PAP 2
#define IDX_CHAP 3
#define IDX_COUNT 4

#define SPPP_PHASE_DEAD 0
#define SPPP_PHASE_ESTABLISH 1
#define SPPP_PHASE_TERMINATE 2
#define SPPP_PHASE_AUTHENTICATE 3
#define SPPP_PHASE_NETWORK 4

#define PPP_PAP 0xC023

#define STATE_INITIAL 0
#define STATE_STARTING 1
#define STATE_CLOSED 2
#define STATE_STOPPED 3
#define STATE_CLOSING 4
#define STATE_STOPPING 5
#define STATE_REQ_SENT 6
#define STATE_ACK_RCVD 7
#define STATE_ACK_SENT 8
#define STATE_OPENED 9

/* struct if_data (NetBSD 1.5 if.h, u_quad_t counters, partial) */
struct if_data {
    u8 ifi_type;                        /* 0x00 */
    u8 ifi_addrlen;                     /* 0x01 */
    u8 ifi_hdrlen;                      /* 0x02 */
    u64 ifi_mtu;                        /* 0x08 */
    u64 ifi_metric;                     /* 0x10 */
    u64 ifi_baudrate;                   /* 0x18 */
    u64 ifi_ipackets;                   /* 0x20 */
    u64 ifi_ierrors;                    /* 0x28 */
    u64 ifi_opackets;                   /* 0x30 */
    u64 ifi_oerrors;                    /* 0x38 */
    u64 ifi_collisions;                 /* 0x40 */
    u64 ifi_ibytes;                     /* 0x48 */
    u64 ifi_obytes;                     /* 0x50 */
    u64 ifi_imcasts;                    /* 0x58 */
    u64 ifi_omcasts;                    /* 0x60 */
    u64 ifi_iqdrops;                    /* 0x68 */
    u64 ifi_noproto;                    /* 0x70 */
};
typedef char chk_if_data[(sizeof(struct if_data) == 0x78) ? 1 : -1];

/* struct ifnet (NetBSD 1.5 if.h, partial) */
struct ifnet {
    void *if_softc;                     /* 0x00 */
    TAILQ_ENTRY(ifnet) if_list;         /* 0x04 */
    TAILQ_HEAD(, ifaddr) if_addrlist;   /* 0x0C */
    char if_xname[16];                  /* 0x14 */
    s32 if_pcount;                      /* 0x24 */
    void *if_bpf;                       /* 0x28 */
    u16 if_index;                       /* 0x2C */
    s16 if_timer;                       /* 0x2E */
    s16 if_flags;                       /* 0x30 IFF_* */
    u8 unk32[0x38 - 0x32];
    struct if_data if_data;             /* 0x38 */
    s32 (*if_output)();                 /* 0xB0 */
    void (*if_input)(struct ifnet *ifp, struct mbuf *m); /* 0xB4 */
    void (*if_start)(struct ifnet *ifp); /* 0xB8 */
    s32 (*if_ioctl)(struct ifnet *ifp, u32 cmd, void *data); /* 0xBC */
    u8 unkC0[0xCC - 0xC0];
    struct ifqueue if_snd;              /* 0xCC */
    struct sockaddr_dl *if_sadl;        /* 0xE0 */
    u8 *if_broadcastaddr;               /* 0xE4 */
};
#define if_type if_data.ifi_type
#define if_addrlen if_data.ifi_addrlen
#define if_hdrlen if_data.ifi_hdrlen
#define IFF_MULTICAST 0x8000
#define IFT_LOOP 0x18
#define if_mtu if_data.ifi_mtu
#define IFF_UP 0x1
#define IFF_LOOPBACK 0x8

/* struct sppp (NetBSD if_spppsubr, partial; callouts are 0x24 bytes) */
struct sppp {
    struct ifnet pp_if;             /* 0x000 (pp_if.if_snd at 0xCC is pp_fastq) */
    u8 unkE8[0x128 - 0xE8];
    struct ifqueue pp_cpq;          /* 0x128 */
    s32 pp_flags;                   /* 0x13C PP_* */
    u32 pp_framebytes;              /* 0x140 */
    u16 pp_alivecnt;                /* 0x144 */
    s16 unk146;
    u32 pp_seq[IDX_COUNT];          /* 0x148 local sequence numbers */
    u32 pp_rseq[IDX_COUNT];         /* 0x158 remote sequence numbers */
    u64 pp_saved_mtu;               /* 0x168 SCE: if_mtu before ipcp.tlu clamped it */
    s32 pp_phase;                   /* 0x170 */
    s32 unk174;
    s32 unk178;
    s32 unk17C;
    s32 state[IDX_COUNT];           /* 0x180 STATE_* per control protocol */
    u8 confid[IDX_COUNT];           /* 0x190 */
    s32 rst_counter[IDX_COUNT];     /* 0x194 */
    s32 fail_counter[IDX_COUNT];    /* 0x1A4 */
    u8 ch[IDX_COUNT][0x24];         /* 0x1B4 per-protocol timeout callouts */
    u32 lcp_opts;                   /* 0x244 lcp.opts */
    u32 lcp_magic;                  /* 0x248 */
    u32 lcp_mru;                    /* 0x24C */
    u32 lcp_their_mru;              /* 0x250 */
    s32 lcp_protos;                 /* 0x254 lcp.protos */
    u8 lcp_echoid;                  /* 0x258 */
    u8 unk259[3];
    s32 lcp_timeout;                /* 0x25C */
    s32 lcp_max_terminate;          /* 0x260 */
    s32 lcp_max_configure;          /* 0x264 */
    s32 lcp_max_failure;            /* 0x268 */
    u32 ipcp_opts;                  /* 0x26C ipcp.opts */
    u32 ipcp_flags;                 /* 0x270 ipcp.flags */
    u32 unk274;
    u32 unk278;
    u16 myauth_proto;               /* 0x27C myauth.proto */
    u8 unk27E[0x280 - 0x27E];
    u8 myauth_name[0x80];           /* 0x280 */
    u8 myauth_secret[0x80];         /* 0x300 */
    u8 myauth_name_len;             /* 0x380 */
    u8 myauth_secret_len;           /* 0x381 */
    u8 unk382[0x394 - 0x382];
    s32 unk394;                     /* 0x394 pap request timeout */
    s32 unk398;                     /* 0x398 pap request retries */
    u8 chap_ident;                  /* 0x39C SCE: last CHAP challenge, for resends */
    u8 chap_value[0xFF];            /* 0x39D */
    s32 chap_value_len;             /* 0x49C */
    void (*pp_up)(struct sppp *sp);     /* 0x4A0 */
    void (*pp_down)(struct sppp *sp);   /* 0x4A4 */
    void (*pp_tls)(struct sppp *sp);    /* 0x4A8 */
    void (*pp_tlf)(struct sppp *sp);    /* 0x4AC */
    void (*pp_con)(struct sppp *sp);    /* 0x4B0 */
    void (*pp_chg)(struct sppp *sp, s32 new_state); /* 0x4B4 */
};

struct pppoe_info {
    u32 w[0x40];
};

/* NetBSD if_pppoe.c softc (1.00 offsets) */
struct pppoe_softc {
    struct sppp sc_sppp;                /* 0x000 */
    struct ifnet *sc_eth_if;            /* 0x4B8 */
    s32 sc_state;                       /* 0x4BC */
    u8 sc_dest[6];                      /* 0x4C0 */
    u16 sc_session;                     /* 0x4C6 */
    char *sc_service_name;              /* 0x4C8 */
    char *sc_concentrator_name;         /* 0x4CC */
    u8 *sc_ac_cookie;                   /* 0x4D0 */
    u32 sc_ac_cookie_len;               /* 0x4D4 */
    u8 sc_timeout[0x24];                /* 0x4D8 callout */
    s32 sc_padi_retried;                /* 0x4FC */
    s32 sc_padr_retried;                /* 0x500 */
    s32 unk504;                         /* 0x504 */
    s32 unk508;                         /* 0x508 */
    struct pppoe_info unk50C;           /* 0x50C */
};



/* struct ip_moptions (4.4BSD ip_var.h) */
struct ip_moptions {
    struct ifnet *imo_multicast_ifp;    /* 0x0 */
    u8 imo_multicast_ttl;               /* 0x4 */
    u8 imo_multicast_loop;              /* 0x5 */
    u16 imo_num_memberships;            /* 0x6 */
    struct in_multi *imo_membership[20]; /* 0x8 IP_MAX_MEMBERSHIPS */
};

/* struct ip (netinet/ip.h, packed) */
struct ip {
    u8 ip_hl_v;                 /* 0x00 ip_hl:4, ip_v:4 */
    u8 ip_tos;                  /* 0x01 */
    u16 ip_len;                 /* 0x02 */
    u16 ip_id;                  /* 0x04 */
    u16 ip_off;                 /* 0x06 */
    u8 ip_ttl;                  /* 0x08 */
    u8 ip_p;                    /* 0x09 */
    u16 ip_sum;                 /* 0x0A */
    struct in_addr ip_src;      /* 0x0C */
    struct in_addr ip_dst;      /* 0x10 */
} __attribute__((packed));

/* struct inpcb (NetBSD 1.5 in_pcb.h) */
struct inpcb {
    struct { struct inpcb *le_next; struct inpcb **le_prev; } inp_hash; /* 0x00 */
    struct { struct inpcb *cqe_next; struct inpcb *cqe_prev; } inp_queue; /* 0x08 */
    void *inp_ppcb;             /* 0x10 */
    s32 inp_state;              /* 0x14 */
    u16 inp_fport;              /* 0x18 */
    u16 inp_lport;              /* 0x1A */
    struct socket *inp_socket;  /* 0x1C */
    struct route inp_route;     /* 0x20 */
    s32 inp_flags;              /* 0x34 */
    struct ip inp_ip;           /* 0x38 */
    struct mbuf *inp_options;   /* 0x4C */
    struct ip_moptions *inp_moptions; /* 0x50 */
    s32 inp_errormtu;           /* 0x54 */
    struct inpcbtable *inp_table; /* 0x58 */
};
#define inp_faddr inp_ip.ip_dst
#define inp_laddr inp_ip.ip_src

/* struct ifaddr (NetBSD 1.5 if.h, partial) */
struct ifaddr {
    struct sockaddr *ifa_addr;          /* 0x00 */
    struct sockaddr *ifa_dstaddr;       /* 0x04 */
    struct sockaddr *ifa_netmask;       /* 0x08 */
    struct ifnet *ifa_ifp;              /* 0x0C */
    TAILQ_ENTRY(ifaddr) ifa_list;       /* 0x10 */
    struct { u64 ifad_inbytes; u64 ifad_outbytes; } ifa_data; /* 0x18 */
    void (*ifa_rtrequest)(s32 cmd, struct rtentry *rt, struct sockaddr *sa); /* 0x28 */
    u32 ifa_flags;                      /* 0x2C */
    s32 ifa_refcnt;                     /* 0x30 */
    s32 ifa_metric;                     /* 0x34 */
};
typedef char chk_ifaddr[(sizeof(struct ifaddr) == 0x38) ? 1 : -1];

struct timeval {
    u32 tv_sec;
    u32 tv_usec;
};

/* sceNetInetPoll entry */
struct pollfd {
    s32 fd;                             /* 0x00 */
    s16 events;                         /* 0x04 */
    s16 revents;                        /* 0x06 */
};

/* sceNetConfigGetRouteInfo entry (0x24) */
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 dst;        /* 0x08 */
    u32 gateway;    /* 0x0C */
    u8 unk10[0x30 - 0x10];
} SceNetConfigRouteInfo;

/* struct in_ifaddr (NetBSD in_var.h, partial) */
struct in_ifaddr {
    struct ifaddr ia_ifa;               /* 0x00 */
    u32 ia_net;                         /* 0x38 */
    u32 ia_netmask;                     /* 0x3C */
    u32 ia_subnet;                      /* 0x40 */
    u32 ia_subnetmask;                  /* 0x44 */
    struct in_addr ia_netbroadcast;     /* 0x48 */
    struct { struct in_ifaddr *le_next; struct in_ifaddr **le_prev; } ia_hash; /* 0x4C */
    TAILQ_ENTRY(in_ifaddr) ia_list;     /* 0x54 */
    struct sockaddr_in ia_addr;         /* 0x5C */
    struct sockaddr_in ia_dstaddr;      /* 0x6C ia_broadaddr */
    struct sockaddr_in ia_sockmask;     /* 0x7C */
    struct { struct in_multi *lh_first; } ia_multiaddrs; /* 0x8C */
    struct in_multi *ia_allhosts;       /* 0x90 */
};

/* struct in_multi (netinet/in_var.h; SCE field order) */
struct in_multi {
    struct in_addr inm_addr;            /* 0x00 */
    struct ifnet *inm_ifp;              /* 0x04 */
    struct in_ifaddr *inm_ia;           /* 0x08 */
    u32 inm_refcount;                   /* 0x0C */
    u32 inm_timer;                      /* 0x10 */
    struct { struct in_multi *le_next; struct in_multi **le_prev; } inm_list; /* 0x14 */
    s32 inm_state;                      /* 0x1C */
    struct router_info *inm_rti;        /* 0x20 */
};
typedef char chk_in_multi[(sizeof(struct in_multi) == 0x24) ? 1 : -1];

struct ifreq {
    char ifr_name[16];                  /* 0x00 */
    struct sockaddr ifr_addr;           /* 0x10 */
};

struct sockaddr_storage {
    u8 ss_len;                          /* 0x00 */
    u8 ss_family;                       /* 0x01 */
    u8 ss_pad[126];                     /* 0x02 */
};

struct if_laddrreq {
    char iflr_name[16];                 /* 0x00 */
    u32 flags;                          /* 0x10 */
    u32 prefixlen;                      /* 0x14 */
    struct sockaddr_storage addr;       /* 0x18 */
    struct sockaddr_storage dstaddr;    /* 0x98 */
};

struct in_aliasreq {
    char ifra_name[16];                 /* 0x00 */
    struct sockaddr_in ifra_addr;       /* 0x10 */
    struct sockaddr_in ifra_broadaddr;  /* 0x20 */
    struct sockaddr_in ifra_mask;       /* 0x30 */
};
#define ia_broadaddr ia_dstaddr
#define ia_ifp ia_ifa.ifa_ifp

/* struct rt_addrinfo (4.4BSD route.h) */
#define RTAX_MAX 8
struct rt_addrinfo {
    s32 rti_addrs;                      /* 0x00 */
    struct sockaddr *rti_info[RTAX_MAX]; /* 0x04 */
};
typedef __builtin_va_list va_list;
#define va_start(ap, last) __builtin_va_start((ap), (last))
#define va_arg(ap, type) __builtin_va_arg((ap), type)
#define va_end(ap) __builtin_va_end(ap)
#define M_COPYALL 1000000000
/* struct rt_msghdr (route.h), route_cb (rtsock.c) */
#define AF_NS 6
#define AF_ISO 7
#define AF_IPX 23
#define SO_USELOOPBACK 0x0040
struct walkarg {
    s32 w_op;
    s32 w_arg;
    s32 w_given;
    s32 w_needed;
    char *w_where;
    s32 w_tmemsize;
    s32 w_tmemneeded;
    char *w_tmem;
};
#define RTM_NEWADDR 0xc
#define RTM_DELADDR 0xd
#define RTM_VERSION 3
#define ROUNDUP(a) \
	((a) > 0 ? (1 + (((a) - 1) | (sizeof(long) - 1))) : sizeof(long))
struct ifa_msghdr {
    u16 ifam_msglen;
    u8 ifam_version;
    u8 ifam_type;
    s32 ifam_addrs;
    s32 ifam_flags;
    u16 ifam_index;
    s32 ifam_metric;
};
struct if_announcemsghdr {
    u16 ifan_msglen;
    u8 ifan_version;
    u8 ifan_type;
    u16 ifan_index;
    char ifan_name[16];
    u16 ifan_what;
};
#define RTM_IFANNOUNCE 0x10
struct if_msghdr {
    u16 ifm_msglen;
    u8 ifm_version;
    u8 ifm_type;
    s32 ifm_addrs;
    s32 ifm_flags;
    u16 ifm_index;
    struct if_data ifm_data;
};
#define RTM_IFINFO 0xf
struct rt_msghdr {
    u16 rtm_msglen;
    u8 rtm_version;
    u8 rtm_type;
    u16 rtm_index;
    s32 rtm_flags;
    s32 rtm_addrs;
    s32 rtm_pid;
    s32 rtm_seq;
    s32 rtm_errno;
    s32 rtm_use;
    u32 rtm_inits;
    struct rt_metrics rtm_rmx;
};
struct route_cb {
    s32 ip_count;
    s32 ip6_count;
    s32 ipx_count;
    s32 ns_count;
    s32 iso_count;
    s32 any_count;
};
#define RTF_DONE 0x40
#define RTAX_DST 0
#define RTAX_GATEWAY 1
#define RTAX_NETMASK 2
#define RTAX_IFP 4
#define RTAX_IFA 5
#define RTAX_BRD 7
#define RTAX_GENMASK 3
#define NET_RT_DUMP 1
#define NET_RT_FLAGS 2
#define NET_RT_IFLIST 4
#define IFF_POINTOPOINT 0x10
#define RTM_GET 4
#define rt_mask(r) ((struct sockaddr *)((r)->rt_nodes[0].rn_mask))

/* struct arphdr (if_arp.h), byte-aligned */
struct arphdr {
    u16 ar_hrd;
    u16 ar_pro;
    u8 ar_hln;
    u8 ar_pln;
    u16 ar_op;
} __attribute__((packed));
#define ETHERTYPE_IP 0x0800
#define ETHERTYPE_IPTRAILERS 0x1000

/* struct sockaddr_dl (if_dl.h) */
struct sockaddr_dl {
    u8 sdl_len;
    u8 sdl_family;
    u16 sdl_index;
    u8 sdl_type;
    u8 sdl_nlen;        /* 0x5 */
    u8 sdl_alen;
    u8 sdl_slen;
    char sdl_data[12];  /* 0x8 */
};
#define LLADDR(s) ((u8 *)((s)->sdl_data + (s)->sdl_nlen))

#define IF_DEQUEUE(ifq, m) { \
    (m) = (ifq)->ifq_head; \
    if (m) { \
        if (((ifq)->ifq_head = (m)->m_nextpkt) == 0) \
            (ifq)->ifq_tail = 0; \
        (m)->m_nextpkt = 0; \
        (ifq)->ifq_len--; \
    } \
}

/* struct ipqent (NetBSD 1.5 ip_var.h, partial) */
struct ipqent {
    struct { struct ipqent *le_next; struct ipqent **le_prev; } ipqe_q; /* 0x00 */
    void *ipqe_ip;                  /* 0x08 */
    struct mbuf *ipqe_m;            /* 0x0C */
    u8 ipqe_mff;                    /* 0x10 */
    struct { struct ipqent *le_next; struct ipqent **le_prev; } ipqe_timeq; /* 0x14 */
    u32 ipqe_seq;                   /* 0x1C TCP reassembly */
    u32 ipqe_len;                   /* 0x20 */
    u32 ipqe_flags;                 /* 0x24 */
};
typedef char chk_ipqent[(sizeof(struct ipqent) == 0x28) ? 1 : -1];
struct ipqehead { struct ipqent *lh_first; };

/* struct tcpcb (NetBSD 1.5 tcp_var.h; SCE timers hold absolute pfslowtimo ticks) */
#define TCPT_NTIMERS 4
#define TCPT_REXMT 0
#define TCPT_PERSIST 1
#define TCPT_KEEP 2
#define TCPT_2MSL 3
struct tcpcb {
    s32 t_family;               /* 0x00 */
    struct ipqent *segq;        /* 0x04 LIST_HEAD (NetBSD 1.5: TAILQ) */
    s32 t_timer[TCPT_NTIMERS];  /* 0x08 */
    s16 t_state;                /* 0x18 */
    s16 t_rxtshift;             /* 0x1A */
    s16 t_rxtcur;               /* 0x1C */
    s16 t_dupacks;              /* 0x1E */
    u16 t_peermss;              /* 0x20 */
    u16 t_ourmss;               /* 0x22 */
#if FW_VERSION >= 250
    u16 t_unk24;                /* 0x24 SCE 2.50+: new field, t_segsz..t_flags move up 2 bytes */
#endif
    u16 t_segsz;                /* 0x24 (2.50+: 0x26) */
    s8 t_force;                 /* 0x26 */
    u16 t_flags;                /* 0x28 */
    struct mbuf *t_template;    /* 0x2C */
    struct inpcb *t_inpcb;      /* 0x30 */
    void *t_in6pcb;             /* 0x34 */
    struct { struct tcpcb *le_next; struct tcpcb **le_prev; } t_delack; /* 0x38 */
    u32 snd_una;                /* 0x40 */
    u32 snd_nxt;                /* 0x44 */
    u32 snd_up;                 /* 0x48 */
    u32 snd_wl1;                /* 0x4C */
    u32 snd_wl2;                /* 0x50 */
    u32 iss;                    /* 0x54 */
    unsigned long snd_wnd;                /* 0x58 */
    u32 snd_recover;            /* 0x5C */
    unsigned long rcv_wnd;                /* 0x60 */
    u32 rcv_nxt;                /* 0x64 */
    u32 rcv_up;                 /* 0x68 */
    u32 irs;                    /* 0x6C */
    u32 rcv_adv;                /* 0x70 */
    u32 snd_max;                /* 0x74 */
    unsigned long snd_cwnd;               /* 0x78 */
    unsigned long snd_ssthresh;           /* 0x7C */
    s16 t_idle;                 /* 0x80 */
    s16 t_rtt;                  /* 0x82 */
    u32 t_rtseq;                /* 0x84 */
    s16 t_srtt;                 /* 0x88 */
    s16 t_rttvar;               /* 0x8A */
    s16 t_rttmin;               /* 0x8C */
    unsigned long max_sndwnd;             /* 0x90 */
    s8 t_oobflags;              /* 0x94 */
    s8 t_iobc;                  /* 0x95 */
    s16 t_softerror;            /* 0x96 */
    u8 snd_scale;               /* 0x98 */
    u8 rcv_scale;               /* 0x99 */
    u8 request_r_scale;         /* 0x9A */
    u8 requested_s_scale;       /* 0x9B */
    u32 ts_recent;              /* 0x9C */
    u32 ts_recent_age;          /* 0xA0 */
    u32 last_ack_sent;          /* 0xA4 */
    struct ipqent *timeq;       /* 0xA8 LIST_HEAD */
    s32 t_mtudisc;              /* 0xAC */
    struct { struct syn_cache *lh_first; } t_sc; /* 0xB0 */
};
typedef char chk_tcpcb[(sizeof(struct tcpcb) == 0xB4) ? 1 : -1];
#define TCPS_CLOSED 0
#define TCPS_SYN_RECEIVED 3
#define TCPS_ESTABLISHED 4
#define TCPS_HAVERCVDSYN(s) ((s) >= TCPS_SYN_RECEIVED)
#define TCPS_HAVEESTABLISHED(s) ((s) >= TCPS_ESTABLISHED)

/* struct tcpstat (NetBSD 1.5 + tcps_pmtublackhole, u_quad_t counters) */
struct tcpstat {
    u64 tcps_connattempt;           /* 0x0 */
    u64 tcps_accepts;               /* 0x8 */
    u64 tcps_connects;              /* 0x10 */
    u64 tcps_drops;                 /* 0x18 */
    u64 tcps_conndrops;             /* 0x20 */
    u64 tcps_closed;                /* 0x28 */
    u64 tcps_segstimed;             /* 0x30 */
    u64 tcps_rttupdated;            /* 0x38 */
    u64 tcps_delack;                /* 0x40 */
    u64 tcps_timeoutdrop;           /* 0x48 */
    u64 tcps_rexmttimeo;            /* 0x50 */
    u64 tcps_persisttimeo;          /* 0x58 */
    u64 tcps_keeptimeo;             /* 0x60 */
    u64 tcps_keepprobe;             /* 0x68 */
    u64 tcps_keepdrops;             /* 0x70 */
    u64 tcps_persistdrops;          /* 0x78 */
    u64 tcps_connsdrained;          /* 0x80 */
    u64 tcps_pmtublackhole;         /* 0x88 */
    u64 tcps_sndtotal;              /* 0x90 */
    u64 tcps_sndpack;               /* 0x98 */
    u64 tcps_sndbyte;               /* 0xA0 */
    u64 tcps_sndrexmitpack;         /* 0xA8 */
    u64 tcps_sndrexmitbyte;         /* 0xB0 */
    u64 tcps_sndacks;               /* 0xB8 */
    u64 tcps_sndprobe;              /* 0xC0 */
    u64 tcps_sndurg;                /* 0xC8 */
    u64 tcps_sndwinup;              /* 0xD0 */
    u64 tcps_sndctrl;               /* 0xD8 */
    u64 tcps_rcvtotal;              /* 0xE0 */
    u64 tcps_rcvpack;               /* 0xE8 */
    u64 tcps_rcvbyte;               /* 0xF0 */
    u64 tcps_rcvbadsum;             /* 0xF8 */
    u64 tcps_rcvbadoff;             /* 0x100 */
    u64 tcps_rcvmemdrop;            /* 0x108 */
    u64 tcps_rcvshort;              /* 0x110 */
    u64 tcps_rcvduppack;            /* 0x118 */
    u64 tcps_rcvdupbyte;            /* 0x120 */
    u64 tcps_rcvpartduppack;        /* 0x128 */
    u64 tcps_rcvpartdupbyte;        /* 0x130 */
    u64 tcps_rcvoopack;             /* 0x138 */
    u64 tcps_rcvoobyte;             /* 0x140 */
    u64 tcps_rcvpackafterwin;       /* 0x148 */
    u64 tcps_rcvbyteafterwin;       /* 0x150 */
    u64 tcps_rcvafterclose;         /* 0x158 */
    u64 tcps_rcvwinprobe;           /* 0x160 */
    u64 tcps_rcvdupack;             /* 0x168 */
    u64 tcps_rcvacktoomuch;         /* 0x170 */
    u64 tcps_rcvackpack;            /* 0x178 */
    u64 tcps_rcvackbyte;            /* 0x180 */
    u64 tcps_rcvwinupd;             /* 0x188 */
    u64 tcps_pawsdrop;              /* 0x190 */
    u64 tcps_predack;               /* 0x198 */
    u64 tcps_preddat;               /* 0x1A0 */
    u64 tcps_pcbhashmiss;           /* 0x1A8 */
    u64 tcps_noport;                /* 0x1B0 */
    u64 tcps_badsyn;                /* 0x1B8 */
    u64 tcps_sc_added;              /* 0x1C0 */
    u64 tcps_sc_completed;          /* 0x1C8 */
    u64 tcps_sc_timed_out;          /* 0x1D0 */
    u64 tcps_sc_overflowed;         /* 0x1D8 */
    u64 tcps_sc_reset;              /* 0x1E0 */
    u64 tcps_sc_unreach;            /* 0x1E8 */
    u64 tcps_sc_bucketoverflow;     /* 0x1F0 */
    u64 tcps_sc_aborted;            /* 0x1F8 */
    u64 tcps_sc_dupesyn;            /* 0x200 */
    u64 tcps_sc_dropped;            /* 0x208 */
    u64 tcps_sc_collisions;         /* 0x210 */
    u64 tcps_sc_retransmitted;      /* 0x218 */
};
typedef char chk_tcpstat[(sizeof(struct tcpstat) == 0x220) ? 1 : -1];
#define TCP_INITIAL_WINDOW(iw, segsz) \
    (((iw) == 0) ? (min(4 * (segsz), max(2 * (segsz), 4380))) : ((segsz) * (iw)))
#define TCPTV_PERSMIN 10
#define TCPTV_PERSMAX 120
#define TCP_MAXRXTSHIFT 12

/* SCE: a socket used by an API call is linked on the calling thread's waiter */
#define SO_WAITER_ATTACH(w, so) do { \
    (so)->so_waiter = (w); \
    (so)->so_selnext = (w)->sockets; \
    (w)->sockets = (so); \
} while (0)
#define SO_WAITER_DETACH(w, so) do { \
    struct socket *_p; \
    (so)->so_waiter = NULL; \
    _p = (w)->sockets; \
    if (_p == (so)) { \
        (w)->sockets = _p->so_selnext; \
    } else if (_p != NULL) { \
        while (_p->so_selnext != (so)) { \
            _p = _p->so_selnext; \
            if (_p == NULL) { \
                break; \
            } \
        } \
        if (_p != NULL) { \
            _p->so_selnext = (so)->so_selnext; \
        } \
    } \
} while (0)
/* sceNetInetPoll waiter attach (mode 0) / detach (mode 1); SCE built it inline into func_00007E00/func_00007E78 */
struct socket *getsock(s32 s);
static __inline__ __attribute__((always_inline)) void poll_waiter(struct SceNetInetWaiter *w, struct pollfd *fds, s32 n, s32 mode)
{
    struct socket *so;
    struct socket *p;
    s32 i;

    for (i = 0; i < n; i++, fds++) {
        so = getsock(fds->fd);
        if (so == NULL)
            continue;
        if (mode == 0) {
            if (so->so_waiter == NULL)
                SO_WAITER_ATTACH(w, so);
        } else if (mode == 1) {
            if (so->so_waiter == w)
                SO_WAITER_DETACH(w, so);
        }
    }
}


/* struct iovec / msghdr (sys/uio.h, sys/socket.h) */
struct iovec {
    void *iov_base;
    u32 iov_len;
};
struct msghdr {
    void *msg_name;             /* 0x00 */
    u32 msg_namelen;            /* 0x04 */
    struct iovec *msg_iov;      /* 0x08 */
    s32 msg_iovlen;             /* 0x0C */
    void *msg_control;          /* 0x10 */
    u32 msg_controllen;         /* 0x14 */
    s32 msg_flags;              /* 0x18 */
};

/* struct inpcbtable (NetBSD 1.5 in_pcb.h) */
struct inpcbhead {
    struct inpcb *lh_first;
};
struct inpcbtable {
    struct { struct inpcb *cqh_first; struct inpcb *cqh_last; } inpt_queue; /* 0x00 */
    struct inpcbhead *inpt_bindhashtbl;     /* 0x08 */
    struct inpcbhead *inpt_connecthashtbl;  /* 0x0C */
    u32 inpt_bindhash;                      /* 0x10 */
    u32 inpt_connecthash;                   /* 0x14 */
    u16 inpt_lastport;                      /* 0x18 */
    u16 inpt_lastlow;                       /* 0x1A */
};
#define INP_ATTACHED 0
#define INP_BOUND 1
#define INP_CONNECTED 2
#define INPCBHASH_BIND(table, laddr, lport) \
    &(table)->inpt_bindhashtbl[((__builtin_allegrex_wsbw((laddr).s_addr) + (u16)__builtin_allegrex_wsbh(lport))) & (table)->inpt_bindhash]
#define INPCBHASH_CONNECT(table, faddr, fport, laddr, lport) \
    &(table)->inpt_connecthashtbl[((__builtin_allegrex_wsbw((faddr).s_addr) + (u16)__builtin_allegrex_wsbh(fport)) + \
        (__builtin_allegrex_wsbw((laddr).s_addr) + (u16)__builtin_allegrex_wsbh(lport))) & (table)->inpt_connecthash]

#define CIRCLEQ_INSERT_HEAD(head, elm, field) do { \
    (elm)->field.cqe_next = (head)->cqh_first; \
    (elm)->field.cqe_prev = (void *)(head); \
    if ((head)->cqh_last == (void *)(head)) \
        (head)->cqh_last = (elm); \
    else \
        (head)->cqh_first->field.cqe_prev = (elm); \
    (head)->cqh_first = (elm); \
} while (0)
#define CIRCLEQ_REMOVE(head, elm, field) do { \
    if ((elm)->field.cqe_next == (void *)(head)) \
        (head)->cqh_last = (elm)->field.cqe_prev; \
    else \
        (elm)->field.cqe_next->field.cqe_prev = (elm)->field.cqe_prev; \
    if ((elm)->field.cqe_prev == (void *)(head)) \
        (head)->cqh_first = (elm)->field.cqe_next; \
    else \
        (elm)->field.cqe_prev->field.cqe_next = (elm)->field.cqe_next; \
} while (0)
#define LIST_INSERT_HEAD(head, elm, field) do { \
    if (((elm)->field.le_next = (head)->lh_first) != NULL) \
        (head)->lh_first->field.le_prev = &(elm)->field.le_next; \
    (head)->lh_first = (elm); \
    (elm)->field.le_prev = &(head)->lh_first; \
} while (0)
#define LIST_REMOVE(elm, field) do { \
    if ((elm)->field.le_next != NULL) \
        (elm)->field.le_next->field.le_prev = (elm)->field.le_prev; \
    *(elm)->field.le_prev = (elm)->field.le_next; \
} while (0)
#define LIST_INIT(head) do { (head)->lh_first = NULL; } while (0)
#define LIST_INSERT_AFTER(listelm, elm, field) do { \
    if (((elm)->field.le_next = (listelm)->field.le_next) != NULL) \
        (listelm)->field.le_next->field.le_prev = &(elm)->field.le_next; \
    (listelm)->field.le_next = (elm); \
    (elm)->field.le_prev = &(listelm)->field.le_next; \
} while (0)
#define LIST_FIRST(head) ((head)->lh_first)
#define LIST_NEXT(elm, field) ((elm)->field.le_next)
#define TAILQ_INIT(head) do { \
    (head)->tqh_first = NULL; \
    (head)->tqh_last = &(head)->tqh_first; \
} while (0)
#define TAILQ_FIRST(head) ((head)->tqh_first)
#define TAILQ_NEXT(elm, field) ((elm)->field.tqe_next)
#define TAILQ_INSERT_TAIL(head, elm, field) do { \
    (elm)->field.tqe_next = NULL; \
    (elm)->field.tqe_prev = (head)->tqh_last; \
    *(head)->tqh_last = (elm); \
    (head)->tqh_last = &(elm)->field.tqe_next; \
} while (0)
#define TAILQ_REMOVE(head, elm, field) do { \
    if (((elm)->field.tqe_next) != NULL) \
        (elm)->field.tqe_next->field.tqe_prev = (elm)->field.tqe_prev; \
    else \
        (head)->tqh_last = (elm)->field.tqe_prev; \
    *(elm)->field.tqe_prev = (elm)->field.tqe_next; \
} while (0)

/* struct syn_cache (NetBSD-current tcp_var.h, late 2000; no INET6) */
struct syn_cache {
    struct { struct syn_cache *le_next; struct syn_cache **le_prev; } sc_bucketq; /* 0x00 */
    TAILQ_ENTRY(syn_cache) sc_timeq;    /* 0x08 */
    struct route sc_route4;             /* 0x10 */
    long sc_win;                        /* 0x24 */
    s32 sc_bucketidx;                   /* 0x28 */
    u32 sc_hash;                        /* 0x2C */
    u32 sc_timestamp;                   /* 0x30 */
    struct sockaddr_in sc_src;          /* 0x34 */
    struct sockaddr_in sc_dst;          /* 0x44 */
    u32 sc_irs;                         /* 0x54 */
    u32 sc_iss;                         /* 0x58 */
    u32 sc_rexmt;                       /* 0x5C */
    u32 sc_rxtcur;                      /* 0x60 */
    u32 sc_rxttot;                      /* 0x64 */
    u16 sc_rxtshift;                    /* 0x68 */
    u16 sc_flags;                       /* 0x6A */
    struct mbuf *sc_ipopts;             /* 0x6C */
    u16 sc_peermaxseg;                  /* 0x70 */
    u16 sc_ourmaxseg;                   /* 0x72 */
    u8 sc_request_r_scale : 4,          /* 0x74 */
        sc_requested_s_scale : 4;
    struct tcpcb *sc_tp;                /* 0x78 */
    struct { struct syn_cache *le_next; struct syn_cache **le_prev; } sc_tpq; /* 0x7C */
};
typedef char chk_syn_cache[(sizeof(struct syn_cache) == 0x84) ? 1 : -1];
struct syn_cache_head {
    struct { struct syn_cache *lh_first; } sch_bucket; /* 0x0 */
    u16 sch_length;                     /* 0x4 */
};
TAILQ_HEAD(syn_cache_timeq_head, syn_cache);
struct tcp_opt_info {
    s32 ts_present;
    u32 ts_val;
    u32 ts_ecr;
    u16 maxseg;
};
#define TCP_MAX_WINSHIFT 14
#define TCP_RTT_SHIFT 3
#define TCP_RTTVAR_SHIFT 2
#define TCP_REXMTVAL(tp) ((((tp)->t_srtt >> TCP_RTT_SHIFT) + (tp)->t_rttvar) >> 2)
#define TCPOPT_EOL 0
#define TCPOLEN_MAXSEG 4
#define TCPOPT_SACK_PERMITTED 4
#define TCPOLEN_SACK_PERMITTED 2
#define TCPOPT_SACK 5
#define TF_CANT_TXSACK 0x1000
#define TF_IGNR_RXSACK 0x2000
#define tcp_rcvseqinit(tp) (tp)->rcv_adv = (tp)->rcv_nxt = (tp)->irs + 1
#define tcp_sendseqinit(tp) (tp)->snd_una = (tp)->snd_nxt = (tp)->snd_max = (tp)->snd_up = (tp)->snd_recover = (tp)->iss
#define SCF_UNREACH 0x0001
#define SCF_TIMESTAMP 0x0002
#define SYN_HASH(sa, sp, dp) \
    ((((sa)->s_addr^syn_hash1)*(((((u32)(dp))<<16) + \
                     ((u32)(sp)))^syn_hash2)))
#define SYN_HASHALL(hash, src, dst) \
do { \
    hash = SYN_HASH(&((struct sockaddr_in *)(src))->sin_addr, \
        ((struct sockaddr_in *)(src))->sin_port, \
        ((struct sockaddr_in *)(dst))->sin_port); \
} while (0)
#define TCPTV_SRTTDFLT 6
#define TCPTV_MIN 2
#define TCPTV_REXMTMAX 128
#define TCPTV_KEEP_INIT 150
#define PRT_SLOW_ARM(t, nticks) ((t) = pfslowtimo_now + (nticks))
#define PRT_SLOW_ISEXPIRED(t) ((t) != 0 && pfslowtimo_now >= (t))
#define SYN_CACHE_TIMER_ARM(sc) do { \
    TCPT_RANGESET((sc)->sc_rxtcur, \
        TCPTV_SRTTDFLT * tcp_backoff[(sc)->sc_rxtshift], TCPTV_MIN, \
        TCPTV_REXMTMAX); \
    PRT_SLOW_ARM((sc)->sc_rexmt, (sc)->sc_rxtcur); \
} while (0)
#define SYN_CACHE_RM(sc) do { \
    LIST_REMOVE((sc), sc_bucketq); \
    (sc)->sc_tp = NULL; \
    LIST_REMOVE((sc), sc_tpq); \
    tcp_syn_cache[(sc)->sc_bucketidx].sch_length--; \
    TAILQ_REMOVE(&tcp_syn_cache_timeq[(sc)->sc_rxtshift], (sc), sc_timeq); \
    syn_cache_count--; \
} while (0)
#define SYN_CACHE_PUT(sc) do { \
    if ((sc)->sc_ipopts) \
        (void)sceNetMFree((sc)->sc_ipopts); \
    if ((sc)->sc_route4.ro_rt != NULL) \
        RTFREE((sc)->sc_route4.ro_rt); \
    sceNetFreeInternal(sc); \
} while (0)
#define IN_MULTICAST(a) (((u32)(a) & __builtin_allegrex_wsbw(0xF0000000)) == __builtin_allegrex_wsbw(0xE0000000))
#define RTFREE(rt) do { \
    if ((rt)->rt_refcnt <= 1) \
        rtfree(rt); \
    else \
        (rt)->rt_refcnt--; \
} while (0)
#define IFP_TO_IA(ifp, ia) { \
    struct ifaddr *ifa; \
    for (ifa = (ifp)->if_addrlist.tqh_first; ifa && ifa->ifa_addr->sa_family != AF_INET; ifa = ifa->ifa_list.tqe_next) \
        continue; \
    (ia) = (struct in_ifaddr *)ifa; \
}

/* struct tcphdr / udphdr (byte-aligned) */
struct tcphdr {
    u16 th_sport;
    u16 th_dport;
    u32 th_seq;
    u32 th_ack;
    u8 th_x2_off;
    u8 th_flags;
    u16 th_win;
    u16 th_sum;
    u16 th_urp;
} __attribute__((packed));
/* the same header with th_x2 and th_off as bit fields */
struct tcphdr_bf {
    u16 th_sport;
    u16 th_dport;
    u32 th_seq;
    u32 th_ack;
    u8 th_x2:4, th_off:4;
    u8 th_flags;
    u16 th_win;
    u16 th_sum;
    u16 th_urp;
} __attribute__((packed));
struct udphdr {
    u16 uh_sport;
    u16 uh_dport;
    u16 uh_ulen;
    u16 uh_sum;
} __attribute__((packed));
#define PRC_HOSTDEAD 6
#define PRC_NCMDS 21
#define PRC_IS_REDIRECT(cmd) ((u32)(cmd) - 14 <= 3)
static __inline s32 tcp_reass_lock_try(struct tcpcb *tp) {
    s32 s;
    s = _sce_pspnet_spllock();
    if (tp->t_flags & 0x4000) { /* TF_REASSEMBLING */
        _sce_pspnet_splunlock(s);
        return 0;
    }
    tp->t_flags |= 0x4000;
    _sce_pspnet_splunlock(s);
    return 1;
}
#define TCP_REASS_LOCK_TRY(tp) tcp_reass_lock_try(tp)
/* libkern ffs(), inlined into selscan (func_00008704) */
static __inline s32 ffs_inline(s32 mask) {
    s32 bit;
    if (mask == 0) {
        return 0;
    }
    for (bit = 1; !(mask & 1); bit++) {
        mask >>= 1;
    }
    return bit;
}
/* getsock() (pspnet_inet.c) as inlined into falloc */
extern struct soqhead so_list;
static __inline struct socket *getsock_inline(s32 s) {
    struct socket *so;
    s32 x;
    if ((u32)(s - 1) >= 0xFF) {
        return NULL;
    }
    x = _sce_pspnet_spllock();
    for (so = so_list.tqh_first; so != NULL; so = so->so_list.tqe_next) {
        if (so->so_fd == s) {
            break;
        }
    }
    _sce_pspnet_splunlock(x);
    return so;
}
#define TCP_REASS_UNLOCK(tp) do { s32 _s = _sce_pspnet_spllock(); (tp)->t_flags &= ~0x4000; _sce_pspnet_splunlock(_s); } while (0)
#define TCPT_RANGESET(tv, value, tvmin, tvmax) { (tv) = (value); if ((tv) < (tvmin)) (tv) = (tvmin); else if ((tv) > (tvmax)) (tv) = (tvmax); }
#define roundup(x, y) ((((x) + ((y) - 1)) / (y)) * (y))

/* struct icmp (partial) */
struct icmp {
    u8 icmp_type;                       /* 0x0 */
    u8 icmp_code;                       /* 0x1 */
    u16 icmp_cksum;                     /* 0x2 */
    union {
        struct {
            u16 ipm_void;
            u16 ipm_nextmtu;
        } ih_pmtu;
        struct in_addr ih_gwaddr;
    } icmp_hun;                         /* 0x4 */
    union {
        struct {
            u32 its_otime;
            u32 its_rtime;
            u32 its_ttime;
        } id_ts;
        struct {
            struct ip idi_ip;
        } id_ip;
        u32 id_mask;
    } icmp_dun;                         /* 0x8 */
};
#define icmp_pmvoid  icmp_hun.ih_pmtu.ipm_void
#define icmp_nextmtu icmp_hun.ih_pmtu.ipm_nextmtu
#define icmp_gwaddr  icmp_hun.ih_gwaddr
#define icmp_otime   icmp_dun.id_ts.its_otime
#define icmp_rtime   icmp_dun.id_ts.its_rtime
#define icmp_ttime   icmp_dun.id_ts.its_ttime
#define icmp_ip      icmp_dun.id_ip.idi_ip
#define icmp_mask    icmp_dun.id_mask

struct icmpstat {
    u64 icps_error;
    u64 icps_oldshort;
    u64 icps_oldicmp;
    u64 icps_outhist[19];
    u64 icps_badcode;
    u64 icps_tooshort;
    u64 icps_checksum;
    u64 icps_badlen;
    u64 icps_reflect;
    u64 icps_inhist[19];
};
#define ICMP_REDIRECT 5
#define ICMP_UNREACH 3
#define ICMP_PARAMPROB 12
#define ICMP_UNREACH_NEEDFRAG 4
#define ICMP_MINLEN 8
#define ICMP_MAXTYPE 18
#define IPPROTO_ICMP 1
#define M_DECRYPTED 0x0020
#define ICMP_INFOTYPE(type) \
	((type) == 0 || (type) == 8 || \
	 (type) == 9 || (type) == 10 || \
	 (type) == 13 || (type) == 14 || \
	 (type) == 15 || (type) == 16 || \
	 (type) == 17 || (type) == 18)
#define MH_ALIGN(m, len) \
	{ (m)->m_data += (MHLEN - (len)) &~ (sizeof(long) - 1); }
struct ip_hlv { u8 ip_hl : 4, ip_v : 4; } __attribute__((packed)); /* SCE writes ip_hl as a bitfield in icmp_error */

/* struct ipq (NetBSD 1.5 ip_var.h, partial) */
struct ipq {
    struct { struct ipq *le_next; struct ipq **le_prev; } ipq_q; /* 0x00 */
    u8 ipq_ttl;                     /* 0x08 */
};

/* struct ipstat (u_quad_t counters, partial) */
struct ipstat {
    u64 ips_total;                 /* 0x0 */
    u64 ips_badsum;                /* 0x8 */
    u64 ips_tooshort;              /* 0x10 */
    u64 ips_toosmall;              /* 0x18 */
    u64 ips_badhlen;               /* 0x20 */
    u64 ips_badlen;                /* 0x28 */
    u64 ips_fragments;             /* 0x30 */
    u64 ips_fragdropped;           /* 0x38 */
    u64 ips_fragtimeout;           /* 0x40 */
    u64 ips_forward;               /* 0x48 */
    u64 ips_fastforward;           /* 0x50 */
    u64 ips_cantforward;           /* 0x58 */
    u64 ips_redirectsent;          /* 0x60 */
    u64 ips_noproto;               /* 0x68 */
    u64 ips_delivered;             /* 0x70 */
    u64 ips_localout;              /* 0x78 */
    u64 ips_odropped;              /* 0x80 */
    u64 ips_reassembled;           /* 0x88 */
    u64 ips_fragmented;            /* 0x90 */
    u64 ips_ofragments;            /* 0x98 */
    u64 ips_cantfrag;              /* 0xA0 */
    u64 ips_badoptions;            /* 0xA8 */
    u64 ips_noroute;               /* 0xB0 */
    u64 ips_badvers;               /* 0xB8 */
    u64 ips_rawout;                /* 0xC0 */
    u64 ips_badfrags;              /* 0xC8 */
    u64 ips_rcvmemdrop;            /* 0xD0 */
    u64 ips_toolong;               /* 0xD8 */
    u64 ips_nogif;                 /* 0xE0 */
};
extern s32 D_0002D944; /* ipq_locked */
s32 _sce_pspnet_spllock(void);
void _sce_pspnet_splunlock(s32 s);
static __inline s32 ipq_lock_try(void) {
    s32 s;
    s = _sce_pspnet_spllock();
    if (D_0002D944) {
        _sce_pspnet_splunlock(s);
        return 0;
    }
    D_0002D944 = 1;
    _sce_pspnet_splunlock(s);
    return 1;
}
static __inline void ipq_unlock(void) {
    s32 s;
    s = _sce_pspnet_spllock();
    D_0002D944 = 0;
    _sce_pspnet_splunlock(s);
}

/* ip_input.c source-route save area */
#define MAX_IPOPTLEN 40
struct ip_srcrt_s {
    struct in_addr dst;                 /* 0x00 */
    char nop;                           /* 0x04 */
    char srcopt[3];                     /* 0x05 IPOPT_OFFSET + 1 */
    struct in_addr route[MAX_IPOPTLEN / sizeof(struct in_addr)]; /* 0x08 */
};

/* struct llinfo_arp (netinet/if_inarp.h, partial) */
struct llinfo_arp {
    struct { struct llinfo_arp *le_next; struct llinfo_arp **le_prev; } la_list; /* 0x00 */
    struct rtentry *la_rt;              /* 0x08 */
    struct mbuf *la_hold;               /* 0x0C */
    long la_asked;                       /* 0x10 */
};

extern s32 arp_locked; /* arp_locked */
static __inline s32 arp_lock_try(void) {
    s32 s;
    s = _sce_pspnet_spllock();
    if (arp_locked) {
        _sce_pspnet_splunlock(s);
        return 0;
    }
    arp_locked = 1;
    _sce_pspnet_splunlock(s);
    return 1;
}
static __inline void arp_unlock(void) {
    s32 s;
    s = _sce_pspnet_spllock();
    arp_locked--;
    _sce_pspnet_splunlock(s);
}

#define POLLERR 0x0008
#define POLLHUP 0x0010
#define POLLNVAL 0x0020

/* struct router_info (netinet/in_var.h) */
struct router_info {
    struct ifnet *rti_ifp;              /* 0x00 */
    s32 rti_type;                       /* 0x04 */
    s32 rti_age;                        /* 0x08 */
    struct router_info *rti_next;       /* 0x0C */
};
extern struct router_info *rti_head; /* rti_head */
void *sceNetMallocInternal(u32 size);
static __inline s32 rti_fill(struct in_multi *inm) {
    struct router_info *rti;

    for (rti = rti_head; rti != 0; rti = rti->rti_next) {
        if (rti->rti_ifp == inm->inm_ifp) {
            inm->inm_rti = rti;
            if (rti->rti_type == 1)
                return (0x12);
            else
                return (0x16);
        }
    }
    rti = (struct router_info *)sceNetMallocInternal(sizeof(struct router_info));
    if (rti == NULL)
        return (0x16);
    rti->rti_ifp = inm->inm_ifp;
    rti->rti_type = 2;
    rti->rti_next = rti_head;
    rti_head = rti;
    inm->inm_rti = rti;
    return (0x16);
}

/* struct igmp (netinet/igmp.h, packed) */
struct igmp {
    u8 igmp_type;                       /* 0x0 */
    u8 igmp_code;                       /* 0x1 */
    u16 igmp_cksum;                     /* 0x2 */
    struct in_addr igmp_group;          /* 0x4 */
} __attribute__((packed));

/* struct igmpstat (netinet/igmp_var.h; SCE u64 counters) */
struct igmpstat {
    u64 igps_rcv_total;                 /* 0x00 */
    u64 igps_rcv_tooshort;              /* 0x08 */
    u64 igps_rcv_badsum;                /* 0x10 */
    u64 igps_rcv_queries;               /* 0x18 */
    u64 igps_rcv_badqueries;            /* 0x20 */
    u64 igps_rcv_reports;               /* 0x28 */
    u64 igps_rcv_badreports;            /* 0x30 */
    u64 igps_rcv_ourreports;            /* 0x38 */
    u64 igps_snd_reports;               /* 0x40 */
};

struct in_multistep {
    struct in_ifaddr *i_ia;
    struct in_multi *i_inm;
};
#define IN_NEXT_MULTI(step, inm) \
{ \
    if (((inm) = (step).i_inm) != NULL) \
        (step).i_inm = (inm)->inm_list.le_next; \
    else \
        while ((step).i_ia != NULL) { \
            (inm) = (step).i_ia->ia_multiaddrs.lh_first; \
            (step).i_ia = (step).i_ia->ia_list.tqe_next; \
            if ((inm) != NULL) { \
                (step).i_inm = (inm)->inm_list.le_next; \
                break; \
            } \
        } \
}
#define IN_FIRST_MULTI(step, inm) \
{ \
    (step).i_ia = in_ifaddrhead.tqh_first; \
    (step).i_inm = NULL; \
    IN_NEXT_MULTI((step), (inm)); \
}

/* struct tcp_ctlvar (NetBSD 1.5 tcp_usrreq.c sysctl table) */
struct tcp_ctlvar {
    u32 valid : 1;
    u32 rdonly : 1;
    s32 *var;
    s32 num;
};

/* struct ipovly (NetBSD 1.5 ip_var.h, packed) */
struct ipovly {
    u8 ih_x1[9];                        /* 0x00 */
    u8 ih_pr;                           /* 0x09 */
    u16 ih_len;                         /* 0x0A */
    struct in_addr ih_src;              /* 0x0C */
    struct in_addr ih_dst;              /* 0x10 */
} __attribute__((packed));

/* struct udpiphdr (NetBSD 1.5 udp_var.h, packed) */
struct udpiphdr {
    struct ipovly ui_i;                 /* 0x00 */
    struct udphdr ui_u;                 /* 0x14 */
} __attribute__((packed));
#define ui_x1 ui_i.ih_x1
#define ui_pr ui_i.ih_pr
#define ui_len ui_i.ih_len
#define ui_src ui_i.ih_src
#define ui_dst ui_i.ih_dst
#define ui_sport ui_u.uh_sport
#define ui_dport ui_u.uh_dport
#define ui_ulen ui_u.uh_ulen
#define ui_sum ui_u.uh_sum

/* struct udpstat (NetBSD 1.5, u_quad_t counters) */
struct udpstat {
    u64 udps_ipackets;                  /* 0x00 */
    u64 udps_hdrops;                    /* 0x08 */
    u64 udps_badsum;                    /* 0x10 */
    u64 udps_badlen;                    /* 0x18 */
    u64 udps_noport;                    /* 0x20 */
    u64 udps_noportbcast;               /* 0x28 */
    u64 udps_fullsock;                  /* 0x30 */
    u64 udps_pcbhashmiss;               /* 0x38 */
    u64 udps_opackets;                  /* 0x40 */
};

/* M_LEADINGSPACE / M_PREPEND (NetBSD 1.5 mbuf.h; SCE: no writable-cluster check) */
#define M_LEADINGSPACE(m) \
    ((m)->m_flags & M_EXT ? 0 : \
     (m)->m_flags & M_PKTHDR ? (m)->m_data - (u8 *)&(m)->m_ext : \
     (m)->m_data - (u8 *)&(m)->m_pkthdr)
#define M_PREPEND(m, plen, how) do { \
    if (M_LEADINGSPACE(m) >= (plen)) { \
        (m)->m_data -= (plen); \
        (m)->m_len += (plen); \
    } else \
        (m) = sceNetMPrepend((m), (plen), (how)); \
    if ((m) && (m)->m_flags & M_PKTHDR) \
        (m)->m_pkthdr.len += (plen); \
} while (0)

/* struct rtstat (4.4BSD route.h) */
struct rtstat {
    u16 rts_badredirect;                /* 0x0 */
    u16 rts_dynamic;                    /* 0x2 */
    u16 rts_newgateway;                 /* 0x4 */
    u16 rts_unreach;                    /* 0x6 */
    u16 rts_wildcard;                   /* 0x8 */
};
#define ROUNDUP(a) ((a) > 0 ? (1 + (((a) - 1) | (sizeof(long) - 1))) : sizeof(long))

/* SCE sceNetInetGetUdpcbstat / GetTcpcbstat records */
struct SceNetInetUdpcbstat {
    struct SceNetInetUdpcbstat *next;   /* 0x00 */
    u32 ts_so_snd_sb_cc;                /* 0x04 */
    u32 ts_so_rcv_sb_cc;                /* 0x08 */
    struct in_addr laddr;           /* 0x0C */
    struct in_addr faddr;           /* 0x10 */
    u16 lport;                      /* 0x14 */
    u16 fport;                      /* 0x16 */
};
struct SceNetInetTcpcbstat {
    struct SceNetInetTcpcbstat *next;   /* 0x00 */
    u32 ts_so_snd_sb_cc;                /* 0x04 */
    u32 ts_so_rcv_sb_cc;                /* 0x08 */
    struct in_addr laddr;           /* 0x0C */
    struct in_addr faddr;           /* 0x10 */
    u16 lport;                      /* 0x14 */
    u16 fport;                      /* 0x16 */
    s16 t_state;                        /* 0x18 */
    u16 pad1A;                          /* 0x1A */
};

struct ip_mreq {
    struct in_addr imr_multiaddr;       /* 0x0 */
    struct in_addr imr_interface;       /* 0x4 */
};
/* SCE INADDR_TO_IA: in_ifaddrhashtbl[addr % 509], skipping interfaces that are down */
#define INADDR_TO_IA(addr, ia) { \
    for (ia = in_ifaddrhashtbl[(u32)(addr).s_addr % 509].lh_first; ia != NULL; ia = ia->ia_hash.le_next) \
        if (ia->ia_addr.sin_addr.s_addr == (addr).s_addr && (ia->ia_ifp->if_flags & IFF_UP)) \
            break; \
}
#define INADDR_TO_IFP(addr, ifp) { \
    struct in_ifaddr *ia; \
    INADDR_TO_IA(addr, ia); \
    (ifp) = (ia == NULL) ? NULL : ia->ia_ifp; \
}

struct ipoption {
    struct in_addr ipopt_dst;           /* 0x00 */
    s8 ipopt_list[40];                  /* 0x04 */
};

/* tcp/ip constants and SCE mbuf/timer macros (NetBSD-current, late 2000) */
#define TH_FIN 0x01
#define TH_SYN 0x02
#define TH_RST 0x04
#define TH_PUSH 0x08
#define TH_ACK 0x10
#define TH_URG 0x20
#define TF_ACKNOW 0x0001
#define TF_DELACK 0x0002
#define TF_NODELAY 0x0004
#define TF_NOOPT 0x0008
#define TF_REQ_SCALE 0x0020
#define TF_RCVD_SCALE 0x0040
#define TF_REQ_TSTMP 0x0080
#define TF_RCVD_TSTMP 0x0100
#define TCPOPT_NOP 1
#define TCPOPT_MAXSEG 2
#define TCPOPT_WINDOW 3
#define TCPOLEN_WINDOW 3
#define TCPOPT_TIMESTAMP 8
#define TCPOLEN_TIMESTAMP 10
#define TCPOLEN_TSTAMP_APPA (TCPOLEN_TIMESTAMP + 2)
#define TCPOPT_TSTAMP_HDR (TCPOPT_NOP << 24 | TCPOPT_NOP << 16 | TCPOPT_TIMESTAMP << 8 | TCPOLEN_TIMESTAMP)
#define MAX_TCPOPTLEN 32
#define TCP_MAXBURST 4
#define TCP_MAXWIN 65535
#define IP_MAXPACKET 65535
#define IP_MTUDISC 0x0400
#define SO_DEBUG 0x0001
#define SO_DONTROUTE 0x0010
#define ENETDOWN 0x73
#define SEQ_LT(a, b) ((int)((a) - (b)) < 0)
#define SEQ_LEQ(a, b) ((int)((a) - (b)) <= 0)
#define SEQ_GT(a, b) ((int)((a) - (b)) > 0)
#define SEQ_GEQ(a, b) ((int)((a) - (b)) >= 0)
#define TCP_TIMER_ARM(tp, timer, nticks) ((tp)->t_timer[(timer)] = pfslowtimo_now + (nticks))
#define TCP_TIMER_DISARM(tp, timer) ((tp)->t_timer[(timer)] = 0)
#define TCP_TIMER_ISARMED(tp, timer) ((tp)->t_timer[(timer)])
#define TCP_CLEAR_DELACK(tp) do { \
    if ((tp)->t_flags & TF_DELACK) { \
        (tp)->t_flags &= ~TF_DELACK; \
        LIST_REMOVE(tp, t_delack); \
    } \
} while (0)
#define MGETHDR(m, how, type) do { \
    (m) = sceNetMallocInternal(MSIZE); \
    if (m) { \
        (m)->m_type = (type); \
        (m)->m_next = NULL; \
        (m)->m_nextpkt = NULL; \
        (m)->m_data = (u8 *)&(m)->m_ext; \
        (m)->m_flags = M_PKTHDR; \
        (m)->m_pkthdr.aux = NULL; \
    } \
} while (0)
#define M_TRAILINGSPACE(m) \
    ((m)->m_flags & M_EXT ? (m)->m_ext.ext_buf + (m)->m_ext.ext_size - \
        ((m)->m_data + (m)->m_len) : \
        &((u8 *)(m) + 0x14)[MLEN] - ((m)->m_data + (m)->m_len))
#define m_copy(m, o, l) sceNetMCopym((m), (o), (l), M_DONTWAIT)
static __inline__ u32 htonl(u32 x) {
    return __builtin_allegrex_wsbw(x);
}
#define ntohl(x) htonl(x)
#define EINVAL 0x16
#define ENOBUFS 0x69
#define EPERM 1
#define ENOMEM 0xC
#define ENOSPC 0x1C
#define AF_MAX 31
#define EAFNOSUPPORT 0x6A
#define EHOSTUNREACH 0x76
typedef u32 tcp_seq;
#define m_copydata sceNetMCopydata

/* 2.x link bcmp/memset from sceNet instead of local copies */
#if FW_VERSION >= 201
#define func_0002C978 sceNetBcmp
#define func_0002C94C sceNetMemset
#define MEMSET_LBL
#else
/* 1.x: the local memset; memset() calls are gcc builtins, bzero() calls are not */
#define MEMSET_LBL __asm__("memset")
void *memset(void *p, s32 c, u32 n);
#endif
/* SCE 1.x memset expands small constant sizes inline; 2.x always calls sceNetMemset */
#if FW_VERSION >= 201
#define memset_i(p, c, n) sceNetMemset((p), (c), (n))
#define memcpy_i(d, s, n) sceNetMemcpy((u8 *)(d), (const u8 *)(s), (n))
#else
#define memset_i(p, c, n) __builtin_memset((p), (c), (n))
#define memcpy_i(d, s, n) __builtin_memcpy((d), (s), (n))
#endif
#define EOPNOTSUPP 0x5F
#define EISCONN 0x7F
#define ENOTCONN 0x80

/* bcopy: a local copy in 1.x, sceNetBcopy from 2.01 */
#if FW_VERSION >= 201
#define bcopy(s, d, n) sceNetBcopy((s), (d), (n))
#else
#define bcopy(s, d, n) func_0002C9B8((s), (d), (n))
#endif
/* bzero: a local memset in 1.x, sceNetBzero from 2.01 */
#if FW_VERSION >= 201
#define bzero(p, n) sceNetBzero((p), (n))
#else
#define bzero(p, n) func_0002C94C((p), 0, (n))
#endif
/* SCE 1.x bzero expands small constant sizes inline; 2.x always calls sceNetBzero */
#if FW_VERSION >= 201
#define bzero_i(p, n) sceNetBzero((p), (n))
#else
#define bzero_i(p, n) __builtin_memset((p), 0, (n))
#endif

/* SCE 2.01+: socket API entry checks the thread stack and passes an error slot to thread_enter */
s32 sceKernelCheckThreadStack(void);
#if FW_VERSION >= 201
struct SceNetInetWaiter *_sce_pspnet_thread_enter(s32 *errp);
#define INET_THREAD_ENTER(w, err, stk) do { \
    if (sceKernelCheckThreadStack() < (stk)) \
        return -1; \
    (w) = _sce_pspnet_thread_enter(&(err)); \
} while (0)
#else
struct SceNetInetWaiter *_sce_pspnet_thread_enter(void);
#define INET_THREAD_ENTER(w, err, stk) ((w) = _sce_pspnet_thread_enter())
#endif
#if FW_VERSION >= 201
#define INET_STACK_CHECK(stk) do { \
    if (sceKernelCheckThreadStack() < (stk)) \
        return 0x80410005; \
} while (0)
#else
#define INET_STACK_CHECK(stk) do { } while (0)
#endif

/* SCE 2.50+: some m_len/size checks compare against a signed sizeof */
#if FW_VERSION >= 250
#define SCMP(x) ((s32)(x))
#else
#define SCMP(x) ((u32)(x))
#endif
#define SSIZEOF(x) SCMP(sizeof(x))

/* SCE 2.01+: multicast ioctls go through pspnet (sceNet_lib_E9D457B6) instead of ifp->if_ioctl */
s32 sceNet_lib_E9D457B6(struct ifnet *ifp, u32 cmd, void *data);
#if FW_VERSION >= 201
#define IF_MULTI_IOCTL(ifp, cmd, d) sceNet_lib_E9D457B6((ifp), (cmd), (d))
#define IF_MULTI_IOCTL_FAILED(ifp, cmd, d) (sceNet_lib_E9D457B6((ifp), (cmd), (d)) < 0)
#else
#define IF_MULTI_IOCTL(ifp, cmd, d) (*(ifp)->if_ioctl)((ifp), (cmd), (d))
#define IF_MULTI_IOCTL_FAILED(ifp, cmd, d) (((ifp)->if_ioctl == NULL) || (*(ifp)->if_ioctl)((ifp), (cmd), (d)) != 0)
#endif
#if FW_VERSION >= 201
#define strcpy_i(d, s) sceNetStrcpy((d), (s))
#else
#define strcpy_i(d, s) __builtin_strcpy((d), (s))
#endif

/* ip_output/icmp constants */
#define IFF_BROADCAST 0x2
#define ENETUNREACH 0x72
#define EADDRNOTAVAIL 0x7D
#define EACCES 0xD
#define EMSGSIZE 0x7A
#define IP_FORWARDING 0x1
#define IP_RAWOUTPUT 0x2
#define IP_RETURNMTU 0x4
#define IP_ROUTETOIF 0x10
#define IP_ALLOWBROADCAST 0x20
#define IPVERSION 4
#define IP_DF 0x4000
#define IP_MF 0x2000
#define M_BCAST 0x0100
#define M_MCAST 0x0200
#define IP_DEFAULT_MULTICAST_TTL 1
#define INADDR_BROADCAST __builtin_allegrex_wsbw(0xffffffff)
#define in_nullhost(x) ((x).s_addr == __builtin_allegrex_wsbw(0))
#define in_hosteq(s, t) ((s).s_addr == (t).s_addr)
#define ifatoia(ifa) ((struct in_ifaddr *)(ifa))
#define sintosa(sin) ((struct sockaddr *)(sin))
#define satosin(sa) ((struct sockaddr_in *)(sa))
#define HTONS(x) (x) = htons((u16)(x))
#define NTOHS(x) (x) = htons((u16)(x))
#define IN_CLASSA_NET __builtin_allegrex_wsbw(0xff000000)
#define IN_CLASSA_NSHIFT 24
#define IN_CLASSA(i) (((u32)(i) & htonl(0x80000000)) == htonl(0x00000000))
#define IN_CLASSB(i) (((u32)(i) & htonl(0xc0000000)) == htonl(0x80000000))
#define IN_CLASSB_NET htonl(0xffff0000)
#define IN_CLASSC_NET htonl(0xffffff00)
#define INADDR_ALLHOSTS_GROUP htonl(0xe0000001)
#define SIOCSIFADDR 0x8020690C
#define EEXIST 0x11
/* SCE: 509 hash chains, indexed by addr % 509 */
#define IN_IFADDR_HASH(x) in_ifaddrhashtbl[(u32)(x) % 509]
#define IN_LOOPBACKNET 127
#define MAXTTL 255
#define IPOPT_OPTVAL 0
#define IPOPT_OLEN 1
#define IPOPT_EOL 0
#define IPOPT_NOP 1
#define IPOPT_RR 7
#define IPOPT_TS 68
#define IPOPT_SECURITY 130
#define NEXT_IA_WITH_SAME_ADDR(ia) \
{ \
	struct in_addr addr; \
	addr = ia->ia_addr.sin_addr; \
	do { \
		ia = ia->ia_hash.le_next; \
	} while ((ia != NULL) && !in_hosteq(ia->ia_addr.sin_addr, addr)); \
}
/* struct radix_mask (radix.h) */
struct radix_mask {
    s16 rm_b;
    s8 rm_unused;
    u8 rm_flags;
    struct radix_mask *rm_mklist;
    union {
        char *rmu_mask;
        struct radix_node *rmu_leaf;
    } rm_rmu;
    s32 rm_refs;
};
#define rm_mask rm_rmu.rmu_mask
#define rm_leaf rm_rmu.rmu_leaf
/* radix.c helpers that SCE's build inlines into rn_match/rn_addroute */
extern char *rn_ones;
extern struct radix_mask *D_0002F2F8; /* rn_mkfreelist */
static __inline s32 rn_satsifies_leaf(char *trial, struct radix_node *leaf, s32 skip) {
    char *cp = trial, *cp2 = leaf->rn_key, *cp3 = leaf->rn_mask;
    char *cplim;
    s32 length = min(*(u8 *)cp, *(u8 *)cp2);

    if (cp3 == 0)
        cp3 = rn_ones;
    else
        length = min(length, *(u8 *)cp3);
    cplim = cp + length;
    cp3 += skip;
    cp2 += skip;
    for (cp += skip; cp < cplim; cp++, cp2++, cp3++)
        if ((*cp ^ *cp2) & *cp3)
            return 0;
    return 1;
}
static __inline struct radix_node *rn_search_m_inline(void *v_arg, struct radix_node *head, void *m_arg) {
    struct radix_node *x;
    char *v = v_arg, *m = m_arg;

    for (x = head; x->rn_b >= 0;) {
        if ((x->rn_bmask & m[x->rn_off]) && (x->rn_bmask & v[x->rn_off]))
            x = x->rn_r;
        else
            x = x->rn_l;
    }
    return x;
}

static __inline s32 rn_refines_inline(void *m_arg, void *n_arg) {
    char *m = m_arg, *n = n_arg;
    char *lim, *lim2 = lim = n + *(u8 *)n;
    s32 longer = (*(u8 *)n++) - (s32)(*(u8 *)m++);
    s32 masks_are_equal = 1;

    if (longer > 0)
        lim -= longer;
    while (n < lim) {
        if (*n & ~(*m))
            return 0;
        if (*n++ != *m++)
            masks_are_equal = 0;
    }
    while (n < lim2)
        if (*n++)
            return 0;
    if (masks_are_equal && (longer < 0))
        for (lim2 = m - longer; m < lim2;)
            if (*m++)
                return 1;
    return (!masks_are_equal);
}
static __inline s32 rn_lexobetter(void *m_arg, void *n_arg) {
    u8 *mp = m_arg, *np = n_arg, *lim;

    if (*mp > *np)
        return 1;
    if (*mp == *np)
        for (lim = mp + *mp; mp < lim;)
            if (*mp++ > *np++)
                return 1;
    return 0;
}
void *sceNetMallocInternal(u32 size);
void *func_0002C94C(void *p, s32 c, s32 n) MEMSET_LBL;
static __inline struct radix_mask *rn_new_radix_mask(struct radix_node *tt, struct radix_mask *next) {
    struct radix_mask *m;

    if (D_0002F2F8) {
        m = D_0002F2F8;
        D_0002F2F8 = m->rm_mklist;
    } else
        m = sceNetMallocInternal(sizeof(*m));
    if (m == 0)
        return 0;
    memset_i(m, 0, sizeof(*m));
    m->rm_b = tt->rn_b;
    m->rm_flags = tt->rn_flags;
    if (tt->rn_flags & RNF_NORMAL)
        m->rm_leaf = tt;
    else
        m->rm_mask = tt->rn_mask;
    m->rm_mklist = next;
    tt->rn_mklist = m;
    return m;
}

s32 _sce_pspnet_get_if_core_variables(s32 *if_indexp, struct ifnet ***ifindex2ifnetp, struct ifaddr ***ifnet_addrsp, struct ifnet **ifnetp);
s32 _sce_pspnet_if_nulloutput();
s32 func_0002C978(const void *b1, const void *b2, u32 len);
/* if.c lookups that SCE's build inlines into ifa_ifwithladdr */
static __inline struct ifaddr *ifa_ifwithaddr_inline(struct sockaddr *addr) {
    struct ifnet *ifp;
    struct ifaddr *ifa;
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    for (ifp = ifnet.tqh_first; ifp != 0; ifp = ifp->if_list.tqe_next) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        for (ifa = ifp->if_addrlist.tqh_first; ifa != 0; ifa = ifa->ifa_list.tqe_next) {
            if (ifa->ifa_addr->sa_family != addr->sa_family)
                continue;
            if (func_0002C978(addr, ifa->ifa_addr, addr->sa_len) == 0)
                return (ifa);
            if ((ifp->if_flags & 0x2) && ifa->ifa_dstaddr &&
                ifa->ifa_dstaddr->sa_len != 0 &&
                func_0002C978(ifa->ifa_dstaddr, addr, ifa->ifa_dstaddr->sa_len) == 0)
                return (ifa);
        }
    }
    return ((struct ifaddr *)0);
}
static __inline struct ifaddr *ifa_ifwithdstaddr_inline(struct sockaddr *addr) {
    struct ifnet *ifp;
    struct ifaddr *ifa;
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    for (ifp = ifnet.tqh_first; ifp != 0; ifp = ifp->if_list.tqe_next) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        if (ifp->if_flags & 0x10)
            for (ifa = ifp->if_addrlist.tqh_first; ifa != 0; ifa = ifa->ifa_list.tqe_next) {
                if (ifa->ifa_addr->sa_family != addr->sa_family || ifa->ifa_dstaddr == NULL)
                    continue;
                if (func_0002C978(addr, ifa->ifa_dstaddr, addr->sa_len) == 0)
                    return (ifa);
            }
    }
    return (NULL);
}


struct SceTailqHead {
    void *tqh_first;
    void **tqh_last;
};

typedef struct {
    s8 b[4];
} SceNetBytes4;

typedef void (*SceNetInetHook)(void *a, u16 b, void *c);

struct SceNetInetKeyNode {
    struct SceNetInetKeyNode *next;
    struct SceNetInetKeyNode **prev;
    void *key;
};

struct Unk_Unk_func_0001AA20_0_20 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_Unk_func_0001AA20_0_4 {
    u8 pad0[0x30];
    u16 unk30;
};

struct Unk_func_000096E4_0 {
    u8 pad0[0xC];
    struct Unk_func_000096E4_var_s0 *unkC;
};

struct Unk_func_000096E4_var_s0 {
    s32 unk0;
    u8 pad4[0xC];
    struct Unk_func_000096E4_var_s0 *unk10;
};

struct Unk_func_0000D338_0 {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x48];
    s32 unk80;
};

struct Unk_func_0000DDCC_1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_0000DDCC_2 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_0000EDB8_0 {
    struct Unk_func_0000EDB8_temp_v1 *unk0;
    void **unk4;
    struct Unk_func_0000EDB8_temp_a0 *unk8;
};

struct Unk_func_0000EDB8_temp_a0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000EDB8_temp_v1 {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_func_0000EE04_0 {
    struct Unk_func_0000EE04_temp_v1_2 *unk0;
    void **unk4;
    struct Unk_func_0000EE04_temp_v1 *unk8;
};

struct Unk_func_0000EE04_temp_v1 {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x2];
    s32 unkC;
};

struct Unk_func_0000EE04_temp_v1_2 {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_func_0000F27C_0 {
    u8 pad0[0x10];
    u8 * unk10;
};

struct Unk_func_0000F27C_1 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0000F2A8_0 {
    u8 pad0[0xC];
    u8 * unkC;
};

struct Unk_func_0000F2A8_1 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00015654_0 {
    struct Unk_func_00015654_temp_v1_2 *unk0;
    void **unk4;
    u8 pad8[0x4];
    struct Unk_func_00015654_var_s0 *unkC;
};

struct Unk_func_00015654_temp_v1 {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_func_00015654_temp_v1_2 {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_func_00015654_var_s0 {
    struct Unk_func_00015654_temp_v1 *unk0;
    void **unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0001AA20_0 {
    s32 unk0;
    struct Unk_Unk_func_0001AA20_0_4 *unk4;
    u8 pad8[0x14];
    u32 unk1C;
    struct Unk_Unk_func_0001AA20_0_20 *unk20;
};

struct Unk_func_0001C57C_0 {
    u8 pad0[0x1C];
    struct Unk_func_0001C57C_var_a2 *unk1C;
};

struct Unk_func_0001C57C_var_a2 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x26];
    u16 unk64;
    u8 pad66[0x26];
    u16 unk8C;
};

struct Unk_func_000232C0_0 {
    u8 pad0[0x4];
    struct Unk_func_000232C0_var_s0 *unk4;
};

struct Unk_func_000232C0_temp_v1 {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_func_000232C0_temp_v1_2 {
    u8 pad0[0x18];
    void **unk18;
};

struct Unk_func_000232C0_var_s0 {
    void *unk0;
    void **unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x4];
    void *unk14;
    void **unk18;
};

struct Unk_func_00023828_0 {
    u8 pad0[0x2A];
    u16 unk2A;
};

struct Unk_func_00023AB8_0 {
    u8 pad0[0x10];
    struct Unk_func_00023AB8_temp_v1 *unk10;
};

struct Unk_func_00023AB8_temp_v1 {
    u8 pad0[0x26];
    u16 unk26;
    u8 pad28[0x50];
    s32 unk78;
};

struct Unk_func_00027830_0 {
    u8 pad0[0xD4];
    s32 unkD4;
    u8 padD8[0x58];
    s32 unk130;
};

struct Unk_func_00028768_0 {
    u8 pad0[0x254];
    s32 unk254;
};

struct Unk_func_000289B0_0 {
    u8 pad0[0x254];
    s32 unk254;
};

struct Unk_func_0002A244_0 {
    u8 pad0[0x4BC];
    s32 unk4BC;
};

struct radix_node *func_0000A804(void *v_arg, void *n_arg, struct radix_node_head *head, struct radix_node treenodes[2]);

struct radix_node *func_0000AE9C(void *v_arg, void *netmask_arg, struct radix_node_head *head);

struct sockaddr_inarp {
    u8 sin_len;
    u8 sin_family;
    u16 sin_port;
    struct in_addr sin_addr;
    struct in_addr sin_srcaddr;
    u16 sin_tos;
    u16 sin_other;
};

static __inline void arptfree(struct llinfo_arp *la) {
    struct rtentry *rt = la->la_rt;
    struct sockaddr_dl *sdl;

    if (rt->rt_refcnt > 0 && (sdl = (struct sockaddr_dl *)rt->rt_gateway) &&
        sdl->sdl_family == 0x12) {
        sdl->sdl_alen = 0;
        la->la_asked = 0;
        rt->rt_flags &= ~8;
        return;
    }
    rtrequest(2, rt_key(rt), NULL, rt_mask(rt), 0, NULL);
}

struct inpcb *in_pcblookup_port(struct inpcbtable *table, struct in_addr laddr, u32 lport_arg, s32 lookup_wildcard);

struct inpcb *in_pcblookup_port(struct inpcbtable *table, struct in_addr laddr, u32 lport_arg, s32 lookup_wildcard);

struct in_multi *func_00012108(struct in_addr *ap, struct ifnet *ifp);

struct ifreq_int {
    char ifr_name[16];
    s32 ifr_int;
};

extern void (*const D_0002DFB4)(struct sppp *sp);

struct ppp_header {
    u8 address;
    u8 control;
    u16 protocol;
} __attribute__((packed));

#define PPPOE_ADD_16(PTR, VAL)			\
		*(PTR)++ = (VAL) / 256;		\
		*(PTR)++ = (VAL) % 256
#define PPPOE_ADD_HEADER(PTR, CODE, SESS, LEN)	\
		*(PTR)++ = 0x11;	\
		*(PTR)++ = (CODE);		\
		PPPOE_ADD_16(PTR, SESS);	\
		PPPOE_ADD_16(PTR, LEN)
struct pppoe_ether_header {
    u8 ether_dhost[6];
    u8 ether_shost[6];
    u16 ether_type;
} __attribute__((__packed__));
struct mbuf *func_0002A570(u32 len);

struct ifnet *_sce_pspnet_ifunit(const char *name);

extern struct sockaddr_in D_0002CA48 __attribute__((aligned(4)));

struct ifaddr *ifa_ifwithaf(s32 af);

#define MGET(m, how, type) do { \
    (m) = sceNetMallocInternal(MSIZE); \
    if (m) { \
        (m)->m_type = (type); \
        (m)->m_data = (u8 *)&(m)->m_pkthdr; \
        (m)->m_next = NULL; \
        (m)->m_nextpkt = NULL; \
        (m)->m_flags = 0; \
    } \
} while (0)

extern char D_0002CC88[18] __attribute__((aligned(4)));

struct mbuf *func_00022714(struct tcpcb *tp);

struct mbuf *func_00022714(struct tcpcb *tp);

struct mbuf *func_00022714(struct tcpcb *tp);

struct mbuf *func_00022714(struct tcpcb *tp);

struct mbuf *func_00022714(struct tcpcb *tp);

extern void (*const D_0002BB24)(struct sppp *sp); /* lcp.Close (split rodata label) */
extern void (*const D_0002BBCC)(struct sppp *sp); /* pap.scr (split rodata label) */
extern s32 D_0002BEC0;
extern struct domain D_0002BF4C;
extern struct ifqueue D_0002BF8C;
extern struct domain D_0002BFDC;
extern s32 D_0002C01C;
extern s32 D_0002C020;
extern s32 D_0002C02C;
extern s32 D_0002C030;
extern s32 D_0002C034;
extern s32 D_0002C038;
extern struct domain D_0002C1A8;
extern s32 D_0002C1D8;
extern s32 D_0002C1DC;
extern s32 D_0002C1E4;
extern s32 D_0002C1E8; /* icmperrppslim */
extern s32 D_0002C1F0;
extern s32 D_0002C208; /* ip_maxfragpackets */
extern s32 D_0002C21C[];
extern s32 D_0002C228;
extern s32 D_0002C22C;
extern s32 D_0002C234;
extern s32 D_0002C240;
extern s32 D_0002C270; /* icmpreturndatabytes */
extern s32 D_0002C318;
extern s32 D_0002C324;
extern s32 D_0002C334;
extern s32 D_0002C338;
extern s32 D_0002C33C;
extern s32 D_0002C340;
extern s32 D_0002C344;
extern s32 D_0002C348;
extern s32 D_0002C34C;
extern s32 D_0002C354;
extern s32 D_0002C358;
extern s32 D_0002C364;
extern s32 D_0002C368;
extern s32 D_0002C374;
extern s32 D_0002C384;
extern s32 D_0002C38C;
extern s32 D_0002C390;
extern s32 D_0002C394;
extern s32 D_0002C398;
extern s32 D_0002C39C;
extern s32 D_0002C3A4;
extern s32 D_0002C404;
extern s32 D_0002C414;
extern s32 D_0002C41C;
extern s32 D_0002C420;
extern s32 D_0002C424;
extern s32 D_0002C428;
extern s32 D_0002C42C;
extern s32 D_0002C434;
extern s32 D_0002C4F0;
extern s32 D_0002C4F4;
extern s32 D_0002C504;
extern char D_0002C519[]; /* end of intoa static buf[sizeof(".xxx.xxx.xxx.xxx")] */
extern SceNetInetHook D_0002C51C;
extern s32 D_0002C520;
#if FW_VERSION == 352 || FW_VERSION == 351
extern s32 D_0002C524;
#endif
#if FW_VERSION == 352 || FW_VERSION == 351
extern void *D_0002C528;
#endif
#if FW_VERSION == 352 || FW_VERSION == 351
extern void *D_0002C52C;
#endif
#if FW_VERSION == 352 || FW_VERSION == 351
extern s8 *D_0002C530;
#endif
extern s32 D_0002C534;
extern s32 D_0002C538;
extern s32 D_0002C53C;
extern s32 D_0002C540;
extern s32 D_0002C544;
extern char D_0002C560[16];
extern s32 D_0002C574;
extern char *D_0002C578;
extern s32 D_0002C57C; /* ip_nfragpackets */
extern char *D_0002C57C_v201;
extern s32 D_0002C588;
extern s32 D_0002C58C;
extern s32 D_0002C590;
extern s32 D_0002C594;
extern char D_0002C5B0[16];
extern s32 D_0002C5B4; /* icmpmaskrepl */
extern struct { struct SceNetInetKeyNode *lh_first; } D_0002C5B8;
extern s32 D_0002C5C0;
extern s32 D_0002C5C4;
extern s32 D_0002C5C8;
extern s32 D_0002C5CC;
extern s32 D_0002C5D0;
extern u8 D_0002C5DC[];
extern struct ifqueue D_0002C600;
#if FW_VERSION == 271
extern void *D_0002C60C;
#endif
extern s32 D_0002C610;
extern struct ifqueue D_0002C614;
extern s32 D_0002C614_v201;
extern s32 D_0002C618;
extern struct pppoe_softc D_0002C628;
extern s32 D_0002C6A0;
extern s32 D_0002C6A8;
extern s32 D_0002C748;
extern s32 D_0002C760;
extern u32 D_0002CA64[];
extern u8 D_0002CC50[]; /* pffasttimo_ch */
extern u8 D_0002CC74[]; /* pfslowtimo_ch */
#if FW_VERSION == 352 || FW_VERSION == 351
extern void *D_0002CCA4;
#endif
#if FW_VERSION == 352 || FW_VERSION == 351
extern s32 D_0002CCA8;
#endif
#if FW_VERSION == 352 || FW_VERSION == 351
extern s32 D_0002CCAC;
#endif
extern struct { struct rttimer_queue *lh_first; } D_0002CCB4; /* rttimer_queue_head */
extern struct radix_node_head *D_0002CCF4;
extern s32 D_0002CCF8;
extern s32 D_0002CCFC;
extern u8 D_0002CD38[];
extern struct sockaddr_inarp D_0002CD98;
extern char D_0002CDB0[16]; /* 1.5x inet_ntoa buf */
extern s32 D_0002CEB0;
extern s32 D_0002CEBC;
extern s32 D_0002CEC0;
extern s32 D_0002CF00;
extern s32 D_0002CF0C;
extern s32 D_0002CF10;
extern s32 D_0002D944; /* ipq_locked */
extern struct ipstat D_0002D960; /* ipstat */
extern struct { struct ipq *lh_first; } D_0002DA48; /* ipq */
extern struct icmpstat D_0002DA50;
extern M2C_UNK D_0002DBC8;
extern struct inpcbtable D_0002DC78;
extern s32 D_0002DC94;
extern s32 D_0002DCE4;
extern s32 D_0002DD74;
extern struct tcpcb *D_0002DF54;
extern struct route D_0002E19C;
extern const char D_0002E4A8[];
extern s32 D_0002E540;
extern s32 D_0002E548;
extern s32 D_0002E560;
extern s32 D_0002E5EC;
extern s32 D_0002E5F0;
extern s32 D_0002E5F4; /* lowportmin */
extern s32 D_0002E5F8; /* lowportmax */
extern s32 D_0002E7A4;
extern s32 D_0002E7AC;
extern s32 D_0002E7B0; /* ip_defttl */
extern s32 D_0002E7B4;
extern s32 D_0002E7B8;
extern s32 D_0002EBC0;
extern s32 D_0002EBC4;
extern s32 ip_mtudisc_timeout;
extern struct sockaddr_in D_0002E834 __attribute__((aligned(4)));
extern struct sockaddr_in D_0002E844 __attribute__((aligned(4)));
extern struct sockaddr_in D_0002E854 __attribute__((aligned(4)));
extern u32 D_0002E864[]; /* mtu_table (icmp_mtudisc) */
extern s32 D_0002E8D8;
extern s32 D_0002E8E4;
extern s32 D_0002E8FC; /* tcp_rttdflt */
extern s32 D_0002E900; /* tcp_do_rfc1323 */
extern s32 D_0002E904; /* tcp_do_sack */
extern s32 D_0002E908; /* tcp_do_win_scale */
extern s32 D_0002E90C; /* tcp_do_timestamps */
extern s8 D_0002EAB0[];
extern s32 D_0002EAB1;
extern s32 D_0002EB40;
extern s32 D_0002EB44;
extern s32 D_0002EB54;
extern s32 D_0002EB74;
extern s32 D_0002E564;
extern struct sockaddr D_0002E5C8;
extern s32 D_0002EB88;
extern s32 D_0002EB8C;
extern s32 D_0002EB90;
extern s32 D_0002EB94;
extern struct sockaddr_inarp D_0002EB98;
extern u8 D_0002EBA8[4];
extern u8 D_0002EBAC[4];
extern char D_0002EBB0[16]; /* inet_ntoa buf */
extern char D_0002F288[18] __attribute__((aligned(4)));
extern struct radix_mask *D_0002F2F8; /* rn_mkfreelist */
extern s32 D_0002F500;
extern s32 D_0002F50C;
extern s32 D_0002F510;
extern u8 D_0002F514[];
extern struct route D_0002FF98; /* ipforward_rt */
extern s32 D_000302E4;
extern char *addmask_key; /* addmask_key */
extern s32 arp_locked; /* arp_locked */
extern const struct cp chap; /* chap */
extern const struct cp *cps[IDX_COUNT]; /* cps */
extern SceNetBytes4 dns_primary;
extern SceNetBytes4 dns_secondary;
extern struct domain *domains;
extern u8 ether_ipmulticast_max[6]; /* ether_ipmulticast_max */
extern u8 ether_ipmulticast_min[6]; /* ether_ipmulticast_min */
extern struct igmpstat igmp_stat; /* igmpstat */
extern s32 igmp_timers_are_running; /* igmp_timers_are_running */
struct in_ifaddrhashhead { struct in_ifaddr *lh_first; };
extern struct in_ifaddrhashhead *in_ifaddrhashtbl; /* in_ifaddrhashtbl */
extern TAILQ_HEAD(, in_ifaddr) in_ifaddrhead; /* in_ifaddr */
extern u32 in_maxmtu;
extern TAILQ_HEAD(, in_ifaddr) in_mk; /* in_mk */
extern s32 inetctlerrmap[]; /* inetctlerrmap */
extern struct protosw inetsw[]; /* inetsw */
extern u16 ip_id_seq; /* ip_id */
extern s32 ip_mtudisc; /* ip_mtudisc */
extern struct rttimer_queue *ip_mtudisc_timeout_q;
extern s32 ip_nhops; /* ip_nhops */
extern u8 ip_protox[]; /* ip_protox */
extern struct ip_srcrt_s ip_srcrt; /* ip_srcrt */
extern const struct cp ipcp; /* ipcp */
extern struct ifqueue ipintrq; /* ipintrq, exported by sceNetInet_lib_D7928A6D */
extern const struct cp lcp; /* lcp */
extern struct { struct llinfo_arp *lh_first; } llinfo_arp_head; /* llinfo_arp */
extern u8 etherbroadcastaddr[6];
extern struct ifnet loif; /* loif */
extern struct radix_node_head *mask_rnhead; /* mask_rnhead */
extern s32 max_keylen; /* max_keylen */
extern s32 mtu_table[]; /* mtu_table */
extern const struct cp pap; /* pap */
extern s32 pffasttimo_now; /* pffasttimo_now */
extern s32 pfslowtimo_now; /* pfslowtimo_now (SCE tcp timers are absolute slowtimo ticks) */
extern u32 raw_recvspace; /* raw_recvspace */
extern u32 raw_sendspace; /* raw_sendspace */
extern struct { struct rawcb *lh_first; } rawcb; /* rawcb */
extern struct inpcbtable rawcbtable;
extern s32 rip_recvspace;
extern s32 rip_sendspace;
extern char *rn_ones; /* rn_ones */
extern char *rn_zeros; /* rn_zeros */
extern struct route_cb route_cb;
extern struct sockaddr route_dst;
extern struct sockproto route_proto;
extern struct sockaddr route_src;
extern struct rtstat rt_stat; /* rtstat */
extern struct radix_node_head *rt_tables[32]; /* rt_tables */
extern s32 rttrash; /* rttrash */
extern struct soqhead so_list;
extern s32 somaxconn; /* somaxconn */
extern s32 syn_cache_count;
extern s32 syn_cache_last;
extern u32 syn_hash1;
extern u32 syn_hash2;
extern s32 tcbhashsize; /* tcbhashsize */
extern struct inpcbtable tcbtable;
extern s32 tcp_ack_on_push;
extern s32 tcp_backoff[]; /* tcp_backoff */
extern s32 tcp_compat_42; /* tcp_compat_42 */
extern struct tcp_ctlvar tcp_ctlvars[]; /* tcp_ctlvars */
extern s32 tcp_cwm;
extern s32 tcp_cwm_burstsize;
extern struct tcp_delack_head { struct tcpcb *lh_first; } tcp_delacks; /* connections with a delayed ACK */
extern s32 tcp_do_newreno;
extern s32 tcp_init_win; /* tcp_init_win */
extern u32 tcp_iss_seq; /* tcp_iss_seq */
extern s32 tcp_keepcnt;
extern s32 tcp_keepidle; /* tcp_keepidle */
extern s32 tcp_keepintvl; /* tcp_keepintvl */
extern s32 tcp_maxidle;
extern s32 tcp_maxpersistidle; /* tcp_maxpersistidle */
extern s32 tcp_mss_ifmtu;
extern s32 tcp_mssdflt; /* tcp_mssdflt */
extern u32 tcp_now; /* tcp_now */
extern u8 tcp_outflags[];
extern u32 tcp_recvspace; /* tcp_recvspace */
extern u32 tcp_sendspace; /* tcp_sendspace */
extern struct tcpstat tcp_stat;
extern s32 tcp_syn_bucket_limit;
extern struct syn_cache_head tcp_syn_cache[];
extern s32 tcp_syn_cache_interval;
extern u32 tcp_syn_cache_limit;
extern s32 tcp_syn_cache_size;
extern struct syn_cache_timeq_head tcp_syn_cache_timeq[13];
extern s32 tcp_totbackoff; /* tcp_totbackoff */
extern struct inpcbtable udbtable;
extern s32 udp_recvspace;
extern s32 udp_sendspace;
extern struct udpstat udp_stat; /* udpstat */
extern s32 udpcksum; /* udpcksum */
extern struct in_addr zeroin_addr; /* zeroin_addr */

void _sce_pspnet_callout_init(void *c);
void _sce_pspnet_callout_reset(void *c, s32 ticks, void (*func)(void *), void *arg);
void _sce_pspnet_callout_stop(void *c);
s32 _sce_pspnet_get_if_core_variables(s32 *if_indexp, struct ifnet ***ifindex2ifnetp, struct ifaddr ***ifnet_addrsp, struct ifnet **ifnetp);
M2C_UNK _sce_pspnet_get_thread_errno();
void *_sce_pspnet_hashinit(s32 elements, u32 *hashmask);
void _sce_pspnet_if_attach(struct ifnet *ifp);
void _sce_pspnet_if_detach(struct ifnet *ifp);
void _sce_pspnet_if_down(struct ifnet *ifp);
s32 _sce_pspnet_if_nulloutput();
void _sce_pspnet_if_up(struct ifnet *ifp);
void _sce_pspnet_ifafree(struct ifaddr *ifa);
s32 _sce_pspnet_ifioctl(struct socket *so, u32 cmd, void *data, s32 p);
void _sce_pspnet_inet_sabort(struct socket *so);
void _sce_pspnet_link_rtrequest(s32 cmd, struct rtentry *rt, struct sockaddr *sa);
void _sce_pspnet_microtime(struct timeval *tv);
s32 _sce_pspnet_pppoe_term(void);
void _sce_pspnet_schednetintr(s32 isr);
void _sce_pspnet_schednetintr_with_evf(s32 bits);
void _sce_pspnet_selwakeup(struct selinfo *sip);
void _sce_pspnet_set_thread_errno(s32 err);
s32 _sce_pspnet_spllock(void);
void _sce_pspnet_splunlock(s32 s);
M2C_UNK _sce_pspnet_start_of_inet_module_in_if_core(M2C_UNK *, void (*)(), void (*)(s32), void (*)(s32), M2C_UNK *, M2C_UNK *, void (*)(s32), void (*)(void *), void (*)(s32), void (*)(s32), s32 (*)(), M2C_UNK *, M2C_UNK *);
M2C_UNK _sce_pspnet_start_of_inet_module_in_if_ethersubr_core(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 _sce_pspnet_start_of_inet_module_in_ifhandle_ether(void (*ifinit)());
s32 _sce_pspnet_start_of_inet_module_in_netintr(void (*intr)(), void *arg);
M2C_UNK _sce_pspnet_start_of_inet_module_in_sched(M2C_UNK *, void (*)(void *));
s32 _sce_pspnet_start_of_pppoe_module_in_netintr(void (*intr)(void));
M2C_UNK _sce_pspnet_stop_of_inet_module_in_if_core();
M2C_UNK _sce_pspnet_stop_of_inet_module_in_if_ethersubr_core();
M2C_UNK _sce_pspnet_stop_of_inet_module_in_ifhandle_ether();
M2C_UNK _sce_pspnet_stop_of_inet_module_in_netintr();
M2C_UNK _sce_pspnet_stop_of_inet_module_in_sched();
M2C_UNK _sce_pspnet_stop_of_pppoe_module_in_netintr();
s32 _sce_pspnet_thread_leave(struct SceNetInetWaiter *w, s32 error);
s32 _sce_pspnet_tsleep(void *chan, s32 timo);
void _sce_pspnet_wakeup(void *chan);
void arp_drain(void);
void arp_ifinit(struct ifnet *ifp, struct ifaddr *ifa);
void arpintr(struct mbuf *m);
s32 ether_multiaddr(struct sockaddr *sa, u8 *addrlo, u8 *addrhi);
s32 falloc(void);
void func_00001320(void);
s32 func_00001334(s32 req, struct sockaddr_in *dst, struct sockaddr_in *gateway, struct sockaddr_in *netmask, s32 flags);
void func_00001584(void);
void func_00001BA0(void);
void func_00001BC8(void);
void func_00001BE4(struct SceNetInetWaiter *w);
void func_00001C28(struct socket *so);
s32 func_00001C80(void);
s32 func_00001D50(void);
s32 func_00001D78(void);
void func_00001DD8(struct socket *so);
void func_00001DF4(void);
void func_00001FA4(void);
s32 func_00003A00(struct socket *so, s32 level, s32 optname, struct mbuf *m0);
void func_000040FC(void);
s32 func_00004124(struct socket *so, struct mbuf *nam);
void func_000042F4(void);
s32 func_0000431C(struct socket *so, struct mbuf *nam);
void func_000044AC(struct socket *so);
s32 func_000044C8(struct socket *so, u32 cmd, void *data);
void func_000046A8(struct socket *so);
void func_000047DC(struct socket *head, struct socket *so, s32 q);
void func_00004A3C(struct sockbuf *sb);
void func_00005778(struct socket *so);
void func_0000588C(struct socket *so);
void func_000058CC(struct socket *so);
s32 func_0000590C(struct sockbuf *sb);
void func_00005AB8(struct socket *so);
s32 func_00005B8C(void);
s32 func_00006568(struct SceNetInetWaiter *w, s32 s, struct msghdr *mp, s32 flags, s32 *retsize);
s32 func_00006AB0(struct SceNetInetWaiter *w, s32 s, struct msghdr *mp, u32 *namelenp, s32 *retsize);
void func_000076C4(s32 arg0, s32 arg1, s32 arg2);
void func_000076E0(s32 arg0, s32 arg1, s32 arg2);
u64 sceKernelGetSystemTimeWide(void);
u64 sceNetGetSystemClockUsec(void);
void *_sce_pspnet_get_selwait_addr(void);
s32 _sce_pspnet_tsleep_usec(void *ident, u32 usec);
s32 func_00007914(void *p, u32 *ibitp, u32 *obitp, s32 nfd, s32 *retval);
void func_00007A88(s32 arg0, s32 arg1, s32 arg2);
void func_00007AA4(s32 arg0, s32 arg1, s32 arg2);
void func_00007E00(struct SceNetInetWaiter *w, struct pollfd *fds, s32 n);
void func_00007E78(struct SceNetInetWaiter *w, struct pollfd *fds, s32 n);
s32 func_00008704(struct SceNetInetWaiter *w, u32 *ibitp, s32 a2, s32 a3);
void func_000093F0(s32 arg0);
void func_0000940C(s32 arg0);
void func_00009548(s32 arg0);
void func_00009564(InetIfAddr *arg0);
void func_00009570(s32 arg0);
void func_0000958C(s32 arg0);
void func_000095A4(s32 arg0);
void func_000095AC(struct ifnet *ifp, s32 family);
void func_000095C0(s32 arg0);
s32 func_000095DC(void);
s32 func_0000963C(void);
void func_00009650(struct ifnet *ifp);
void func_000096C8(s32 arg0);
s32 func_000096D0(void);
void func_000096E4(struct Unk_func_000096E4_0 *arg0);
void func_00009724(s32 arg0);
void func_00009740(s32 arg0);
s32 func_0000975C(void);
s32 func_00009764(void *arg0, s32 *arg1);
s32 func_00009788(struct socket *so, s32 cmd, void *data, void *ifp);
void func_000097BC(void);
void func_00009850(void);
void func_0000993C(void);
s32 func_00009968(s32 arg0);
s32 func_00009984(void);
s32 func_0000999C(void);
s32 func_000099D4(void);
void func_00009A14(void *arg0, void *arg1, u16 arg2, void *arg3);
void func_00009A58(struct ifnet *ifp, struct mbuf *m, s32 type, s32 unused, struct ifqueue **inqp, s32 *isrp, s32 *done);
s32 func_00009AF0(s32 arg0);
s32 func_00009B0C(void);
void func_00009B24(void);
void func_00009B5C(void);
s32 func_00009B84();
struct radix_node *func_0000A144();
struct radix_node *func_0000A61C(void *n_arg, s32 search, s32 skip);
struct radix_node *func_0000A804();
struct radix_node *func_0000AE9C();
struct rttimer_queue *func_0000D188(u32 timeout);
s32 func_0000D1F4(void);
void func_0000D1FC(void);
void func_0000D25C(s32 *arg0, s32 arg1);
s32 func_0000D264(InetObj *arg0, s32 arg1);
void func_0000D330(s32 *arg0, s32 arg1);
s32 func_0000D338(struct Unk_func_0000D338_0 *arg0, s32 arg1);
s32 func_0000D378(struct rtentry *rt);
s32 func_0000D484(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control);
void func_0000DD34(s32 arg0, InetObj *arg1, InetObj *arg2);
void func_0000DDCC(s32 arg0, struct Unk_func_0000DDCC_1 *arg1, struct Unk_func_0000DDCC_2 *arg2);
s32 func_0000DF08(s32 type, struct rt_addrinfo *rtinfo, char *cp, struct walkarg *w, s32 *lenp);
void func_0000E0EC(s32 cmd, struct ifaddr *ifa, s32 error, struct rtentry *rt);
void func_0000E3F0(struct ifnet *ifp);
void func_0000E448(struct ifnet *ifp, s32 what);
void func_0000E4E4(struct ifnet *ifp, s32 what);
struct mbuf *func_0000E5A4(s32 type, struct rt_addrinfo *rtinfo, char *data, s32 datalen);
s32 func_0000E928(struct rtentry *rt, void *v);
void func_0000ED48(InetRtNode *arg0);
void func_0000ED94(InetRtNode *arg0);
void func_0000EDB8(struct Unk_func_0000EDB8_0 *arg0);
void func_0000EE04(struct Unk_func_0000EE04_0 *arg0);
void func_0000EE68(struct mbuf *m0, ...);
s32 func_0000F040(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control);
void func_0000F1F8(void);
s32 func_0000F204(void);
void func_0000F268(void);
s32 func_0000F274(void);
void func_0000F27C(struct Unk_func_0000F27C_0 *arg0, struct Unk_func_0000F27C_1 *arg1);
void func_0000F2A8(struct Unk_func_0000F2A8_0 *arg0, struct Unk_func_0000F2A8_1 *arg1);
void func_0000F730(s32 req, struct rtentry *rt);
void func_0000FA70(struct ifnet *ifp, struct in_addr *sip, struct in_addr *tip, u8 *enaddr);
s32 func_0000FBD0(struct ifnet *ifp, struct rtentry *rt, struct mbuf *m, struct sockaddr *dst, u8 *desten);
void func_0000FDC0(void);
void func_0000FED8(struct mbuf *m);
void func_00010528(struct mbuf *m);
s32 func_000106E0(void);
s32 func_00010700(void);
void func_000107F8(struct ifnet *ifp);
s32 func_00010874(struct socket *so, s32 cmd, void *data, struct ifnet *ifp);
void func_00010A28(void *arg);
void func_00010B98(void);
s32 func_00010C08(struct socket *so, s32 cmd, void *data, struct ifnet *ifp);
s32 func_00010D50(struct socket *so, s32 cmd, void *data, struct ifnet *ifp);
void func_00011D04(u8 *arg0, u8 *arg1);
struct in_multi *func_00012108(struct in_addr *ap, struct ifnet *ifp);
s32 func_000123FC(struct in_addr in);
struct in_multi *func_00012478(struct in_addr *ap, struct ifnet *ifp);
s32 func_00012490(struct in_addr in);
char *func_00012550(struct in_addr ina);
char *func_000128AC(struct in_addr ina);
void func_00012CDC(void);
s32 func_00013114(void *v, struct mbuf *nam);
s32 func_00013338(void *v, struct mbuf *nam);
s32 func_0001358C(void *v, struct mbuf *nam);
void func_000141EC(struct inpcb *inp, struct mbuf *nam);
void func_00014258(struct inpcb *inp, struct mbuf *nam);
void func_00014260(struct inpcb *inp, struct mbuf *nam);
void func_000142CC(struct inpcb *inp, struct mbuf *nam);
void func_00014480(struct inpcb *inp);
void func_00014588(void);
s32 func_0001788C(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **mp);
s32 func_00019A98(const struct in_addr *dst, s32 type, s32 code);
void func_00019C00(struct rtentry *rt);
void func_0001A49C(void);
void func_0001A8AC(void);
void func_0001AA20(struct Unk_func_0001AA20_0 *arg0);
void func_0001B398(void);
void func_0001C208(void);
void func_0001C57C(struct Unk_func_0001C57C_0 *arg0, s16 arg1);
s32 func_0001D258(struct tcpcb *tp, struct tcphdr *th, struct mbuf *m, s32 *tlen);
void func_0001F088(struct tcpcb *tp, u8 *cp, s32 cnt, struct tcphdr *th, struct tcp_opt_info *oi);
void func_0001F3B0(struct tcpcb *tp, s16 rtt);
void func_0001F674(struct syn_cache *sc, struct tcpcb *tp);
s32 func_00020A20(struct tcpcb *tp, struct tcphdr *th);
s32 func_000232C0(struct Unk_func_000232C0_0 *arg0);
void func_00023AB8(struct Unk_func_00023AB8_0 *arg0);
void func_00023AD4(struct in_addr addr);
u32 func_00023D1C(void *m, u32 len, u32 addin);
void func_000244B0(void);
void func_00025638(struct sppp *sp, u16 proto, u8 type, u8 ident, u16 len, void *data);
void func_00026930(void);
void func_00026FF4(const struct cp *cp, struct sppp *sp, u32 type, u32 id, ...);
void func_00027304(const struct cp *cp, struct sppp *sp, struct mbuf *m);
s32 func_000273BC(struct sppp *sp, u32 cmd, void *data);
s32 func_0002766C(const u8 *s, s32 max);
void func_000276A4(struct ifnet *ifp);
void func_000277E0(struct sppp *sp);
s32 func_00027830(struct Unk_func_00027830_0 *arg0);
void func_00027C20(void);
void func_00028758(InetObj *arg0);
void func_00028768(struct Unk_func_00028768_0 *arg0);
void func_00028778(InetObj *arg0);
void func_000287F4(InetObj *arg0);
void func_0002884C(void);
void func_000288E4(void);
void func_000289B0(struct Unk_func_000289B0_0 *arg0);
void func_000289C0(InetObj *arg0);
void func_00028A18(void);
void func_00028A20(void *cookie);
void func_00028B30(void);
void func_00028B38(struct sppp *sp);
void func_00028B7C(void);
void func_00028D50(void);
void func_00028E80(void);
void func_00028FA0(struct mbuf *m);
void func_00028FBC(struct mbuf *m);
s32 func_00029108(struct ifnet *ifp, u32 cmd, void *data);
void func_00029280(void *arg);
s32 func_00029330(InetObj *arg0);
s32 func_00029384(struct ifnet *ifp, struct mbuf *m, struct sockaddr *dst, struct rtentry *rt);
s32 func_00029460(struct pppoe_softc *sc);
void func_000299E4(struct mbuf *m, s32 type, s32 *isr);
void func_00029C28(struct mbuf *m, s32 off);
void func_00029F28(struct pppoe_softc *sc);
void func_0002A244(struct Unk_func_0002A244_0 *arg0);
#if FW_VERSION == 103
void func_0002A2DC(struct sppp *arg0);
#endif
void func_0002A4DC(void);
void func_0002A51C(void);
void func_0002A538(InetObj *arg0);
void func_0002A548(InetObj *arg0);
void func_0002A62C(void);
void func_0002A67C(void);
s32 func_0002AA4C(s32, s32, s32);
void func_0002AF14(void);
s32 func_0002B24C(struct ifnet *outgoing_if, u32 session, const u8 *dest);
void func_0002B350(struct ifnet *ifp);
s32 func_0002B640(const char *ethname);
void func_0002BD24(struct pppoe_softc *sc);
void func_0002BDB4(InetObj *arg0);
s32 func_0002BE00(struct pppoe_softc *sc);
s32 func_0002C4CC(const u8 *cp, u8 *addr, s32 strict);
char func_0002C7B4(char c);
char func_0002C7E0(char c);
s32 func_0002C80C(s32 c);
s32 *func_0002C820(void);
void *func_0002C864(void *dst, const void *src, s32 n);
void *func_0002C94C(void *p, s32 c, s32 n) MEMSET_LBL;
s32 func_0002C978(const void *b1, const void *b2, u32 len);
void func_0002C9B8(const void *src, void *dst, s32 len);
void func_0002C9DC(u8 *p, s32 n);
s32 func_0002CA04(const char *s1, const char *s2);
char *func_0002CA84(const char *s, s32 c);
char *func_0002CAB4(char *s, char c);
char *func_0002CB94(char *dst, const char *src, s32 n);
char *func_0002CC10(char *s, char c);
u8 *func_0002CC40(u8 *arg0, u8 *arg1);
s32 func_0002CC78(const char *s);
void *func_0002C82C(const void *s, int c, int n);
s32 func_0002CCAC(char *buf, const char *fmt, ...);
s32 func_0002CCF8(void (*putc)(char **pp, s32 c), char **pp, const char *fmt, __builtin_va_list ap);
void func_0002D420();
struct socket *getsock(s32 s);
void icmp_error(struct mbuf *n, s32 type, s32 code, u32 dest, struct ifnet *destifp);
void icmp_mtudisc(struct icmp *icp, struct in_addr faddr);
void icmp_mtudisc_callback_register(void *key);
void icmp_mtudisc_timeout(struct rtentry *rt);
s32 icmp_ratelimit(const struct in_addr *dst, s32 type, s32 code);
void icmp_reflect(struct mbuf *m);
void icmp_send(struct mbuf *m, struct mbuf *opts);
s32 icmp_sysctl(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen);
s32 if_rtdel(struct rtentry *rt, void *arg);
struct ifaddr *ifa_ifwithaddr(struct sockaddr *addr);
struct ifaddr *ifa_ifwithdstaddr(struct sockaddr *addr);
struct ifaddr *ifa_ifwithladdr(struct sockaddr *addr);
struct ifaddr *ifa_ifwithnet(struct sockaddr *addr);
struct ifaddr *ifa_ifwithroute(s32 flags, struct sockaddr *dst, struct sockaddr *gateway);
struct ifaddr *ifaof_ifpforaddr(struct sockaddr *addr, struct ifnet *ifp);
void igmp_fasttimo(void);
void igmp_joingroup(struct in_multi *inm);
void igmp_leavegroup(InetObj *arg0);
void igmp_sendpkt(struct in_multi *inm, s32 type);
void igmp_slowtimo(void);
s32 in4_cksum(struct mbuf *m, u8 nxt, s32 off, s32 len);
struct in_multi *in_addmulti(struct in_addr *ap, struct ifnet *ifp);
s32 func_00012730(struct in_addr in, struct ifnet *ifp);
s32 in_broadcast(struct in_addr in, struct ifnet *ifp);
s32 in_canforward(struct in_addr in);
s32 in_cksum(struct mbuf *m, s32 len);
s32 in_control(struct socket *so, s32 cmd, void *data, struct ifnet *ifp);
void in_delmulti(struct in_multi *inm);
s32 in_localaddr(struct in_addr in);
void in_losing(struct inpcb *inp);
s32 in_pcballoc(struct socket *so, void *v);
s32 in_pcbbind(void *v, struct mbuf *nam);
s32 in_pcbconnect(void *v, struct mbuf *nam);
void in_pcbdetach(void *v);
void in_pcbdisconnect(void *v);
void in_pcbinit(struct inpcbtable *table, s32 bindhashsize, s32 connecthashsize);
struct inpcb *in_pcblookup_bind(struct inpcbtable *table, struct in_addr laddr, u32 lport_arg);
struct inpcb *in_pcblookup_connect(struct inpcbtable *table, struct in_addr faddr, u32 fport_arg, struct in_addr laddr, u32 lport_arg);
struct inpcb *in_pcblookup_port(struct inpcbtable *table, struct in_addr laddr, u32 lport_arg, s32 lookup_wildcard);
s32 in_pcbnotify(struct inpcbtable *table, struct in_addr faddr, u32 fport_arg, struct in_addr laddr, u32 lport_arg, s32 errno, void (*notify)(struct inpcb *, s32));
void in_pcbnotifyall(struct inpcbtable *table, struct in_addr faddr, s32 errno, void (*notify)(struct inpcb *, s32));
void in_pcbpurgeif(struct inpcbtable *table, struct ifnet *ifp);
struct rtentry *in_pcbrtentry(struct inpcb *inp);
void in_pcbstate(struct inpcb *inp, s32 state);
void in_purgeif(struct ifnet *ifp);
void in_purgemkludge(struct ifnet *ifp);
void in_rtchange(struct inpcb *inp, s32 errno);
struct sockaddr_in *in_selectsrc(struct sockaddr_in *sin, struct route *ro, s32 soopts, struct ip_moptions *mopts, s32 *errorp);
void in_setmaxmtu(void);
void in_setpeeraddr(struct inpcb *inp, struct mbuf *nam);
void in_setsockaddr(struct inpcb *inp, struct mbuf *nam);
void in_socktrim(struct sockaddr_in *ap);
char *inet_ntoa(struct in_addr ina);
char *intoa(u32 addr);
s32 ip_ctloutput(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **mp);
void ip_drain(void);
void ip_freef(struct Unk_func_00015654_0 *arg0);
void ip_freemoptions(struct ip_moptions *imo);
s32 ip_getmoptions(s32 optname, struct ip_moptions *imo, struct mbuf **mp);
void ip_input(struct mbuf *m);
struct mbuf *ip_insertoptions(struct mbuf *m, struct mbuf *opt, s32 *phlen);
void ip_mloopback(struct ifnet *ifp, struct mbuf *m, struct sockaddr_in *dst);
s32 ip_next_mtu(s32 mtu, s32 dir);
s32 ip_optcopy(struct ip *ip, struct ip *jp);
s32 ip_optlen(void *inp);
s32 ip_output(struct mbuf *m0, ...);
s32 ip_pcbopts(struct mbuf **pcbopt, struct mbuf *m);
struct in_ifaddr *ip_rtaddr(struct in_addr dst);
void ip_savecontrol(struct inpcb *inp, struct mbuf **mp, struct ip *ip, struct mbuf *m);
s32 ip_setmoptions(s32 optname, struct ip_moptions **imop, struct mbuf *m);
void ip_slowtimo(void);
struct mbuf *ip_srcroute(void);
void ip_stripoptions(struct mbuf *m, struct mbuf *mopt);
void ipintr(void);
u32 iptime(void);
void link_rtrequest(s32 cmd, struct rtentry *rt, struct sockaddr *sa);
s32 loioctl(struct ifnet *ifp, u32 cmd, void *data);
void loopattach(s32 n);
s32 looutput();
void lortrequest(s32 cmd, struct rtentry *rt);
void *memcpy(void *dst, const void *src, u32 n);
s32 module_start(void);
s32 module_stop(void);
s32 net_sysctl(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen);
void pfctlinput(s32 cmd, struct sockaddr *sa);
void pffasttimo(void *arg);
struct domain *pffinddomain(s32 family);
struct protosw *pffindproto(s32 family, s32 protocol, s32 type);
struct protosw *pffindtype(s32 family, s32 type);
void pfslowtimo(void *arg);
s32 pollscan(void *p, struct pollfd *fds, s32 nfd, s32 *retval);
s32 raw_attach(struct socket *so, s32 proto);
void raw_setpeeraddr(struct rawcb *rp, struct mbuf *nam);
void raw_setsockaddr(struct rawcb *rp, struct mbuf *nam);
s32 rip_bind(struct inpcb *inp, struct mbuf *nam);
s32 rip_connect(struct inpcb *inp, struct mbuf *nam);
s32 rip_ctloutput(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **m);
void rip_disconnect(struct inpcb *inp);
void rip_init(void);
void rip_input(struct mbuf *m, ...);
s32 rip_output(struct mbuf *m, ...);
s32 rip_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control);
void rn_init(void);
s32 rn_inithead(void **head, s32 off);
struct radix_node *rn_lookup();
struct radix_node *rn_newpair(void *v, s32 b, struct radix_node nodes[2]);
s32 rn_refines(void *m_arg, void *n_arg);
struct radix_node *rn_search(void *v_arg, struct radix_node *head);
struct radix_node *rn_search_m(void *v_arg, struct radix_node *head, void *m_arg);
s32 rn_walktree(struct radix_node_head *h, s32 (*f)(struct radix_node *, void *), void *w);
void rt_maskedcopy(u8 *cp1, u8 *cp2, u8 *cp3);
void rt_missmsg(s32 type, struct rt_addrinfo *rtinfo, s32 flags, s32 error);
s32 rt_setgate(struct rtentry *rt0, struct sockaddr *dst, struct sockaddr *gate);
s32 rt_timer_add(struct rtentry *rt, void (*func)(), struct rttimer_queue *queue);
void rt_timer_queue_destroy(struct rttimer_queue *rtq, s32 destroy);
void rt_timer_remove_all(struct rtentry *rt);
void rt_timer_timer(void *arg);
void rt_xaddrs(u8 *cp, u8 *cplim, struct rt_addrinfo *rtinfo);
void rtable_init(void **table);
void rtalloc(struct route *ro);
struct rtentry *rtalloc1(struct sockaddr *dst, s32 report);
void rtfree(struct rtentry *rt);
s32 rtinit(struct ifaddr *ifa, s32 cmd, s32 flags);
s32 rtioctl(u32 cmd, void *data);
void rtredirect(struct sockaddr *dst, struct sockaddr *gateway, struct sockaddr *netmask, s32 flags,
                struct sockaddr *src, struct rtentry **rtp);
s32 rtrequest(s32 req, struct sockaddr *dst, struct sockaddr *gateway, struct sockaddr *netmask, s32 flags, struct rtentry **ret_nrt);
void save_rte(u8 *option, struct in_addr dst);
s32 sb_lock(struct sockbuf *sb);
void sbappend(struct sockbuf *sb, struct mbuf *m);
s32 sbappendaddr(struct sockbuf *sb, struct sockaddr *asa, struct mbuf *m0, struct mbuf *control);
s32 sbappendcontrol(struct sockbuf *sb, struct mbuf *m0, struct mbuf *control);
__inline void sbappendrecord(struct sockbuf *sb, struct mbuf *m0);
void sbcompress(struct sockbuf *sb, struct mbuf *m, struct mbuf *n);
struct mbuf *sbcreatecontrol(void *p, s32 size, s32 type, s32 level);
void sbdrop(struct sockbuf *sb, s32 len);
void sbdroprecord(struct sockbuf *sb);
void sbflush(struct sockbuf *sb);
void sbinsertoob(struct sockbuf *sb, struct mbuf *m0);
s32 sbreserve(struct sockbuf *sb, u32 cc);
s32 sceKernelGetThreadId(void);
s32 sceKernelSignalSema(u32, s32);
s32 sceNetBcmp(const void *b1, const void *b2, u32 len);
void sceNetBcopy(const void *src, void *dst, s32 len);
void sceNetBzero(void *p, u32 n);
#if FW_VERSION < 201
struct SceNetArpInfo;
s32 sceNetConfigAddArp(s32, struct in_addr *);
s32 sceNetConfigDelArp(s32, struct in_addr *);
s32 sceNetConfigDelDefaultRoute(void);
s32 sceNetConfigGetArpInfo(u32 *, struct SceNetArpInfo *);
#else
s32 sceNetConfigAddArp(s32, s32);
s32 sceNetConfigDelArp(s32, s32);
s32 sceNetConfigDelDefaultRoute(void);
s32 sceNetConfigGetArpInfo(s32, s32);
#endif
s32 sceNetConfigGetDNS(SceNetBytes4 *primary, SceNetBytes4 *secondary);
s32 sceNetConfigGetDefaultRoute(struct in_addr *gw);
s32 sceNetConfigGetRouteInfo(s32 *len, void *buf);
s32 sceNetConfigSetDNS(SceNetBytes4 *primary, SceNetBytes4 *secondary);
s32 sceNetConfigSetIfaddr(const char *name, struct in_addr *addr, struct in_addr *broad, struct in_addr *mask);
void sceNetFreeInternal(void *p);
s32 sceNetGetSystemClockSec(void);
s32 sceNetIfhandle_lib_5FB31C72(s32 *max_linkhdr, s32 *a1, s32 *a2, s32 *a3);
s32 sceNetIfhandle_lib_62B20015(s32 max_linkhdr, s32 max_protohdr, s32 a2, s32 a3);
#if FW_VERSION == 352 || FW_VERSION == 351
void sceNetInetAddArp(s32 arg0, s32 arg1);
#endif
s32 sceNetInetBind(s32 s, const struct sockaddr *name, s32 namelen);
s32 sceNetInetClose(s32 s);
s32 sceNetInetCloseWithRST(s32 s);
#if FW_VERSION == 352 || FW_VERSION == 351
void sceNetInetDelArp(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 352 || FW_VERSION == 351
void sceNetInetGetArpInfo(s32 arg0, s32 arg1);
#endif
s32 sceNetInetGetErrno(void);
s32 sceNetInetGetpeername(s32 s, struct sockaddr *asa, u32 *alen);
s32 sceNetInetInetAddr(s32 arg0);
void sceNetInetInetAton(s32 arg0, s32 arg1);
const char *sceNetInetInetNtop(s32 af, const void *src, char *dst, u32 size);
s32 sceNetInetListen(s32 s, s32 backlog);
s32 sceNetInetRecv(s32 s, void *buf, u32 len, s32 flags);
s32 sceNetInetRecvfrom(s32 s, void *buf, u32 len, s32 flags, struct sockaddr *from, u32 *fromlenaddr);
s32 sceNetInetSend(s32 s, const void *buf, u32 len, s32 flags);
s32 sceNetInetSendto(s32 s, const void *buf, u32 len, s32 flags, const struct sockaddr *to, u32 tolen);
s32 sceNetInetSetsockopt(s32 s, s32 level, s32 name, const void *val, u32 valsize);
s32 sceNetInetShutdown(s32 s, s32 how);
s32 sceNetInetSocketAbort(s32 s);
s32 sceNetInetTerm(void);
char *sceNetInet_lib_2595064C(struct in_addr in);
struct ifqueue *sceNetInet_lib_D7928A6D(void);
void sceNetMAdj(struct mbuf *mp, s32 req_len);
void sceNetMCat(struct mbuf *m, struct mbuf *n);
void sceNetMCopyback(struct mbuf *m0, s32 off, s32 len, char *cp);
void sceNetMCopydata(struct mbuf *m, s32 off, s32 len, void *cp);
struct mbuf *sceNetMCopym(struct mbuf *m, s32 off, s32 len, s32 wait);
struct mbuf *sceNetMFree(struct mbuf *m);
void sceNetMFreem(struct mbuf *m);
struct mbuf *sceNetMGet(s32 how, s32 type);
struct mbuf *sceNetMGetclr(s32 how, s32 type);
struct mbuf *sceNetMGethdr(s32 how, s32 type);
struct mbuf *sceNetMPrepend(struct mbuf *m, s32 plen, s32 how);
struct mbuf *sceNetMPullup(struct mbuf *n, s32 len);
void *sceNetMallocInternal(u32 size);
u8 *sceNetMemcpy(u8 *dst, const u8 *src, s32 n);
void *sceNetMemmove(void *dst, const void *src, s32 n);
void *sceNetMemset(void *p, s32 c, s32 n);
u32 sceNetRand(void);
char *sceNetStrcpy(char *dst, const char *src);
s32 sce_alignbytes(void);
s32 soabort(struct socket *so);
s32 soaccept(struct socket *so, struct mbuf *nam);
void socantsendmore(struct socket *so);
s32 sockargs(struct mbuf **mp, const void *buf, u32 buflen, s32 type);
s32 soclose(struct socket *so);
s32 soconnect(struct socket *so, struct mbuf *nam);
s32 soconnect2(struct socket *so1, struct socket *so2);
s32 sodisconnect(struct socket *so);
void sofree(struct socket *so);
void soisconnected(struct socket *so);
void soisconnecting(struct socket *so);
void soisdisconnected(struct socket *so);
void soisdisconnecting(struct socket *so);
s32 solisten(struct socket *so, s32 backlog);
struct socket *sonewconn1(struct socket *head, s32 connstatus);
s32 soo_poll(struct socket *so, s32 events, void *p);
s32 soqremque(struct socket *so, s32 q);
s32 soreceive();
s32 soreserve(struct socket *so, u32 sndcc, u32 rcvcc);
void sorflush(struct socket *so);
s32 sosend();
s32 soshutdown(struct socket *so, s32 how);
void sowakeup(struct socket *so, struct sockbuf *sb);
void sppp_cp_change_state(const struct cp *cp, struct sppp *sp, s32 newstate);
struct mbuf *sppp_dequeue(struct sppp *sp);
void sppp_flush(struct sppp *sp);
void sppp_ipcp_RCN_rej(struct sppp *sp, u8 *h, s32 len);
void sppp_ipcp_TO(void *arg0);
void sppp_ipcp_close(struct sppp *sp);
void sppp_ipcp_down(struct sppp *sp);
void sppp_ipcp_open(struct sppp *sp);
void sppp_ipcp_tlu(struct sppp *sp);
void sppp_ipcp_up(struct sppp *sp);
void sppp_lcp_RCN_rej(struct sppp *sp, u8 *h, s32 len);
void sppp_lcp_TO(void *arg0);
void sppp_lcp_check_and_close(struct sppp *sp);
void sppp_lcp_close(struct sppp *sp);
void sppp_lcp_down(struct sppp *sp);
void sppp_lcp_open(struct sppp *sp);
void sppp_lcp_scr(struct sppp *sp);
void sppp_lcp_tld(struct sppp *sp);
void sppp_lcp_tlf(struct sppp *sp);
void sppp_lcp_tls(struct sppp *sp);
void sppp_lcp_up(struct sppp *sp);
s32 sppp_ncp_check(struct sppp *sp);
void sppp_pap_TO(void *arg);
void sppp_pap_open(struct sppp *arg0);
void sppp_pap_scr(struct sppp *sp);
void sppp_pap_tld(struct sppp *sp);
void sppp_to_event(const struct cp *cp, struct sppp *sp);
s32 syn_cache_add(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th, u32 hlen, struct socket *so, struct mbuf *m, u8 *optp, s32 optlen, struct tcp_opt_info *oi);
void syn_cache_cleanup(struct tcpcb *tp);
struct socket *syn_cache_get(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th, u32 hlen, u32 tlen, struct socket *so, struct mbuf *m);
void syn_cache_init(void);
void syn_cache_insert(struct syn_cache *sc, struct tcpcb *tp);
struct syn_cache *syn_cache_lookup(struct sockaddr *src, struct sockaddr *dst, struct syn_cache_head **headp);
void syn_cache_reset(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th);
s32 syn_cache_respond(struct syn_cache *sc, struct mbuf *m);
void syn_cache_timer(void);
void syn_cache_unreach(struct sockaddr *src, struct sockaddr *dst, struct tcphdr *th);
s32 sysctl_int(void *oldp, u32 *oldlenp, void *newp, u32 newlen, s32 *valp);
s32 sysctl_quad(void *oldp, u32 *oldlenp, void *newp, u32 newlen, s64 *valp);
s32 sysctl_rdint(void *oldp, u32 *oldlenp, void *newp, s32 val);
s32 sysctl_rdquad(void *oldp, u32 *oldlenp, void *newp, s64 val);
s32 sysctl_rdstring(void *oldp, u32 *oldlenp, void *newp, const char *str);
s32 sysctl_rdstruct(void *oldp, u32 *oldlenp, void *newp, const void *sp, u32 len);
s32 sysctl_struct(void *oldp, u32 *oldlenp, void *newp, u32 newlen, void *sp, u32 len);
s32 tcp_attach(struct socket *so);
void tcp_canceltimers(u8 *arg0);
struct tcpcb *tcp_close(struct tcpcb *tp);
s32 tcp_ctloutput(s32 op, struct socket *so, s32 level, s32 optname, struct mbuf **mp);
struct tcpcb *tcp_disconnect(struct tcpcb *tp);
void tcp_dooptions(struct tcpcb *tp, u8 *cp, s32 cnt, struct tcphdr *th, struct tcp_opt_info *oi);
struct tcpcb *tcp_drop(struct tcpcb *tp, s32 errno);
void tcp_established(struct tcpcb *tp);
void tcp_fasttimo(void);
s32 tcp_freeq(struct tcpcb *tp);
void tcp_init(void);
void tcp_mss_from_peer(struct tcpcb *tp, s32 offer);
u32 tcp_mss_to_advertise(struct ifnet *ifp, s32 af);
void tcp_mtudisc(struct inpcb *inp, s32 errno);
void tcp_mtudisc_callback(struct in_addr addr);
u32 tcp_new_iss(void *m, u32 len, u32 addin);
s32 tcp_newreno(struct tcpcb *tp, struct tcphdr *th);
struct tcpcb *tcp_newtcpcb(s32 family, struct inpcb *inp);
void tcp_notify(struct inpcb *inp, s32 error);
s32 tcp_optlen(struct tcpcb *tp);
s32 tcp_output(struct tcpcb *tp);
void tcp_pulloutofband(struct socket *so, struct tcphdr *th, struct mbuf *m, s32 off);
void tcp_quench(struct inpcb *inp, s32 errno);
s32 tcp_reass(struct tcpcb *tp, struct tcphdr *th, struct mbuf *m, s32 *tlen);
s32 tcp_respond(struct tcpcb *tp, struct mbuf *template, struct mbuf *m, struct tcphdr *th0, u32 ack, u32 seq, s32 flags);
void tcp_rmx_rtt(struct tcpcb *tp);
void tcp_segsize(struct tcpcb *tp, int *txsegsizep, int *rxsegsizep);
void tcp_setpersist(struct tcpcb *tp);
void tcp_slowtimo(void);
s32 tcp_sysctl(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen);
struct mbuf *tcp_template(struct tcpcb *tp);
void tcp_timer_init(void);
struct tcpcb *tcp_timers(struct tcpcb *tp, s32 timer);
struct tcpcb *tcp_usrclosed(struct tcpcb *tp);
s32 tcp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control);
void tcp_xmit_timer(struct tcpcb *tp, s32 rtt);
s32 udp4_realinput(struct sockaddr_in *src, struct sockaddr_in *dst, struct mbuf *m, s32 off);
void udp4_sendup(struct mbuf *m, s32 off, struct sockaddr *src, struct socket *so);
void *udp_ctlinput(s32 cmd, struct sockaddr *sa, void *v);
void udp_init(void);
void udp_input(struct mbuf *m, ...);
void udp_notify(InetObj *arg0, s16 arg1);
s32 udp_output(struct mbuf *m, ...);
s32 udp_sysctl(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen);
s32 udp_usrreq(struct socket *so, s32 req, struct mbuf *m, struct mbuf *nam, struct mbuf *control);

#if FW_VERSION < 201
extern s32 D_0002E484[3];
#endif

#endif
