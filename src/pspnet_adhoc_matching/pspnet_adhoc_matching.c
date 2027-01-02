/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_adhoc_matching_decls.h"

/* alarm ids: unset is 0, or -1 from 3.50 on */
#if FW_VERSION < 201
#define ALARM_IS_SET(id) ((id) > 0)
#else
#define ALARM_IS_SET(id) ((id) >= 0)
#endif
#if FW_VERSION < 350
#define ALARM_NONE 0
#else
#define ALARM_NONE (-1)
#endif

#if FW_VERSION < 201
int sceNetAdhocMatchingInit(u32 poolsize)
{
    s32 ret;

    if (g_initialized > 0)
        return MATCHING_ERR_ALREADY_INITIALIZED;
    ret = _sce_pspnet_pmp_lockinit();
    if (ret >= 0) {
        ret = _sce_pspnet_pmp_malloc_init(poolsize);
        if (ret >= 0) {
            ret = _sce_pspnet_pmp_ctx_init();
            if (ret >= 0) {
                ret = sceNetGetLocalEtherAddr(&g_self_mac);
                if (ret >= 0) {
                    g_initialized = 1;
                    return 0;
                }
                _sce_pspnet_pmp_ctx_term();
            }
            _sce_pspnet_pmp_malloc_term();
        }
        _sce_pspnet_pmp_lockterm();
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingInit);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocMatchingCreate(s32 mode, s32 maxpeers, u16 port, s32 bufsize, u32 hellodelay, u32 pingdelay, s32 initcount, u32 msgdelay, SceNetAdhocMatchingHandler handler)
{
    s32 lock;
    s32 ret;
    s32 id;
    MatchingCtx *ctx;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    lock = _sce_pspnet_pmp_lock();
    if ((u32)(mode - 1) >= 3) {
        ret = MATCHING_ERR_INVALID_MODE;
        goto unlock;
    }
    if ((u32)(maxpeers - 2) >= 15) {
        ret = MATCHING_ERR_INVALID_MAXNUM;
        goto unlock;
    }
    if (bufsize < maxpeers * 6 + 4) {
        ret = MATCHING_ERR_RXBUF_TOO_SHORT;
        goto unlock;
    }
    if ((mode == MATCHING_MODE_HOST || mode == MATCHING_MODE_PTP) && (hellodelay == 0 || pingdelay == 0)) {
        ret = MATCHING_ERR_INVALID_ARG;
        goto unlock;
    }
    if (initcount < 0 || msgdelay == 0) {
        ret = MATCHING_ERR_INVALID_ARG;
        goto unlock;
    }
    id = _sce_pspnet_pmp_create_ctx(port);
    if (id < 0) {
        ret = id;
        goto unlock;
    }
    ctx = _sce_pspnet_pmp_get_ctx(id);
    ctx->mode = mode;
    if (mode == MATCHING_MODE_HOST)
        ctx->maxPeers = maxpeers;
    else
        ctx->maxPeers = 2;
    ctx->port = port;
    ctx->rxBufLen = bufsize;
    ctx->rxBuf = _sce_pspnet_pmp_malloc(bufsize);
    if (ctx->rxBuf == NULL) {
        _sce_pspnet_pmp_delete_ctx(ctx);
        ret = MATCHING_ERR_NO_SPACE;
        goto unlock;
    }
    ctx->pingDelay = pingdelay;
    ctx->initCount = initcount;
    ctx->msgDelay = msgdelay;
    ctx->handler = handler;
    ctx->peers = NULL;
    ctx->helloDelay = hellodelay;
    ret = id;
unlock:
    _sce_pspnet_pmp_unlock(lock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingCreate);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocMatchingStart(s32 id, s32 evPri, s32 evStack, s32 inPri, s32 inStack, s32 optLen, void *opt)
{
    s32 lock;
    MatchingCtx *ctx;
    s32 ret;
    u32 now;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    lock = _sce_pspnet_pmp_lock();
    ctx = _sce_pspnet_pmp_get_ctx(id);
    ret = MATCHING_ERR_INVALID_ID;
    if (ctx == NULL)
        goto unlock;
    ret = MATCHING_ERR_IS_RUNNING;
    if (ctx->running != 0)
        goto unlock;
    ret = _sce_pspnet_pmp_createsocket(ctx);
    if (ret < 0)
        goto unlock;
    ret = _sce_pspnet_pmp_event_start(ctx, evPri, evStack);
    if (ret < 0)
        goto delsock;
    ret = _sce_pspnet_pmp_input_start(ctx, inPri, inStack);
    if (ret < 0)
        goto evterm;
    if (ctx->mode == MATCHING_MODE_HOST || ctx->mode == MATCHING_MODE_PTP) {
        ret = _sce_pspnet_pmp_setupmsg_hello(ctx, optLen, opt);
        if (ret < 0)
            goto interm;
        now = sceKernelGetSystemTimeLow();
        _sce_pspnet_pmp_settimer_hello(ctx, now / (0xFFFFFFFF / ctx->helloDelay + 1));
    }
    _sce_pspnet_pmp_setupmsg_keepaliverequest(ctx);
    ctx->running = 2;
    _sce_pspnet_pmp_unlock(lock);
    return 0;
interm:
    _sce_pspnet_pmp_input_term(ctx, &lock);
evterm:
    _sce_pspnet_pmp_event_term(ctx, &lock);
delsock:
    _sce_pspnet_pmp_deletesocket(ctx);
unlock:
    _sce_pspnet_pmp_unlock(lock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingStart);
#endif

#if FW_VERSION < 201
int sceNetAdhocMatchingStop(int id)
{
    s32 err = 0;
    s32 s;
    MatchingCtx *c;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c == NULL) {
        err = MATCHING_ERR_INVALID_ID;
    } else if (c->running == 2) {
        c->running = 1;
        if (c->mode == MATCHING_MODE_HOST || c->mode == MATCHING_MODE_PTP) {
            _sce_pspnet_pmp_stoptimer_hello(c);
            _sce_pspnet_pmp_clearmsg_hello(c);
        }
#if FW_VERSION == 152
        _sce_pspnet_pmp_input_term(c, &s);
        _sce_pspnet_pmp_event_term(c, &s);
        _sce_pspnet_pmp_handle_term(c);
        _sce_pspnet_pmp_clearmsg_keepaliverequest(c);
#else
        _sce_pspnet_pmp_clearmsg_keepaliverequest(c);
        _sce_pspnet_pmp_input_term(c, &s);
        _sce_pspnet_pmp_event_term(c, &s);
        _sce_pspnet_pmp_handle_term(c);
#endif
        _sce_pspnet_pmp_deletesocket(c);
        c->running = 0;
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingStop);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingDelete);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045B4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045B8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045C4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045D4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045E4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045F4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004608);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004620);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004634);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004644);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004658);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000046F8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004700);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004704);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_0000475C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004760);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004774);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004784);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocMatchingSelectTarget(s32 id, const u8 *target, s32 optlen, const void *opt)
{
    s32 lock;
    s32 ret = 0;
    MatchingCtx *ctx;
    MatchingPeer *peer;
    s32 active;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    if (target == NULL)
        return MATCHING_ERR_INVALID_ARG;
    lock = _sce_pspnet_pmp_lock();
    ctx = _sce_pspnet_pmp_get_ctx(id);
    if (ctx == NULL) {
        ret = MATCHING_ERR_INVALID_ID;
    } else if (ctx->running != 2) {
        ret = MATCHING_ERR_NOT_RUNNING;
    } else {
        peer = _sce_pspnet_pmp_handle_lookup(ctx, target);
        if (peer == NULL) {
            ret = MATCHING_ERR_UNKNOWN_TARGET;
        } else {
            if ((u32)optlen > 0xFFE7 || (optlen > 0 && opt == NULL)) {
                ret = MATCHING_ERR_INVALID_OPTLEN;
                goto unlock;
            }
            active = _sce_pspnet_pmp_handle_getnum(ctx, PEER_STATE_ACCEPTED);
            switch (peer->state) {
            case PEER_STATE_IDLE:
                if (ctx->mode == MATCHING_MODE_HOST) {
                    ret = MATCHING_ERR_TARGET_NOT_READY;
                } else if (active + 1 >= ctx->maxPeers) {
                    ret = MATCHING_ERR_EXCEED_MAXNUM;
                } else {
                    if (optlen > 0) {
                        peer->optBuf = _sce_pspnet_pmp_malloc(optlen);
                        if (peer->optBuf == NULL) {
                            ret = MATCHING_ERR_NO_SPACE;
                            break;
                        }
                        memcpy(peer->optBuf, opt, optlen);
                        peer->optLen = optlen;
                    }
                    _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_JOIN, peer->optLen, peer->optBuf);
                    _sce_pspnet_pmp_settimer_rexmt(ctx, peer);
                    _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_SELECT_SENT);
                }
                break;
            case PEER_STATE_JOIN_RECV:
                if (active + 1 >= ctx->maxPeers) {
                    ret = MATCHING_ERR_EXCEED_MAXNUM;
                } else {
                    if (optlen > 0) {
                        peer->optBuf = _sce_pspnet_pmp_malloc(optlen);
                        if (peer->optBuf == NULL) {
                            ret = MATCHING_ERR_NO_SPACE;
                            break;
                        }
                        memcpy(peer->optBuf, opt, optlen);
                        peer->optLen = optlen;
                    }
                    _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_ACCEPT, peer->optLen, peer->optBuf);
                    _sce_pspnet_pmp_settimer_rexmt(ctx, peer);
                    _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_ACCEPTED);
                }
                break;
            case PEER_STATE_ACCEPTED:
            case PEER_STATE_SELECT_SENT:
                ret = MATCHING_ERR_REQUEST_IN_PROGRESS;
                break;
            case PEER_STATE_ESTABLISHED:
                ret = MATCHING_ERR_ALREADY_ESTABLISHED;
                break;
            case 0:
            default:
                break;
            }
        }
    }
