#ifndef PSPNET_ADHOC_MATCHING_DECLS_H
#define PSPNET_ADHOC_MATCHING_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* Names of types, constants and _sce_pspnet_pmp_* functions: the PSVita ePSP 6.61 reimplementation
 * (shoui520/psp2, used with permission), reworked; layouts checked in this module. g_* names are inferred. */
/* Error codes */
#define MATCHING_ERR_PDP_WOULDBLOCK      ((s32)0x80410709)
#define MATCHING_ERR_INVALID_MODE        0x80410801
#define MATCHING_ERR_INVALID_MAXNUM      0x80410803
#define MATCHING_ERR_RXBUF_TOO_SHORT     0x80410804
#define MATCHING_ERR_INVALID_OPTLEN      0x80410805
#define MATCHING_ERR_INVALID_ARG         0x80410806
#define MATCHING_ERR_INVALID_ID          0x80410807
#define MATCHING_ERR_ID_NOT_AVAIL        0x80410808
#define MATCHING_ERR_NO_SPACE            0x80410809
#define MATCHING_ERR_IS_RUNNING          0x8041080A
#define MATCHING_ERR_NOT_RUNNING         0x8041080B
#define MATCHING_ERR_UNKNOWN_TARGET      0x8041080C
#define MATCHING_ERR_TARGET_NOT_READY    0x8041080D
#define MATCHING_ERR_EXCEED_MAXNUM       0x8041080E
#define MATCHING_ERR_REQUEST_IN_PROGRESS 0x8041080F
#define MATCHING_ERR_ALREADY_ESTABLISHED 0x80410810
#define MATCHING_ERR_BUSY                0x80410811
#define MATCHING_ERR_ALREADY_INITIALIZED 0x80410812
#define MATCHING_ERR_NOT_INITIALIZED     0x80410813
#define MATCHING_ERR_PORT_IN_USE         0x80410814

/* MatchingCtx.mode */
#define MATCHING_MODE_HOST   1
#define MATCHING_MODE_CLIENT 2
#define MATCHING_MODE_PTP    3

/* MatchingPeer.state */
#define PEER_STATE_IDLE        1
#define PEER_STATE_JOIN_RECV   2
#define PEER_STATE_ACCEPTED    3
#define PEER_STATE_SELECT_SENT 4
#define PEER_STATE_ESTABLISHED 5

/* packet types */
#define PKT_HELLO         1
#define PKT_JOIN          2
#define PKT_ACCEPT        3
#define PKT_COMPLETE      4
#define PKT_CANCEL        5
#define PKT_KEEPALIVE     6
#define PKT_KEEPALIVE_ACK 7
#define PKT_BYE           8

/* events passed to the handler */
#define MATCHING_EV_HELLO       1
#define MATCHING_EV_JOIN        2
#define MATCHING_EV_LEFT        3
#define MATCHING_EV_REJECT      4
#define MATCHING_EV_CANCEL      5
#define MATCHING_EV_ACCEPT      6
#define MATCHING_EV_ESTABLISHED 7
#define MATCHING_EV_TIMEOUT     8
#define MATCHING_EV_ERROR       9
#define MATCHING_EV_BYE         10

/* MatchingMbxMsg.type */
#define MBX_MSG_PACKET     1
#define MBX_MSG_CTRL_RETRY 2
#define MBX_MSG_KEEPALIVE  3
#define MBX_MSG_HELLO      4

typedef struct SceNetEtherAddr {
    u8 data[6];
} SceNetEtherAddr;

typedef void (*SceNetAdhocMatchingHandler)(s32 id, s32 event, u8 *mac, s32 optLen, void *opt);

struct MatchingPeer;

/* message of the event mailbox; MBX_MSG_* */
typedef struct MatchingMbxMsg {
    void *next;                     /* 0x00 SceKernelMsgPacket */
    u8 msgPriority;                 /* 0x04 */
    u8 dummy[3];
    s32 type;                       /* 0x08 */
    struct MatchingPeer *peer;      /* 0x0C */
    u32 flags;                      /* 0x10 1: queued */
} MatchingMbxMsg;

/* one peer; 0x5C bytes before 2.00 */
typedef struct MatchingPeer {
    struct MatchingPeer *next;      /* 0x00 */
    s32 state;                      /* 0x04 PEER_STATE_* */
    SceNetEtherAddr mac;            /* 0x08 */
    u8 unkE[2];
    u32 helloDelay;                 /* 0x10 from the peer's hello packet */
    u32 pingDelay;                  /* 0x14 */
    s32 rxLen;                      /* 0x18 received packet */
    u8 *rxBuf;                      /* 0x1C */
#if FW_VERSION >= 201
    s32 rxWireLen;                  /* 0x20 */
#endif
    s32 optLen;                     /* 0x20 (2.01+: 0x24) */
    void *optBuf;                   /* 0x24 */
    MatchingMbxMsg rxMsg;           /* 0x28 */
    MatchingMbxMsg ctrlAlarmMsg;    /* 0x3C */
    s32 ctrlAlarmId;                /* 0x50 */
    s32 pingRetry;                  /* 0x54 */
#if FW_VERSION >= 201
    s32 selectRetry;                /* 0x5C */
#endif
    s32 mbxId;                      /* 0x58 (2.01+: 0x60) ctx->mbxId */
#if FW_VERSION >= 300
    u8 unk64[0x24];
    MatchingMbxMsg dataAlarmMsg;    /* 0x88 */
    s32 dataAlarmId;                /* 0x9C */
#endif
} MatchingPeer;