unlock:
    _sce_pspnet_pmp_unlock(lock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingSelectTarget);
#endif

#if FW_VERSION < 201
int sceNetAdhocMatchingCancelTarget(int id, unsigned char *mac)
{
    s32 err = 0;
    s32 s;
    MatchingCtx *c;
    MatchingPeer *m;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    if (mac == NULL)
        return MATCHING_ERR_INVALID_ARG;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c == NULL) {
        err = MATCHING_ERR_INVALID_ID;
    } else if (c->running != 2) {
        err = MATCHING_ERR_NOT_RUNNING;
    } else {
        m = _sce_pspnet_pmp_handle_lookup(c, mac);
        if (m == NULL) {
            err = MATCHING_ERR_UNKNOWN_TARGET;
        } else if (m->state != PEER_STATE_IDLE) {
            _sce_pspnet_pmp_stoptimer(m);
            _sce_pspnet_pmp_sendmsg(c, m, PKT_CANCEL, 0, 0);
            _sce_pspnet_pmp_state_change(c, m, PEER_STATE_IDLE);
        }
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingCancelTarget);
#endif

#if FW_VERSION < 201
int sceNetAdhocMatchingSetHelloOpt(int id, int optlen, void *opt)
{
    s32 err, s;
    MatchingCtx *c;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    err = MATCHING_ERR_INVALID_ID;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c != NULL) {
        err = MATCHING_ERR_INVALID_MODE;
        if (c->mode != MATCHING_MODE_CLIENT) {
            err = MATCHING_ERR_NOT_RUNNING;
            if (c->running == 2)
                err = _sce_pspnet_pmp_setupmsg_hello(c, optlen, opt);
        }
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingSetHelloOpt);
#endif

#if FW_VERSION < 201
int sceNetAdhocMatchingGetHelloOpt(int id, int *optlen, void *opt)
{
    s32 err = 0;
    s32 s, len;
    MatchingCtx *c;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    if (optlen == NULL)
        return MATCHING_ERR_INVALID_ARG;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c == NULL) {
        err = MATCHING_ERR_INVALID_ID;
    } else if (c->mode == MATCHING_MODE_CLIENT) {
        err = MATCHING_ERR_INVALID_MODE;
    } else if (c->running != 2) {
        err = MATCHING_ERR_NOT_RUNNING;
    } else {
        len = c->helloLen - 12;
        if (opt != NULL && len > 0) {
            len = (*optlen < len) ? *optlen : len;
            __builtin_memcpy(opt, c->helloBuf + 12, len);
        }
        *optlen = len;
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingGetHelloOpt);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocMatchingGetMembers(s32 id, s32 *size, MatchingMember *buf) {
    s32 ret = 0;
    s32 intr;
    MatchingCtx *ctx;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    if (size == NULL) {
        ret = MATCHING_ERR_INVALID_ARG;
        return ret;
    }
    intr = _sce_pspnet_pmp_lock();
    ctx = _sce_pspnet_pmp_get_ctx(id);
    if (ctx == NULL)
        ret = MATCHING_ERR_INVALID_ID;
    else if (ctx->running != 2)
        ret = MATCHING_ERR_NOT_RUNNING;
    else
        _sce_pspnet_pmp_getmembers(ctx, size, buf);
    _sce_pspnet_pmp_unlock(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingGetMembers);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingSendData);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingAbortSendData);
#endif

#if FW_VERSION < 201
int sceNetAdhocMatchingTerm(void)
{
    s32 ret = 0;

    if (g_initialized == 0)
        goto end;
#if FW_VERSION < 150
    ret = _sce_pspnet_pmp_ctx_term();
    if (ret < 0)
        goto end;
#else
    ret = func_0000275C();
    if (ret < 0)
        goto end;
    _sce_pspnet_pmp_ctx_term();
#endif
    _sce_pspnet_pmp_malloc_term();
    _sce_pspnet_pmp_lockterm();
    g_initialized = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingTerm);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingCancelTarget);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingCancelTargetWithOpt);
#endif

#if FW_VERSION < 201
int sceNetAdhocMatchingDelete(int id)
{
    s32 err = 0;
    s32 s;
    MatchingCtx *c;

    if (g_initialized == 0)
        return MATCHING_ERR_NOT_INITIALIZED;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c == NULL)
        err = MATCHING_ERR_INVALID_ID;
    else if (c->running != 0)
        err = MATCHING_ERR_IS_RUNNING;
    else {
        _sce_pspnet_pmp_free(c->rxBuf);
        c->rxBuf = NULL;
        _sce_pspnet_pmp_delete_ctx(c);
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#endif

#if FW_VERSION < 201
void sceNetAdhocMatchingGetPoolMaxAlloc(void) {
    _sce_pspnet_adhoc_matching_pool_maxalloc();
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingGetPoolMaxAlloc);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingGetPoolStat);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00000E8C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00000E88);
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_event_start(MatchingCtx *ctx, s32 prio, s32 stack)
{
    MatchingCtx *p = ctx;
    s32 ret;

    p->mbxId = sceKernelCreateMbx("SceNetAdhocMatchingEvent", 0, NULL);
    if (p->mbxId < 0) {
        ret = ctx->mbxId;
        goto end;
    }
    if ((ctx->eventThid = sceKernelCreateThread("SceNetAdhocMatchingEvent", pmp_event_thread, prio, stack, 0, NULL)) < 0) {
        ret = ctx->eventThid;
        goto err1;
    }
    ret = sceKernelStartThread(ctx->eventThid, sizeof(ctx), &ctx);
    if (ret < 0) {
        sceKernelDeleteThread(ctx->eventThid);
        goto err1;
    }
    return 0;
err1:
    sceKernelDeleteMbx(ctx->mbxId);
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_event_start);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
void _sce_pspnet_pmp_event_term(MatchingCtx *ctx, s32 *lock) {
    sceKernelDeleteMbx(ctx->mbxId);
    _sce_pspnet_pmp_unlock(*lock);
    sceKernelWaitThreadEnd(ctx->eventThid, NULL);
    *lock = _sce_pspnet_pmp_lock();
    sceNetFreeThreadinfo(ctx->eventThid);
    sceKernelDeleteThread(ctx->eventThid);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_event_term);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00000FB4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001430);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000143C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001FA0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000123C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001BF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001DB8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000014D8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001808);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000011A0);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001430);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001F54);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000021B8);
#endif

#if FW_VERSION < 201
s32 pmp_event_thread(u32 arglen, void *argp)
{
    MatchingCtx *ctx = *(MatchingCtx **)argp;
    void *data;

    while (sceKernelReceiveMbx(ctx->mbxId, &data, NULL) >= 0) {
        MatchingMbxMsg *msg = data;
        s32 lock = _sce_pspnet_pmp_lock();
        s32 msgType = msg->type;
        MatchingPeer *peer = msg->peer;
        s32 intr = sceKernelCpuSuspendIntr();
        msg->flags &= ~1;
        sceKernelCpuResumeIntr(intr);

        switch (msgType) {
        case MBX_MSG_PACKET:
            pmp_eventmsg_recvmsg(ctx, peer);
            if (peer->rxBuf != NULL) {
                _sce_pspnet_pmp_free(peer->rxBuf);
                peer->rxBuf = NULL;
            } else {
                peer->rxBuf = NULL;
            }
            peer->rxLen = 0;
            break;
        case MBX_MSG_CTRL_RETRY:
            if (peer->state == PEER_STATE_SELECT_SENT) {
                _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_JOIN, peer->optLen, peer->optBuf);
                _sce_pspnet_pmp_settimer_rexmt(ctx, peer);
            }
            if (peer->state == PEER_STATE_ACCEPTED) {
                _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_ACCEPT, peer->optLen, peer->optBuf);
                _sce_pspnet_pmp_settimer_rexmt(ctx, peer);
            }
            break;
        case MBX_MSG_KEEPALIVE:
            if (peer->state == PEER_STATE_ESTABLISHED) {
                peer->pingRetry--;
                if (peer->pingRetry > 0) {
                    if (ctx->mode == MATCHING_MODE_HOST || (ctx->mode == MATCHING_MODE_PTP && _sce_pspnet_pmp_is_parent(peer) != 0)) {
                        _sce_pspnet_pmp_sendmsg_keepaliverequest(ctx, peer);
                    }
                    _sce_pspnet_pmp_settimer_keepalive(ctx, peer);
                } else {
                    _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
                    _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
                    if (ctx->handler != NULL) {
                        ctx->handler(ctx->id, MATCHING_EV_TIMEOUT, peer->mac.data, 0, NULL);
                    }
                }
            }
            break;
        case MBX_MSG_HELLO:
            if (_sce_pspnet_pmp_handle_getnum(ctx, PEER_STATE_ACCEPTED) + 1 < ctx->maxPeers) {
                _sce_pspnet_pmp_sendmsg_hello(ctx);
            }
            _sce_pspnet_pmp_settimer_hello(ctx, ctx->helloDelay);
            break;
        }
        _sce_pspnet_pmp_unlock(lock);
    }
    return 0;
}

#define AM_CALL_CB_OPT(ctx, ev, peer, hdrlen) do { \
    s32 _optlen = (peer)->rxLen - (hdrlen); \
    void *_opt = (peer)->rxBuf + (hdrlen); \
    if ((ctx)->handler != NULL) { \
        if (_optlen > 0) \
            (ctx)->handler((ctx)->id, (ev), (peer)->mac.data, _optlen, _opt); \
        else \
            (ctx)->handler((ctx)->id, (ev), (peer)->mac.data, 0, NULL); \
    } \
} while (0)

#define AM_CALL_CB(ctx, ev, peer) do { \
    if ((ctx)->handler != NULL) \
        (ctx)->handler((ctx)->id, (ev), (peer)->mac.data, 0, NULL); \
} while (0)