/* one matching object; 0x70 bytes before 2.00 */
typedef struct MatchingCtx {
    struct MatchingCtx *next;       /* 0x00 */
    s32 id;                         /* 0x04 */
    s32 running;                    /* 0x08 0: stopped, 1: stopping, 2: running */
    s32 mode;                       /* 0x0C MATCHING_MODE_* */
    s32 maxPeers;                   /* 0x10 */
    u16 port;                       /* 0x14 */
    s32 rxBufLen;                   /* 0x18 */
    u8 *rxBuf;                      /* 0x1C */
    u32 helloDelay;                 /* 0x20 */
    u32 pingDelay;                  /* 0x24 */
    s32 initCount;                  /* 0x28 */
    u32 msgDelay;                   /* 0x2C */
    SceNetAdhocMatchingHandler handler; /* 0x30 */
#if FW_VERSION >= 201
    s32 minStack;                   /* 0x34 */
#endif
    s32 pdpId;                      /* 0x34 (2.01+: 0x38) */
    s32 eventThid;                  /* 0x38 */
    s32 mbxId;                      /* 0x3C */
    s32 inputThid;                  /* 0x40 */
    s32 helloLen;                   /* 0x44 hello packet */
    u8 *helloBuf;                   /* 0x48 */
    MatchingMbxMsg helloMsg;        /* 0x4C */
    s32 membersLen;                 /* 0x60 keep-alive request (member list) */
    u8 *membersBuf;                 /* 0x64 */
    s32 helloAlarmId;               /* 0x68 */
    MatchingPeer *peers;            /* 0x6C */
} MatchingCtx;

/* entry of sceNetAdhocMatchingGetMembers' list */
typedef struct MatchingMember {
    struct MatchingMember *next;
    u8 mac[6];
} MatchingMember;

typedef struct MatchingPktHeader {
    u8 version;                     /* 1 */
    u8 type;                        /* PKT_* */
    u16 len;                        /* big endian */
} MatchingPktHeader;

typedef struct SceKernelVplInfo {
    u32 size;
    char name[32];
    u32 attr;
    s32 poolSize;
    s32 freeSize;
    s32 numWaitThreads;
} SceKernelVplInfo;

extern MatchingCtx *g_ctx_list;
extern s32 g_initialized;
extern s32 g_last_ctx_id;
extern s32 g_lock_sema;
extern s32 g_lock_thid; /* owner of g_lock_sema */
extern s32 g_pool_max_alloc;
extern SceNetEtherAddr g_self_mac;
extern s32 g_vpl_id;