void pmp_eventmsg_recvmsg(MatchingCtx *ctx, MatchingPeer *peer)
{
    u8 pktType = peer->rxBuf[1];
    s32 active;

    switch (ctx->mode) {
    case MATCHING_MODE_HOST:
        if (pktType == PKT_HELLO || pktType == PKT_KEEPALIVE)
            return;
        break;
    case MATCHING_MODE_CLIENT:
        if (pktType == PKT_JOIN || pktType == PKT_KEEPALIVE_ACK)
            return;
        break;
    case MATCHING_MODE_PTP:
        if (pktType == (_sce_pspnet_pmp_is_parent(peer) ? PKT_KEEPALIVE : PKT_KEEPALIVE_ACK))
            return;
        break;
    }

    active = _sce_pspnet_pmp_handle_getnum(ctx, PEER_STATE_ACCEPTED);
    switch (pktType) {
    case PKT_HELLO:
        if (peer->rxLen - 4 >= 8 && peer->state == PEER_STATE_IDLE) {
            __builtin_memcpy(&peer->helloDelay, peer->rxBuf + 4, 4);
            peer->helloDelay = __builtin_allegrex_wsbw(peer->helloDelay);
            __builtin_memcpy(&peer->pingDelay, peer->rxBuf + 8, 4);
            peer->pingDelay = __builtin_allegrex_wsbw(peer->pingDelay);
            if (active + 1 < ctx->maxPeers) {
                AM_CALL_CB_OPT(ctx, MATCHING_EV_HELLO, peer, 12);
            }
        }
        break;
    case PKT_JOIN:
        switch (peer->state) {
        case PEER_STATE_IDLE:
            if (active + 1 < ctx->maxPeers) {
                _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_JOIN_RECV);
                AM_CALL_CB_OPT(ctx, MATCHING_EV_JOIN, peer, 4);
            } else {
                _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            }
            break;
        case PEER_STATE_JOIN_RECV:
            if (active + 1 >= ctx->maxPeers) {
                _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
                _sce_pspnet_pmp_stoptimer(peer);
                _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
                AM_CALL_CB(ctx, MATCHING_EV_CANCEL, peer);
            }
            break;
        case PEER_STATE_ACCEPTED:
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_ACCEPT, peer->optLen, peer->optBuf);
            _sce_pspnet_pmp_settimer_rexmt(ctx, peer);
            break;
        case PEER_STATE_SELECT_SENT:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_ACCEPTED);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_ACCEPT, peer->optLen, peer->optBuf);
            _sce_pspnet_pmp_settimer_rexmt(ctx, peer);
            AM_CALL_CB_OPT(ctx, MATCHING_EV_ACCEPT, peer, 4);
            break;
        case PEER_STATE_ESTABLISHED:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            AM_CALL_CB(ctx, MATCHING_EV_ERROR, peer);
            break;
        }
        break;
    case PKT_ACCEPT:
        switch (peer->state) {
        case PEER_STATE_IDLE:
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            break;
        case PEER_STATE_JOIN_RECV:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            AM_CALL_CB(ctx, MATCHING_EV_ERROR, peer);
            break;
        case PEER_STATE_ACCEPTED:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_ESTABLISHED);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_COMPLETE, 0, NULL);
            _sce_pspnet_pmp_settimer_keepalive(ctx, peer);
            peer->pingRetry = ctx->initCount;
            AM_CALL_CB(ctx, MATCHING_EV_ESTABLISHED, peer);
            break;
        case PEER_STATE_SELECT_SENT:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_ESTABLISHED);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_COMPLETE, 0, NULL);
            _sce_pspnet_pmp_settimer_keepalive(ctx, peer);
            peer->pingRetry = ctx->initCount;
            AM_CALL_CB_OPT(ctx, MATCHING_EV_ACCEPT, peer, 4);
            AM_CALL_CB(ctx, MATCHING_EV_ESTABLISHED, peer);
            break;
        case PEER_STATE_ESTABLISHED:
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_COMPLETE, 0, NULL);
            break;
        }
        break;
    case PKT_COMPLETE:
        switch (peer->state) {
        case PEER_STATE_IDLE:
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            break;
        case PEER_STATE_JOIN_RECV:
        case PEER_STATE_SELECT_SENT:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            AM_CALL_CB(ctx, MATCHING_EV_ERROR, peer);
            break;
        case PEER_STATE_ACCEPTED:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_ESTABLISHED);
            _sce_pspnet_pmp_settimer_keepalive(ctx, peer);
            peer->pingRetry = ctx->initCount;
            AM_CALL_CB(ctx, MATCHING_EV_ESTABLISHED, peer);
            break;
        case PEER_STATE_ESTABLISHED:
            break;
        }
        break;
    case PKT_CANCEL:
        switch (peer->state) {
        case PEER_STATE_IDLE:
            break;
        case PEER_STATE_JOIN_RECV:
        case PEER_STATE_ACCEPTED:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
            AM_CALL_CB(ctx, MATCHING_EV_CANCEL, peer);
            break;
        case PEER_STATE_SELECT_SENT:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
            AM_CALL_CB(ctx, MATCHING_EV_REJECT, peer);
            break;
        case PEER_STATE_ESTABLISHED:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
            AM_CALL_CB(ctx, MATCHING_EV_LEFT, peer);
            break;
        }
        break;
    case PKT_KEEPALIVE:
        switch (peer->state) {
        case PEER_STATE_IDLE:
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            break;
        case PEER_STATE_JOIN_RECV:
        case PEER_STATE_SELECT_SENT:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            AM_CALL_CB(ctx, MATCHING_EV_ERROR, peer);
            break;
        case PEER_STATE_ACCEPTED:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_ESTABLISHED);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_KEEPALIVE_ACK, 0, NULL);
            _sce_pspnet_pmp_settimer_keepalive(ctx, peer);
            peer->pingRetry = ctx->initCount;
            if (ctx->mode == MATCHING_MODE_CLIENT)
                _sce_pspnet_pmp_savemsg_keepaliverequest(ctx, peer->rxBuf, peer->rxLen);
            AM_CALL_CB(ctx, MATCHING_EV_ESTABLISHED, peer);
            break;
        case PEER_STATE_ESTABLISHED:
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_KEEPALIVE_ACK, 0, NULL);
            peer->pingRetry = ctx->initCount;
            if (ctx->mode == MATCHING_MODE_CLIENT)
                _sce_pspnet_pmp_savemsg_keepaliverequest(ctx, peer->rxBuf, peer->rxLen);
            break;
        }
        break;
    case PKT_KEEPALIVE_ACK:
        switch (peer->state) {
        case PEER_STATE_IDLE:
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            break;
        case PEER_STATE_JOIN_RECV:
        case PEER_STATE_ACCEPTED:
        case PEER_STATE_SELECT_SENT:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
            _sce_pspnet_pmp_sendmsg(ctx, peer, PKT_CANCEL, 0, NULL);
            AM_CALL_CB(ctx, MATCHING_EV_ERROR, peer);
            break;
        case PEER_STATE_ESTABLISHED:
            peer->pingRetry = ctx->initCount;
            break;
        }
        break;
    case PKT_BYE:
        switch (peer->state) {
        case PEER_STATE_IDLE:
            break;
        case PEER_STATE_JOIN_RECV:
        case PEER_STATE_ACCEPTED:
        case PEER_STATE_SELECT_SENT:
        case PEER_STATE_ESTABLISHED:
            _sce_pspnet_pmp_state_change(ctx, peer, PEER_STATE_IDLE);
            _sce_pspnet_pmp_stoptimer(peer);
#if FW_VERSION < 103
            break;
#endif
        }
        AM_CALL_CB(ctx, MATCHING_EV_BYE, peer);
#if FW_VERSION < 103
        _sce_pspnet_pmp_handle_delete(ctx, peer);
#endif
        break;
    }
}
#undef AM_CALL_CB_OPT
#undef AM_CALL_CB
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_createsocket(MatchingCtx *ctx) {
    s32 id;

    id = sceNetAdhocPdpCreate(&g_self_mac, ctx->port, ctx->rxBufLen, 0);
    ctx->pdpId = id;
    return __builtin_allegrex_min(id, 0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_createsocket);
#endif

void _sce_pspnet_pmp_deletesocket(MatchingCtx *ctx) {
    sceNetAdhocPdpDelete(ctx->pdpId, 0);
    ctx->pdpId = 0;
}

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_sendmsg(MatchingCtx *ctx, MatchingPeer *peer, s32 type, s32 len, void *data) {
    u8 *buf;
    u16 l;
    s32 ret;

    buf = _sce_pspnet_pmp_malloc(len + 4);
    if (buf == NULL)
        return MATCHING_ERR_NO_SPACE;
    buf[0] = 1;
    buf[1] = type;
    l = __builtin_allegrex_wsbh((u16)len);
    __builtin_memcpy(buf + 2, &l, 2);
    if (len > 0)
        memcpy(buf + 4, data, len);
    ret = sceNetAdhocPdpSend(ctx->pdpId, &peer->mac, ctx->port, buf, len + 4, 0, 1);
    _sce_pspnet_pmp_free(buf);
    if (ret == MATCHING_ERR_PDP_WOULDBLOCK)
        ret = 0;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_sendmsg);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001F3C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002A08);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000021B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000022B4);
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_setupmsg_hello(MatchingCtx *ctx, s32 len, void *data) {
    s32 size;
    u8 *buf;
    u16 l;
    u32 v;

    size = len + 12;
    buf = _sce_pspnet_pmp_malloc(size);
    if (buf == NULL)
        return MATCHING_ERR_NO_SPACE;
    buf[0] = 1;
    buf[1] = PKT_HELLO;
    l = __builtin_allegrex_wsbh((u16)(len + 8));
    __builtin_memcpy(buf + 2, &l, 2);
    v = __builtin_allegrex_wsbw(ctx->helloDelay);
    __builtin_memcpy(buf + 4, &v, 4);
    v = __builtin_allegrex_wsbw(ctx->pingDelay);
    __builtin_memcpy(buf + 8, &v, 4);
    if (len > 0)
        memcpy(buf + 12, data, len);
    if (ctx->helloBuf != NULL)
        _sce_pspnet_pmp_free(ctx->helloBuf);
    ctx->helloLen = size;
    ctx->helloBuf = buf;
    return 0;
}
#endif

void _sce_pspnet_pmp_clearmsg_hello(MatchingCtx *ctx) {
    if (ctx->helloLen > 0) {
        _sce_pspnet_pmp_free(ctx->helloBuf);
        ctx->helloLen = 0;
        ctx->helloBuf = NULL;
    }
}

s32 _sce_pspnet_pmp_sendmsg_hello(MatchingCtx *ctx) {
    SceNetEtherAddr bcast;
    s32 ret;

#if FW_VERSION < 201
    memset(&bcast, 0xFF, sizeof(bcast));
#else
    sceNetMemset(&bcast, 0xFF, sizeof(bcast));
#endif
    ret = sceNetAdhocPdpSend(ctx->pdpId, &bcast, ctx->port, ctx->helloBuf, ctx->helloLen, 0, 1);
    if (ret == MATCHING_ERR_PDP_WOULDBLOCK)
        ret = 0;
    return ret;
}

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_setupmsg_keepaliverequest(MatchingCtx *ctx) {
    s32 count;
    s32 n;
    s32 size;
    u8 *buf;
    u16 len;

    count = _sce_pspnet_pmp_handle_getnum(ctx, PEER_STATE_ESTABLISHED);
    n = count * 6;
    size = n + 10;
    buf = _sce_pspnet_pmp_malloc(size);
    if (buf == NULL)
        return MATCHING_ERR_NO_SPACE;
    buf[0] = 1;
    buf[1] = PKT_KEEPALIVE;
    len = __builtin_allegrex_wsbh((u16)(n + 6));
    __builtin_memcpy(buf + 2, &len, 2);
    __builtin_memcpy(buf + 4, &g_self_mac, 6);
    _sce_pspnet_pmp_handle_getarray(ctx, PEER_STATE_ESTABLISHED, (SceNetEtherAddr *)(buf + 10), &count);
    if (ctx->membersBuf != NULL)
        _sce_pspnet_pmp_free(ctx->membersBuf);
    ctx->membersLen = size;
    ctx->membersBuf = buf;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_setupmsg_keepaliverequest);
#endif

s32 _sce_pspnet_pmp_sendmsg_keepaliverequest(MatchingCtx *ctx, MatchingPeer *peer) {
    s32 ret;

    ret = sceNetAdhocPdpSend(ctx->pdpId, &peer->mac, ctx->port, ctx->membersBuf, ctx->membersLen, 0, 1);
    if (ret == MATCHING_ERR_PDP_WOULDBLOCK)
        ret = 0;
    return ret;
}

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_savemsg_keepaliverequest(MatchingCtx *ctx, void *data, s32 len) {
    u8 *buf;

    buf = _sce_pspnet_pmp_malloc(len);
    if (buf == NULL)
        return MATCHING_ERR_NO_SPACE;
    __builtin_memcpy(buf, data, len);
    if (ctx->membersBuf != NULL)
        _sce_pspnet_pmp_free(ctx->membersBuf);
    ctx->membersBuf = buf;
    ctx->membersLen = len;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_savemsg_keepaliverequest);
#endif

void _sce_pspnet_pmp_clearmsg_keepaliverequest(MatchingCtx *ctx) {
    if (ctx->membersLen > 0) {
        _sce_pspnet_pmp_free(ctx->membersBuf);
        ctx->membersLen = 0;
        ctx->membersBuf = NULL;
    }
}

#if FW_VERSION < 201
/* tells everybody that we leave (name inferred) */
s32 _sce_pspnet_pmp_sendmsg_bye(MatchingCtx *ctx)
{
    SceNetEtherAddr bcast;
    MatchingPktHeader pkt;
    s32 ret;

    memset(&bcast, 0xFF, sizeof(bcast));
    pkt.version = 1;
    pkt.type = PKT_BYE;
    pkt.len = 0;
    ret = sceNetAdhocPdpSend(ctx->pdpId, &bcast, ctx->port, &pkt, sizeof(pkt), 0, 1);
    if (ret == MATCHING_ERR_PDP_WOULDBLOCK)
        ret = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_sendmsg_bye);
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_input_start(MatchingCtx *ctx, s32 prio, s32 stack) {
    MatchingCtx *p = ctx;
    s32 ret;

    p->inputThid = sceKernelCreateThread("SceNetAdhocMatchingInput", pmp_input_thread, prio, stack, 0, NULL);
    if (p->inputThid < 0) {
        ret = ctx->inputThid;
        goto end;
    }
    ret = sceKernelStartThread(ctx->inputThid, sizeof(ctx), &ctx);
    if (ret < 0) {
        sceKernelDeleteThread(ctx->inputThid);
        goto end;
    }
    return 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_input_start);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
void _sce_pspnet_pmp_input_term(MatchingCtx *ctx, s32 *lock) {
    sceNetAdhocSetSocketAlert(ctx->pdpId, 0x20);
    _sce_pspnet_pmp_unlock(*lock);
    sceKernelWaitThreadEnd(ctx->inputThid, NULL);
    *lock = _sce_pspnet_pmp_lock();
    sceNetFreeThreadinfo(ctx->inputThid);
    sceKernelDeleteThread(ctx->inputThid);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_input_term);
#endif

#if FW_VERSION < 201
s32 pmp_input_thread(u32 arglen, void *argp)
{
    MatchingCtx *ctx = *(MatchingCtx **)argp;
    SceNetEtherAddr srcMac;
    u16 srcPort;
    u16 bodyLen;
    s32 recvLen;

    for (;;) {
        recvLen = ctx->rxBufLen;
        if (sceNetAdhocPdpRecv(ctx->pdpId, &srcMac, &srcPort, ctx->rxBuf, &recvLen, 0, 0) < 0)
            return 0;
        if (memcmp(&g_self_mac, &srcMac, 6) == 0)
            continue;
        if (srcPort != ctx->port)
            continue;
        if (ctx->rxBuf[0] != 1)
            continue;
        __builtin_memcpy(&bodyLen, ctx->rxBuf + 2, 2);
        {
            s32 wireLen = (__builtin_allegrex_wsbh(bodyLen) & 0xFFFF) + 4;
            s32 lock;
            MatchingPeer *peer;

            if (recvLen < wireLen)
                continue;
            lock = _sce_pspnet_pmp_lock();
            peer = _sce_pspnet_pmp_handle_lookup(ctx, &srcMac);
            if (peer == NULL) {
                u8 cmd = ctx->rxBuf[1];
                if ((cmd == PKT_JOIN && (ctx->mode == MATCHING_MODE_HOST || ctx->mode == MATCHING_MODE_PTP)) ||
                    (cmd == PKT_HELLO && (ctx->mode == MATCHING_MODE_CLIENT || ctx->mode == MATCHING_MODE_PTP))) {
                    peer = _sce_pspnet_pmp_handle_create(ctx, &srcMac);
                }
            }
            if (peer != NULL && (peer->rxMsg.flags & 1) == 0) {
                void *buf = _sce_pspnet_pmp_malloc(wireLen);
                if (buf != NULL) {
                    __builtin_memcpy(buf, ctx->rxBuf, wireLen);
                    peer->rxLen = wireLen;
                    peer->rxMsg.flags |= 1;
                    peer->rxMsg.type = MBX_MSG_PACKET;
                    peer->rxBuf = buf;
                    peer->rxMsg.peer = peer;
                    sceKernelSendMbx(ctx->mbxId, &peer->rxMsg);
                }
            }
            _sce_pspnet_pmp_unlock(lock);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", pmp_input_thread);
#endif

void _sce_pspnet_pmp_settimer_rexmt(MatchingCtx *ctx, MatchingPeer *peer) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (ALARM_IS_SET(peer->ctrlAlarmId)) {
        sceKernelCancelAlarm(peer->ctrlAlarmId);
        peer->ctrlAlarmId = ALARM_NONE;
    }
    sceKernelCpuResumeIntr(intr);
    peer->ctrlAlarmId = sceKernelSetAlarm(ctx->msgDelay, pmp_rexmt_handler, peer);
}

#if FW_VERSION >= 300
void func_00003308(MatchingCtx *ctx, MatchingPeer *peer) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (ALARM_IS_SET(peer->dataAlarmId)) {
        sceKernelCancelAlarm(peer->dataAlarmId);
        peer->dataAlarmId = ALARM_NONE;
    }
    sceKernelCpuResumeIntr(intr);
#if FW_VERSION < 350
    /* stores the wrong alarm's id, fixed in 3.50 */
    peer->ctrlAlarmId = sceKernelSetAlarm(ctx->msgDelay, func_000035DC, peer);
#else
    peer->dataAlarmId = sceKernelSetAlarm(ctx->msgDelay, func_000035DC, peer);
#endif
}
#endif

#if FW_VERSION < 201
void _sce_pspnet_pmp_settimer_keepalive(MatchingCtx *ctx, MatchingPeer *peer)
{
    u32 delay;
    s32 intr;

    if (ctx->mode == MATCHING_MODE_CLIENT)
        delay = peer->pingDelay;
    else
        delay = ctx->pingDelay;
    intr = sceKernelCpuSuspendIntr();
    if (ALARM_IS_SET(peer->ctrlAlarmId)) {
        sceKernelCancelAlarm(peer->ctrlAlarmId);
        peer->ctrlAlarmId = ALARM_NONE;
    }
    sceKernelCpuResumeIntr(intr);
    peer->ctrlAlarmId = sceKernelSetAlarm(delay, pmp_keepalive_handler, peer);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_settimer_keepalive);
#endif

void _sce_pspnet_pmp_settimer_hello(MatchingCtx *ctx, u32 delay) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (ALARM_IS_SET(ctx->helloAlarmId)) {
        sceKernelCancelAlarm(ctx->helloAlarmId);
        ctx->helloAlarmId = ALARM_NONE;
    }
    sceKernelCpuResumeIntr(intr);
    ctx->helloAlarmId = sceKernelSetAlarm(delay, pmp_hello_handler, ctx);
}