s32 _sce_pspnet_adhoc_matching_pool_maxalloc(void);
void _sce_pspnet_pmp_clearmsg_hello(MatchingCtx *ctx);
void _sce_pspnet_pmp_clearmsg_keepaliverequest(MatchingCtx *ctx);
s32 _sce_pspnet_pmp_create_ctx(u16 port);
s32 _sce_pspnet_pmp_createsocket(MatchingCtx *ctx);
s32 _sce_pspnet_pmp_ctx_init(void);
s32 _sce_pspnet_pmp_ctx_term(void);
void _sce_pspnet_pmp_delete_ctx(MatchingCtx *ctx);
void _sce_pspnet_pmp_deletesocket(MatchingCtx *ctx);
s32 _sce_pspnet_pmp_event_start(MatchingCtx *ctx, s32 prio, s32 stack);
void _sce_pspnet_pmp_event_term(MatchingCtx *ctx, s32 *lock);
void _sce_pspnet_pmp_free(void *p);
MatchingCtx *_sce_pspnet_pmp_get_ctx(s32 id);
void _sce_pspnet_pmp_getmembers(MatchingCtx *ctx, u32 *buflen, MatchingMember *buf);
MatchingPeer *_sce_pspnet_pmp_handle_create(MatchingCtx *ctx, SceNetEtherAddr *mac);
void _sce_pspnet_pmp_handle_delete(MatchingCtx *ctx, MatchingPeer *peer);
void _sce_pspnet_pmp_handle_getarray(MatchingCtx *ctx, s32 minState, SceNetEtherAddr *out, s32 *count);
s32 _sce_pspnet_pmp_handle_getnum(MatchingCtx *ctx, s32 minState);
MatchingPeer *_sce_pspnet_pmp_handle_lookup(MatchingCtx *ctx, const SceNetEtherAddr *mac);
void _sce_pspnet_pmp_handle_term(MatchingCtx *ctx);
s32 _sce_pspnet_pmp_input_start(MatchingCtx *ctx, s32 prio, s32 stack);
void _sce_pspnet_pmp_input_term(MatchingCtx *ctx, s32 *lock);
s32 _sce_pspnet_pmp_is_parent(MatchingPeer *peer);
s32 _sce_pspnet_pmp_lock(void);
s32 _sce_pspnet_pmp_lockinit(void);
void _sce_pspnet_pmp_lockterm(void);
void *_sce_pspnet_pmp_malloc(u32 size);
s32 _sce_pspnet_pmp_malloc_init(u32 size);
void _sce_pspnet_pmp_malloc_term(void);
s32 _sce_pspnet_pmp_savemsg_keepaliverequest(MatchingCtx *ctx, void *data, s32 len);
s32 _sce_pspnet_pmp_sendmsg(MatchingCtx *ctx, MatchingPeer *peer, s32 type, s32 len, void *data);
s32 _sce_pspnet_pmp_sendmsg_bye(MatchingCtx *ctx);
s32 _sce_pspnet_pmp_sendmsg_hello(MatchingCtx *ctx);
s32 _sce_pspnet_pmp_sendmsg_keepaliverequest(MatchingCtx *ctx, MatchingPeer *peer);
void _sce_pspnet_pmp_settimer_hello(MatchingCtx *ctx, u32 delay);
void _sce_pspnet_pmp_settimer_keepalive(MatchingCtx *ctx, MatchingPeer *peer);
void _sce_pspnet_pmp_settimer_rexmt(MatchingCtx *ctx, MatchingPeer *peer);
s32 _sce_pspnet_pmp_setupmsg_hello(MatchingCtx *ctx, s32 len, void *data);
s32 _sce_pspnet_pmp_setupmsg_keepaliverequest(MatchingCtx *ctx);
void _sce_pspnet_pmp_state_change(MatchingCtx *ctx, MatchingPeer *peer, s32 state);
void _sce_pspnet_pmp_stoptimer(MatchingPeer *peer);
void _sce_pspnet_pmp_stoptimer_hello(MatchingCtx *ctx);
void _sce_pspnet_pmp_unlock(s32 locked);
int bcmp(const void *s1, const void *s2, int n);
void bcopy(const void *src, void *dst, s32 n);
void bzero(void *s, s32 n);
s32 func_0000275C(void);
void func_00002B68(MatchingPeer *peer);
void func_00003308(MatchingCtx *ctx, MatchingPeer *peer);
u32 func_000035DC(void *common);
void *memchr(const void *s, int c, int n);
int memcmp(const void *s1, const void *s2, int n);
void *memcpy(void *dst, const void *src, s32 n);
void *memmove(void *dst, const void *src, s32 n);
void *memset(void *s, int c, int n);
s32 module_start(void);
s32 module_stop(void);
s32 pmp_event_thread(u32 arglen, void *argp);
void pmp_eventmsg_recvmsg(MatchingCtx *ctx, MatchingPeer *peer);
u32 pmp_hello_handler(void *common);
s32 pmp_input_thread(u32 arglen, void *argp);
u32 pmp_keepalive_handler(void *common);
u32 pmp_rexmt_handler(void *common);
s32 sceKernelCancelAlarm(s32 id);
#if FW_VERSION >= 151
void sceKernelCpuResumeIntr(s32);
#else
s32 sceKernelCpuResumeIntr(s32);
#endif
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelCreateVpl(void *, s32, u32, u32, void *);
s32 sceKernelDeleteMbx(s32 id);
s32 sceKernelDeleteSema(s32);
s32 sceKernelDeleteThread(s32 id);
s32 sceKernelDeleteVpl(s32 id);
s32 sceKernelFreeVpl(s32 id, void *data);
s32 sceKernelGetThreadId(void);
s32 sceKernelReceiveMbx(s32 id, void **msg, void *timeout);
s32 sceKernelReferVplStatus(s32 id, SceKernelVplInfo *info);
s32 sceKernelSendMbx(s32 id, void *msg);
s32 sceKernelSetAlarm(u32 clock, u32 (*handler)(void *), void *common);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelTryAllocateVpl(s32 id, u32 size, void *data);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelWaitThreadEnd(s32 id, void *timeout);
void sceNetAdhocMatchingGetPoolMaxAlloc(void);
s32 sceNetAdhocPdpCreate(void *mac, u32 port, u32 bufSize, s32 flag);
s32 sceNetAdhocPdpDelete(s32, s32);
s32 sceNetAdhocPdpRecv(s32 id, void *mac, u16 *port, void *buf, s32 *len, u32 timeout, s32 flag);
s32 sceNetAdhocPdpSend(s32, void *, u32, void *, s32, u32, s32);
s32 sceNetAdhocSetSocketAlert(s32, s32);
s32 sceNetFreeThreadinfo(s32 id);
M2C_UNK sceNetMemset(void *, M2C_UNK, M2C_UNK);

#endif