void _sce_pspnet_pmp_stoptimer(MatchingPeer *peer) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (ALARM_IS_SET(peer->ctrlAlarmId)) {
        sceKernelCancelAlarm(peer->ctrlAlarmId);
        peer->ctrlAlarmId = ALARM_NONE;
    }
#if FW_VERSION >= 300
    if (ALARM_IS_SET(peer->dataAlarmId)) {
        sceKernelCancelAlarm(peer->dataAlarmId);
        peer->dataAlarmId = ALARM_NONE;
    }
#endif
    sceKernelCpuResumeIntr(intr);
}

#if FW_VERSION >= 300
void func_00002B68(MatchingPeer *peer) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (ALARM_IS_SET(peer->dataAlarmId)) {
        sceKernelCancelAlarm(peer->dataAlarmId);
        peer->dataAlarmId = ALARM_NONE;
    }
    sceKernelCpuResumeIntr(intr);
}
#endif

void _sce_pspnet_pmp_stoptimer_hello(MatchingCtx *ctx) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (ALARM_IS_SET(ctx->helloAlarmId)) {
        sceKernelCancelAlarm(ctx->helloAlarmId);
        ctx->helloAlarmId = ALARM_NONE;
    }
    sceKernelCpuResumeIntr(intr);
}

#if FW_VERSION < 201 || FW_VERSION >= 282
u32 pmp_rexmt_handler(void *common) {
    MatchingPeer *peer = common;

    if (!(peer->ctrlAlarmMsg.flags & 1)) {
        peer->ctrlAlarmMsg.flags |= 1;
        peer->ctrlAlarmMsg.type = MBX_MSG_CTRL_RETRY;
        peer->ctrlAlarmMsg.peer = peer;
        sceKernelSendMbx(peer->mbxId, &peer->ctrlAlarmMsg);
    }
    peer->ctrlAlarmId = ALARM_NONE;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", pmp_rexmt_handler);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000035DC);
#endif

u32 pmp_keepalive_handler(void *common) {
    MatchingPeer *peer = common;

    if (!(peer->ctrlAlarmMsg.flags & 1)) {
        peer->ctrlAlarmMsg.flags |= 1;
        peer->ctrlAlarmMsg.type = MBX_MSG_KEEPALIVE;
        peer->ctrlAlarmMsg.peer = peer;
        sceKernelSendMbx(peer->mbxId, &peer->ctrlAlarmMsg);
    }
    peer->ctrlAlarmId = ALARM_NONE;
    return 0;
}

#if FW_VERSION < 201 || FW_VERSION >= 282
u32 pmp_hello_handler(void *common) {
    MatchingCtx *ctx = common;

    if (!(ctx->helloMsg.flags & 1)) {
#if FW_VERSION >= 282
        ctx->helloMsg.flags |= 1;
#endif
        ctx->helloMsg.type = MBX_MSG_HELLO;
        ctx->helloMsg.peer = NULL;
        sceKernelSendMbx(ctx->mbxId, &ctx->helloMsg);
    }
    ctx->helloAlarmId = ALARM_NONE;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", pmp_hello_handler);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000029A4);
#endif

#if FW_VERSION < 201
/* unlinks and frees one peer (name inferred) */
void _sce_pspnet_pmp_handle_delete(MatchingCtx *ctx, MatchingPeer *peer)
{
    MatchingPeer *p, *prev = NULL;

    for (p = ctx->peers; p != NULL; prev = p, p = p->next) {
        if (p == peer) {
            if (prev == NULL)
                ctx->peers = p->next;
            else
                prev->next = p->next;
            if (peer->rxBuf != NULL) {
                sceKernelFreeVpl(g_vpl_id, peer->rxBuf);
                peer->rxBuf = NULL;
            }
            sceKernelFreeVpl(g_vpl_id, peer);
            break;
        }
    }
}
#endif

#if FW_VERSION == 152
void _sce_pspnet_pmp_handle_term(MatchingCtx *ctx) {
    MatchingPeer *p = ctx->peers;
    while (p != NULL) {
        MatchingPeer *next;
        switch (p->state) {
        case PEER_STATE_ACCEPTED:
        case PEER_STATE_SELECT_SENT:
            if (p->optLen > 0) {
                void *opt = p->optBuf;
                sceKernelFreeVpl(g_vpl_id, opt);
            }
            /* fallthrough */
        case PEER_STATE_ESTABLISHED:
            _sce_pspnet_pmp_stoptimer(p);
            break;
        case 0:
        case PEER_STATE_IDLE:
        case PEER_STATE_JOIN_RECV:
            break;
        }
        if (p->rxBuf != NULL) {
            sceKernelFreeVpl(g_vpl_id, p->rxBuf);
        }
        next = p->next;
        sceKernelFreeVpl(g_vpl_id, p);
        p = next;
    }
    ctx->peers = NULL;
    _sce_pspnet_pmp_sendmsg_bye(ctx);
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000023D8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002B24);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_handle_delete);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000382C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000038AC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003920);
#endif

#if FW_VERSION < 152
void _sce_pspnet_pmp_handle_term(MatchingCtx *ctx)
{
    MatchingPeer *p;
    MatchingPeer *next;

    for (p = ctx->peers; p != NULL; p = next) {
        switch (p->state) {
        case PEER_STATE_IDLE:
            break;
        case PEER_STATE_ACCEPTED:
        case PEER_STATE_SELECT_SENT:
        case PEER_STATE_ESTABLISHED:
            _sce_pspnet_pmp_stoptimer(p);
        case PEER_STATE_JOIN_RECV:
            _sce_pspnet_pmp_state_change(ctx, p, PEER_STATE_IDLE);
            break;
        }
        if (p->rxBuf != NULL) {
            sceKernelFreeVpl(g_vpl_id, p->rxBuf);
            p->rxBuf = NULL;
        }
        next = p->next;
        sceKernelFreeVpl(g_vpl_id, p);
    }
    _sce_pspnet_pmp_sendmsg_bye(ctx);
}

void _sce_pspnet_pmp_state_change(MatchingCtx *ctx, MatchingPeer *peer, s32 state) {
    s32 old = peer->state;

    if (old == state)
        return;
    if ((u32)(old - 3) < 2 && peer->optLen > 0) {
        sceKernelFreeVpl(g_vpl_id, peer->optBuf);
        peer->optLen = 0;
        peer->optBuf = NULL;
    }
    if (peer->state == PEER_STATE_ESTABLISHED || state == PEER_STATE_ESTABLISHED) {
        peer->state = state;
        _sce_pspnet_pmp_setupmsg_keepaliverequest(ctx);
    } else {
        peer->state = state;
    }
}
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_lockinit(void)
{
    g_lock_sema = sceKernelCreateSema("SceNetAdhocMatchingLock", 0, 1, 1, NULL);
    if (g_lock_sema < 0)
        return g_lock_sema;
    g_lock_thid = -1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_lockinit);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002DC8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_lockinit);
#endif

void _sce_pspnet_pmp_lockterm(void) {
#if FW_VERSION < 201
    if (g_lock_sema > 0) {
#else
    if (g_lock_sema >= 0) {
#endif
        sceKernelDeleteSema(g_lock_sema);
    }
    g_lock_sema = -1;
}

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_lock(void) {
    s32 thid;
    s32 locked;

    thid = sceKernelGetThreadId();
    locked = 0;
    if (thid != g_lock_thid) {
        sceKernelWaitSema(g_lock_sema, 1, NULL);
        g_lock_thid = thid;
        locked = 1;
    }
    return locked;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_lock);
#endif

void _sce_pspnet_pmp_unlock(s32 locked) {
#if FW_VERSION < 201
    if (locked != 0) {
#else
    if (locked > 0) {
#endif
        g_lock_thid = -1;
        sceKernelSignalSema(g_lock_sema, 1);
    }
}

s32 _sce_pspnet_pmp_ctx_init(void) {
    g_ctx_list = NULL;
    return 0;
}

#if FW_VERSION < 150
s32 _sce_pspnet_pmp_ctx_term(void) {
    return (g_ctx_list == NULL) ? 0 : MATCHING_ERR_BUSY;
}
#else
s32 _sce_pspnet_pmp_ctx_term(void) {
    MatchingCtx *ctx;
    MatchingCtx *next;

    for (ctx = g_ctx_list; ctx != NULL; ctx = next) {
        next = ctx->next;
        sceKernelFreeVpl(g_vpl_id, ctx->rxBuf);
        ctx->rxBuf = NULL;
        sceKernelFreeVpl(g_vpl_id, ctx);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* fails while a matching object is in use */
s32 func_0000275C(void) {
    MatchingCtx *ctx;

    for (ctx = g_ctx_list; ctx != NULL; ctx = ctx->next) {
        if (ctx->running != 0)
            return MATCHING_ERR_BUSY;
    }
    return 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000275C);
#elif FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003040);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003B04);
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_malloc_init(u32 size) {
    s32 id;

    id = sceKernelCreateVpl("SceNetAdhocMatchingMemoryPool", 2, 0, size, NULL);
    g_vpl_id = id;
    return __builtin_allegrex_min(id, 0);
}
#elif FW_VERSION < 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_malloc_init);
#endif

void _sce_pspnet_pmp_malloc_term(void) {
#if FW_VERSION < 201
    if (g_vpl_id > 0) {
#else
    if (g_vpl_id >= 0) {
#endif
        sceKernelDeleteVpl(g_vpl_id);
        g_vpl_id = -1;
    }
}

#if FW_VERSION < 201
void *_sce_pspnet_pmp_malloc(u32 size)
{
    SceKernelVplInfo info;
    void *p;

    if (sceKernelTryAllocateVpl(g_vpl_id, size, &p) < 0)
        return NULL;
    info.size = sizeof(info);
    if (sceKernelReferVplStatus(g_vpl_id, &info) == 0) {
        s32 used = info.poolSize - info.freeSize;

        if (g_pool_max_alloc < used)
            g_pool_max_alloc = used;
    }
    return p;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_malloc);
#endif

void _sce_pspnet_pmp_free(void *p) {
    sceKernelFreeVpl(g_vpl_id, p);
}

s32 _sce_pspnet_adhoc_matching_pool_maxalloc(void) {
    return g_pool_max_alloc;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002E90);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000031AC);
#endif

#if FW_VERSION < 201
/* _sce_pspnet_pmp_malloc, expanded inline (helper inferred) */
static inline void *_pmp_alloc_ctx(u32 size)
{
    SceKernelVplInfo info;
    void *p;

    if (sceKernelTryAllocateVpl(g_vpl_id, size, &p) < 0)
        return NULL;
    info.size = sizeof(info);
    if (sceKernelReferVplStatus(g_vpl_id, &info) == 0) {
        s32 used = info.poolSize - info.freeSize;

        if (g_pool_max_alloc < used)
            g_pool_max_alloc = used;
    }
    return p;
}

s32 _sce_pspnet_pmp_create_ctx(u16 port)
{
    MatchingCtx *ctx;
    s32 id;
    s32 cand;

    for (ctx = g_ctx_list; ctx != NULL; ctx = ctx->next) {
        if (ctx->port == port)
            break;
    }
    if (ctx != NULL)
        return MATCHING_ERR_PORT_IN_USE;

    cand = (g_last_ctx_id == 15) ? 1 : (g_last_ctx_id + 1);
    while (cand != g_last_ctx_id) {
        for (ctx = g_ctx_list; ctx != NULL; ctx = ctx->next) {
            if (ctx->id == cand)
                break;
        }
        if (ctx == NULL) {
            g_last_ctx_id = cand;
            id = cand;
            goto got_id;
        }
        cand = (cand == 15) ? 1 : (cand + 1);
    }
    id = MATCHING_ERR_ID_NOT_AVAIL;
got_id:
    if (id < 0)
        return id;
    ctx = _pmp_alloc_ctx(sizeof(MatchingCtx));
    if (ctx == NULL)
        return MATCHING_ERR_NO_SPACE;
    memset(ctx, 0, sizeof(MatchingCtx));
    ctx->id = id;
    ctx->next = g_ctx_list;
    g_ctx_list = ctx;
    return id;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_create_ctx);
#endif

#if FW_VERSION < 201
void _sce_pspnet_pmp_delete_ctx(MatchingCtx *ctx)
{
    MatchingCtx *p = g_ctx_list, *prev = NULL, *head;

    if (p != NULL) {
        head = p;
        for (; p != NULL; prev = p, p = p->next) {
            if (p == ctx) {
                if (prev == NULL)
                    head = ctx->next;
                else
                    prev->next = ctx->next;
                p->next = NULL;
                break;
            }
        }
        g_ctx_list = head;
    }
    sceKernelFreeVpl(g_vpl_id, ctx);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_delete_ctx);
#endif

#if FW_VERSION < 201
MatchingCtx *_sce_pspnet_pmp_get_ctx(s32 id)
{
    MatchingCtx *ctx;

    for (ctx = g_ctx_list; ctx != NULL; ctx = ctx->next) {
        if (ctx->id == id)
            break;
    }
    return ctx;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_get_ctx);
#endif

#if FW_VERSION < 152
MatchingPeer *_sce_pspnet_pmp_handle_create(MatchingCtx *ctx, SceNetEtherAddr *mac) {
    SceKernelVplInfo info;
    MatchingPeer *node;
    MatchingPeer *p;
    s32 used;
    s32 r;

    if (sceKernelTryAllocateVpl(g_vpl_id, sizeof(MatchingPeer), &node) < 0)
        goto fail;
    info.size = sizeof(info);
    r = sceKernelReferVplStatus(g_vpl_id, &info);
    p = node;
    if (r == 0) {
        used = info.poolSize - info.freeSize;
        if (g_pool_max_alloc < used)
            g_pool_max_alloc = used;
    }
    if (p == NULL)
        goto fail;
    memset(p, 0, sizeof(MatchingPeer));
    _sce_pspnet_pmp_state_change(ctx, p, PEER_STATE_IDLE);
    p->mac = *mac;
    p->next = ctx->peers;
    p->mbxId = ctx->mbxId;
    ctx->peers = p;
    return p;
fail:
    return NULL;
}
#endif

#if FW_VERSION == 152
MatchingPeer *_sce_pspnet_pmp_handle_create(MatchingCtx *ctx, SceNetEtherAddr *mac) {
    SceKernelVplInfo info;
    MatchingPeer *node;
    MatchingPeer *p;
    s32 used;

    if (sceKernelTryAllocateVpl(g_vpl_id, sizeof(MatchingPeer), &node) < 0)
        goto fail;
    info.size = sizeof(info);
    if (sceKernelReferVplStatus(g_vpl_id, &info) == 0) {
        used = info.poolSize - info.freeSize;
        if (g_pool_max_alloc < used)
            g_pool_max_alloc = used;
    }
    p = node;
    if (p == NULL)
        goto fail;
    memset(p, 0, sizeof(MatchingPeer));
    {
        s32 old = p->state;
        s32 newState = PEER_STATE_IDLE;
        if (old != newState) {
            if ((u32)(old - 3) < 2 && p->optLen > 0) {
                void *opt = p->optBuf;
                sceKernelFreeVpl(g_vpl_id, opt);
                p->optLen = 0;
                p->optBuf = NULL;
            }
            if (p->state == PEER_STATE_ESTABLISHED || newState == PEER_STATE_ESTABLISHED) {
                p->state = newState;
                _sce_pspnet_pmp_setupmsg_keepaliverequest(ctx);
            } else {
                p->state = newState;
            }
        }
    }
    p->mac = *mac;
    p->next = ctx->peers;
    p->mbxId = ctx->mbxId;
    ctx->peers = p;
    return p;
fail:
    return NULL;
}
#endif

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_handle_create);
#endif

#if FW_VERSION < 201
MatchingPeer *_sce_pspnet_pmp_handle_lookup(MatchingCtx *ctx, const SceNetEtherAddr *mac)
{
    MatchingPeer *peer;

    for (peer = ctx->peers; peer != NULL; peer = peer->next) {
        if (memcmp(&peer->mac, mac, sizeof(*mac)) == 0)
            break;
    }
    return peer;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_handle_lookup);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00004018);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000032A8);
#endif

#if FW_VERSION < 201
void _sce_pspnet_pmp_handle_getarray(MatchingCtx *ctx, s32 minState, SceNetEtherAddr *out, s32 *count) {
    MatchingPeer *p;
    SceNetEtherAddr *q;
    s32 n = 0;

    p = ctx->peers;
    if (p != NULL) {
        q = out;
        do {
            if (p->state < minState)
                continue;
            if (out != NULL) {
                if (n >= *count)
                    break;
                *q = p->mac;
            }
            n++;
            q++;
        } while ((p = p->next) != NULL);
    }
    *count = n;
}
#elif FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_handle_getarray);
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_handle_getnum(MatchingCtx *ctx, s32 minState) {
    MatchingPeer *p;
    volatile s32 n; /* stack store kept by the target */
    s32 c = 0;

    for (p = ctx->peers; p != NULL; p = p->next) {
        if (p->state >= minState)
            c++;
    }
    n = c;
    return c;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_handle_getnum);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003390);
#endif

#if FW_VERSION < 201
void _sce_pspnet_pmp_getmembers(MatchingCtx *ctx, u32 *buflen, MatchingMember *buf)
{
    MatchingMember *slot;
    s32 written = 0;
    s32 off = 4;
    MatchingMember *prev = NULL;

    while (off < ctx->membersLen) {
        slot = (MatchingMember *)((u8 *)buf + written);
        if (buf != NULL) {
            if (*buflen < written + sizeof(MatchingMember))
                break;
            __builtin_memcpy(slot->mac, ctx->membersBuf + off, 6);
            slot->next = NULL;
            if (prev != NULL)
                prev->next = slot;
            prev = slot;
        }
        off += 6;
        written += sizeof(MatchingMember);
    }
    *buflen = written;
}
#endif

#if FW_VERSION < 201
s32 _sce_pspnet_pmp_is_parent(MatchingPeer *peer) {
    u8 *me = g_self_mac.data;
    u32 a;
    u32 b;
    s32 ret;

    a = (me[0] << 16) | (me[1] << 8) | me[2];
    b = (peer->mac.data[0] << 16) | (peer->mac.data[1] << 8) | peer->mac.data[2];
    if (a < b) {
        ret = 1;
    } else if (b < a) {
        ret = 0;
    } else {
        a = (me[3] << 16) | (me[4] << 8) | me[5];
        b = (peer->mac.data[3] << 16) | (peer->mac.data[4] << 8) | peer->mac.data[5];
        if (a < b)
            ret = 1;
        else if (b < a)
            ret = 0;
        else
            ret = -1;
    }
    return ret;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_is_parent);
#endif

#if FW_VERSION == 152
void _sce_pspnet_pmp_state_change(MatchingCtx *ctx, MatchingPeer *peer, s32 state) {
    s32 old = peer->state;

    if (old == state)
        return;
    if ((u32)(old - 3) < 2 && peer->optLen > 0) {
        sceKernelFreeVpl(g_vpl_id, peer->optBuf);
        peer->optLen = 0;
        peer->optBuf = NULL;
    }
    if (peer->state == PEER_STATE_ESTABLISHED || state == PEER_STATE_ESTABLISHED) {
        peer->state = state;
        _sce_pspnet_pmp_setupmsg_keepaliverequest(ctx);
    } else {
        peer->state = state;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_state_change);
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

void *memchr(const void *s, int c, int n) {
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

void *memmove(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

int memcmp(const void *s1, const void *s2, int n) {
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

void *memcpy(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    if (dst == NULL)
        return NULL;
    d = dst;
    s = src;
    while (n > 0) {
        n--;
        *d++ = *s++;
    }
    return dst;
}

void *memset(void *s, int c, int n) {
    unsigned char *p;
    unsigned char ch;

    if (s != NULL) {
        ch = c;
        p = s;
        while (n > 0) {
            n--;
            *p++ = ch;
        }
    }
    return s;
}
#endif

#if FW_VERSION < 201
int bcmp(const void *s1, const void *s2, int n) {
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

void bcopy(const void *src, void *dst, s32 n) {
    memmove(dst, src, n);
}
#endif

#if FW_VERSION < 201
void bzero(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000036AC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003774);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000382C);
#endif
