/* cflags[201,250,260]: -O2 -frename-registers */

/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[102,103]: -O2 -frename-registers */
/* cflags[100]: -O2 -frename-registers */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION < 103
s32 sceNetAdhocDownloadCreateServer(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4)
{
    char nick[0x80];
    u8 *p;
    s32 ret;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (arg0 == 0 || arg1 == NULL)
        return 0x80410C03;
    if (D_00002394 != NULL)
        return 0x80410C04;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0)
        return ret;
    D_00002398.state = 0;
    D_00002398.unk4 = arg0 + 0x86;
    D_00002398.buf = NULL;
    D_00002398.unkC = 0;
    D_00002398.unk10 = 0;
    D_00002398.matchingId = 0;
    D_00002398.unk18 = 0;
    D_00002398.sock = 0;
    D_00002398.unk20 = 0;
    *(u32 *)&D_00002398.unk24 = 0;
    D_00002394 = &D_00002398;
    if (arg2 != NULL)
        D_00002398.unk4 = arg0 + 0x91;
    D_00002394->buf = (void *)func_00002150(D_00002394->unk4);
    if (D_00002394->buf == NULL) {
        D_00002394 = NULL;
        return 0x80410C06;
    }
    p = func_00001CC8_v100(1, (u8 *)nick, sizeof(nick), D_00002394->buf);
    p = func_00001CC8_v100(2, arg1, arg0, p);
    if (arg2 != NULL)
        func_00001CC8_v100(3, arg2, 8, p);
    D_00002394->unk10 = arg4;
    D_00002394->unk24 = 0;
    D_00002394->unk20 = 0;
    D_00002394->unkC = arg3;
    ret = sceNetAdhocMatchingCreate(1, 2, 0x8001, 0x800, 1000000, 30000000, 10, 1000000, func_00000590);
    if (ret < 0) {
        func_000021C4(D_00002394->buf);
        D_00002394 = NULL;
        return ret;
    }
    D_00002394->matchingId = ret;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceNetAdhocDownloadCreateServer(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4)
{
    char nick[0x80];
    u8 *p;
    s32 ret;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (arg0 == 0 || arg1 == NULL)
        return 0x80410C03;
    if (D_00002394 != NULL)
        return 0x80410C04;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0)
        return ret;
    memset(&D_00002398, 0, sizeof(D_00002398));
    D_00002398.state = 0;
    D_00002398.unk4 = arg0 + 0x86;
    D_00002394 = &D_00002398;
    if (arg2 != NULL)
        D_00002398.unk4 = arg0 + 0x91;
    D_00002394->buf = (void *)func_00002150(D_00002394->unk4);
    if (D_00002394->buf == NULL) {
        D_00002394 = NULL;
        return 0x80410C06;
    }
    p = func_00001CC8_v100(1, (u8 *)nick, sizeof(nick), D_00002394->buf);
    p = func_00001CC8_v100(2, arg1, arg0, p);
    if (arg2 != NULL)
        func_00001CC8_v100(3, arg2, 8, p);
    D_00002394->unkC = arg3;
    D_00002394->unk10 = arg4;
    __builtin_memset(&D_00002394->unk20, 0, 6);
    memset(D_00002394->nick, 0, sizeof(D_00002394->nick));
    ret = sceNetAdhocMatchingCreate(1, 2, 0x8001, 0x800, 1000000, 30000000, 10, 1000000, func_000006F0);
    if (ret < 0) {
        func_000021C4(D_00002394->buf);
        D_00002394 = NULL;
        return ret;
    }
    D_00002394->matchingId = ret;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetAdhocDownloadCreateServer(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4)
{
    char nick[0x80];
    u8 *p;
    s32 ret;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (arg0 == 0 || arg1 == NULL)
        return 0x80410C03;
    if (D_00002394 != NULL)
        return 0x80410C04;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0)
        return ret;
    memset(&D_00002398, 0, sizeof(D_00002398));
    D_00002398.state = 0;
    D_00002398.unk4 = arg0 + 0x86;
    D_00002394 = &D_00002398;
    if (arg2 != NULL)
        D_00002398.unk4 = arg0 + 0x91;
    D_00002394->buf = (void *)func_00002150(D_00002394->unk4);
    if (D_00002394->buf == NULL) {
        D_00002394 = NULL;
        return 0x80410C06;
    }
    p = func_00001CC8_v100(1, (u8 *)nick, sizeof(nick), D_00002394->buf);
    p = func_00001CC8_v100(2, arg1, arg0, p);
    if (arg2 != NULL)
        func_00001CC8_v100(3, arg2, 8, p);
    D_00002394->unkC = arg3;
    D_00002394->unk10 = arg4;
    __builtin_memset(&D_00002394->unk20, 0, 6);
    memset(D_00002394->nick, 0, sizeof(D_00002394->nick));
    ret = sceNetAdhocMatchingCreate(1, 2, 0x8001, 0x800, 1000000, 30000000, 10, 1000000, func_000006F0);
    if (ret < 0) {
        func_000021C4(D_00002394->buf);
        D_00002394 = NULL;
        return ret;
    }
    D_00002394->matchingId = ret;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadCreateServer);
#endif

#if FW_VERSION == 103
s32 sceNetAdhocDownloadReplySession(u8 *mac, s32 accept)
{
    u32 bits;
    s32 ret = 0;
    s32 intr;
    SceDlReq *req;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 2)
        return 0x80410C07;

    switch (accept) {
    case 1:
        ret = sceKernelCreateEventFlag("SceNetAdhocDownloadReplySession", 0, 0, NULL);
        if (ret < 0)
            break;
        D_00002394->unk18 = ret;
        D_00002394->state = 3;
#if FW_VERSION >= 150
        sceNetAdhocMatchingSetHelloOpt(D_00002394->matchingId, 0, NULL);
#endif
        ret = sceNetAdhocMatchingSelectTarget(D_00002394->matchingId, mac, 0, NULL);
        if (ret < 0) {
            if (ret == (s32)0x8041080C || ret == (s32)0x8041080D)
                ret = 0x80410C08;
            D_00002394->state = 5;
            sceKernelDeleteEventFlag(D_00002394->unk18);
            break;
        }
        sceKernelWaitEventFlag(D_00002394->unk18, 3, 0x11, &bits, NULL);
        sceKernelDeleteEventFlag(D_00002394->unk18);
        if (bits & 2) {
            ret = 0x80410C0A;
            break;
        }
        if (D_00002394->state != 4)
            ret = 0x80410C08;
        break;
    case 0:
        ret = sceNetAdhocMatchingCancelTarget(D_00002394->matchingId, mac);
        if (ret == (s32)0x8041080C)
            ret = 0;
        intr = sceKernelCpuSuspendIntr();
        req = func_00000A74(D_00002394);
        if (req != NULL) {
            __builtin_memcpy(&D_00002394->unk20, &req->unk84, 6);
            __builtin_memcpy(D_00002394->nick, req->nick, sizeof(req->nick));
            func_000021C4(req);
        } else {
            __builtin_memset(&D_00002394->unk20, 0, 6);
            memset(D_00002394->nick, 0, sizeof(D_00002394->nick));
            D_00002394->state = 1;
        }
        sceKernelCpuResumeIntr(intr);
        if (D_00002394->state == 2) {
            ((void (*)(s32, s32 *, char *))D_00002394->unkC)(D_00002394->unk10, &D_00002394->unk20, D_00002394->nick);
        }
        break;
    case 2:
        D_00002394->state = 5;
#if FW_VERSION >= 150
        sceNetAdhocMatchingSetHelloOpt(D_00002394->matchingId, 0, NULL);
#endif
        break;
    default:
        ret = 0x80410C03;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartServer);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038C4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038C8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038D8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038F0);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003900);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_0000390C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_0000391C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003930);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003944);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003954);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003968);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003A70);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003A78);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003ACC);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003AD4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003AF8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003B14);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003B20);
#endif

#if FW_VERSION < 103
s32 sceNetAdhocDownloadReplySession(u8 *mac, s32 accept)
{
    u32 bits;
    s32 ret;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 2)
        return 0x80410C07;

    switch (accept) {
    case 1:
        ret = sceKernelCreateEventFlag("SceNetAdhocDownloadReplySession", 0, 0, NULL);
        if (ret < 0)
            break;
        D_00002394->unk18 = ret;
        D_00002394->state = 3;
        ret = sceNetAdhocMatchingSelectTarget(D_00002394->matchingId, mac, 0, NULL);
        if (ret < 0) {
            if (ret == (s32)0x8041080D)
                ret = 0x80410C08;
            D_00002394->state = 5;
            sceKernelDeleteEventFlag(D_00002394->unk18);
            break;
        }
        sceKernelWaitEventFlag(D_00002394->unk18, 3, 0x11, &bits, NULL);
        sceKernelDeleteEventFlag(D_00002394->unk18);
        if (bits & 2) {
            ret = 0x80410C0A;
            break;
        }
        if (D_00002394->state != 4)
            ret = 0x80410C08;
        break;
    case 0:
        ret = sceNetAdhocMatchingCancelTarget(D_00002394->matchingId, mac);
        __builtin_memset(&D_00002394->unk20, 0, 6);
        D_00002394->state = 1;
        break;
    default:
        ret = 0x80410C03;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetAdhocDownloadReplySession(u8 *mac, s32 accept)
{
    u32 bits;
    s32 ret = 0;
    s32 intr;
    SceDlReq *req;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 2)
        return 0x80410C07;

    switch (accept) {
    case 1:
        ret = sceKernelCreateEventFlag("SceNetAdhocDownloadReplySession", 0, 0, NULL);
        if (ret < 0)
            break;
        D_00002394->unk18 = ret;
        D_00002394->state = 3;
#if FW_VERSION >= 150
        sceNetAdhocMatchingSetHelloOpt(D_00002394->matchingId, 0, NULL);
#endif
        ret = sceNetAdhocMatchingSelectTarget(D_00002394->matchingId, mac, 0, NULL);
        if (ret < 0) {
            if (ret == (s32)0x8041080C || ret == (s32)0x8041080D)
                ret = 0x80410C08;
            D_00002394->state = 5;
            sceKernelDeleteEventFlag(D_00002394->unk18);
            break;
        }
        sceKernelWaitEventFlag(D_00002394->unk18, 3, 0x11, &bits, NULL);
        sceKernelDeleteEventFlag(D_00002394->unk18);
        if (bits & 2) {
            ret = 0x80410C0A;
            break;
        }
        if (D_00002394->state != 4)
            ret = 0x80410C08;
        break;
    case 0:
        ret = sceNetAdhocMatchingCancelTarget(D_00002394->matchingId, mac);
        if (ret == (s32)0x8041080C)
            ret = 0;
        intr = sceKernelCpuSuspendIntr();
        req = func_00000A74(D_00002394);
        if (req != NULL) {
            __builtin_memcpy(&D_00002394->unk20, &req->unk84, 6);
            __builtin_memcpy(D_00002394->nick, req->nick, sizeof(req->nick));
            func_000021C4(req);
        } else {
            __builtin_memset(&D_00002394->unk20, 0, 6);
            memset(D_00002394->nick, 0, sizeof(D_00002394->nick));
            D_00002394->state = 1;
        }
        sceKernelCpuResumeIntr(intr);
        if (D_00002394->state == 2) {
            ((void (*)(s32, s32 *, char *))D_00002394->unkC)(D_00002394->unk10, &D_00002394->unk20, D_00002394->nick);
        }
        break;
    case 2:
        D_00002394->state = 5;
#if FW_VERSION >= 150
        sceNetAdhocMatchingSetHelloOpt(D_00002394->matchingId, 0, NULL);
#endif
        break;
    default:
        ret = 0x80410C03;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadReplySession);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadSend(s32 totalSize, void *cbArg, s32 (*cb)(void *arg, void **buf, s32 *size))
{
    u8 localMac[6];
    u32 netSize;
    s32 sendSize;
    void *chunkBuf;
    s32 chunkSize;
    s32 retry = 20;
    s32 sock;
    s32 ret;
    s32 remain;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 4)
        return 0x80410C07;
    ret = sceNetGetLocalEtherAddr(localMac);
    if (ret < 0)
        return ret;
retry_open:
    sock = sceNetAdhocPtpOpen(localMac, 0x8001, (u8 *)&D_00002394->unk20, 0x8001, FW_VERSION == 100 ? 0x2000 : 0x2D20, 200000, 50, 0);
    if (sock < 0) {
        ret = sock;
        goto err;
    }
    D_00002394->sock = sock;
    ret = sceNetAdhocPtpConnect(sock, 0, 0);
    if (ret < 0) {
        if (ret == (s32)0x80410718 && retry-- > 0) {
            sceNetAdhocPtpClose(sock, 0);
            sceKernelDelayThread(500000);
            goto retry_open;
        }
        goto err;
    }
    netSize = __builtin_allegrex_wsbw(totalSize);
    sendSize = 4;
    ret = sceNetAdhocPtpSend(sock, &netSize, &sendSize, 0, 0);
    if (ret < 0)
        goto err;
#if FW_VERSION > 100
    ret = sceNetAdhocPtpFlush(sock, 0, 0);
    if (ret < 0)
        goto err;
#endif
    remain = totalSize;
    while (remain > 0) {
        if (cb(cbArg, &chunkBuf, &chunkSize) < 0) {
            ret = 0x80410C0B;
            goto err;
        }
        sendSize = chunkSize;
        ret = sceNetAdhocPtpSend(sock, chunkBuf, &sendSize, 0, 0);
        if (ret < 0)
            goto err;
        remain -= chunkSize;
    }
    ret = sceNetAdhocPtpFlush(sock, 0, 0);
err:
    D_00002394->state = 5;
    if (ret == (s32)0x80410708)
        ret = 0x80410C0A;
    D_00002394->sock = 0;
    if (sock > 0)
        sceNetAdhocPtpClose(sock, 0);
    return ret;
}
#endif

#if FW_VERSION == 103
void func_000006F0(s32 id, s32 event, u8 *mac, s32 optlen, void *opt)
{
    s32 len;
    char *nick;
    s32 intr;
    SceDlReq *req;

    if (D_00002394->matchingId != id)
        return;
    switch (event) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 6:
    case 8:
        break;
    case 2:
        nick = func_00001B1C(1, opt, optlen, &len);
        if (nick == NULL || len != 0x80)
            return;
        if (D_00002394->state == 1) {
            D_00002394->state = 2;
            __builtin_memcpy(&D_00002394->unk20, mac, 6);
            __builtin_memcpy(D_00002394->nick, nick, 0x80);
            ((void (*)(s32, s32 *, char *))D_00002394->unkC)(D_00002394->unk10, &D_00002394->unk20, D_00002394->nick);
        } else {
            intr = sceKernelCpuSuspendIntr();
            if (D_00002394->state == 2 && func_00001DD4(&D_00002394->unk20, mac, 6) != 0) {
                req = (SceDlReq *)func_00002150(sizeof(SceDlReq));
                if (req != NULL) {
                    __builtin_memcpy(&req->unk84, mac, 6);
                    __builtin_memcpy(req->nick, nick, 0x80);
                    func_00000A58(D_00002394, req);
                }
            }
            sceKernelCpuResumeIntr(intr);
        }
        break;
    case 5:
    case 9:
    case 10:
        intr = sceKernelCpuSuspendIntr();
        if (D_00002394->state == 3 && func_00001DD4(&D_00002394->unk20, mac, 6) == 0) {
            D_00002394->state = 5;
            sceKernelSetEventFlag(D_00002394->unk18, 1);
        } else if (D_00002394->state == 2) {
            req = func_00000A9C(D_00002394, mac);
            if (req != NULL) {
                func_00000AF4(D_00002394, req);
                func_000021C4(req);
            }
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 7:
        intr = sceKernelCpuSuspendIntr();
        if (D_00002394->state == 3) {
            D_00002394->state = 4;
            sceKernelSetEventFlag(D_00002394->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    }
}

void func_00000A58(SceDlCtx *ctx, SceDlReq *req) {
    req->next = NULL;
    if (ctx->reqTail == NULL)
        ctx->reqHead = req;
    else
        ctx->reqTail->next = req;
    ctx->reqTail = req;
}

SceDlReq *func_00000A74(SceDlCtx *ctx) {
    SceDlReq *req = ctx->reqHead;

    if (req != NULL) {
        ctx->reqHead = req->next;
        if (ctx->reqHead == NULL)
            ctx->reqTail = NULL;
        req->next = NULL;
    }
    return req;
}

SceDlReq *func_00000A9C(SceDlCtx *ctx, const u8 *mac) {
    SceDlReq *req;

    for (req = ctx->reqHead; req != NULL; req = req->next) {
        if (func_00001DD4(&req->unk84, mac, 6) == 0)
            break;
    }
    return req;
}

void func_00000AF4(SceDlCtx *ctx, SceDlReq *req) {
    SceDlReq *prev = NULL;
    SceDlReq *p;

    for (p = ctx->reqHead; p != NULL; p = p->next) {
        if (p == req) {
            if (prev != NULL)
                prev->next = req->next;
            else
                ctx->reqHead = req->next;
            break;
        }
        prev = p;
    }
    if (req == ctx->reqTail)
        ctx->reqTail = prev;
    req->next = NULL;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadSend);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortSend);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000008C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000006F0(s32 id, s32 event, u8 *mac, s32 optlen, void *opt)
{
    s32 len;
    char *nick;
    s32 intr;
    SceDlReq *req;

    if (D_00002394->matchingId != id)
        return;
    switch (event) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 6:
    case 8:
        break;
    case 2:
        nick = func_00001B1C(1, opt, optlen, &len);
        if (nick == NULL || len != 0x80)
            return;
        if (D_00002394->state == 1) {
            D_00002394->state = 2;
            __builtin_memcpy(&D_00002394->unk20, mac, 6);
            __builtin_memcpy(D_00002394->nick, nick, 0x80);
            ((void (*)(s32, s32 *, char *))D_00002394->unkC)(D_00002394->unk10, &D_00002394->unk20, D_00002394->nick);
        } else {
            intr = sceKernelCpuSuspendIntr();
            if (D_00002394->state == 2 && func_00001DD4(&D_00002394->unk20, mac, 6) != 0) {
                req = (SceDlReq *)func_00002150(sizeof(SceDlReq));
                if (req != NULL) {
                    __builtin_memcpy(&req->unk84, mac, 6);
                    __builtin_memcpy(req->nick, nick, 0x80);
                    func_00000A58(D_00002394, req);
                }
            }
            sceKernelCpuResumeIntr(intr);
        }
        break;
    case 5:
    case 9:
    case 10:
        intr = sceKernelCpuSuspendIntr();
        if (D_00002394->state == 3 && func_00001DD4(&D_00002394->unk20, mac, 6) == 0) {
            D_00002394->state = 5;
            sceKernelSetEventFlag(D_00002394->unk18, 1);
        } else if (D_00002394->state == 2) {
            req = func_00000A9C(D_00002394, mac);
            if (req != NULL) {
                func_00000AF4(D_00002394, req);
                func_000021C4(req);
            }
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 7:
        intr = sceKernelCpuSuspendIntr();
        if (D_00002394->state == 3) {
            D_00002394->state = 4;
            sceKernelSetEventFlag(D_00002394->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000A58(SceDlCtx *ctx, SceDlReq *req) {
    req->next = NULL;
    if (ctx->reqTail == NULL)
        ctx->reqHead = req;
    else
        ctx->reqTail->next = req;
    ctx->reqTail = req;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A80);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A9C);
#endif

#if FW_VERSION == 152
SceDlReq *func_00000A74(SceDlCtx *ctx) {
    SceDlReq *req = ctx->reqHead;

    if (req != NULL) {
        ctx->reqHead = req->next;
        if (ctx->reqHead == NULL)
            ctx->reqTail = NULL;
        req->next = NULL;
    }
    return req;
}
#endif

#if FW_VERSION == 150
SceDlReq *func_00000A74(SceDlCtx *ctx) {
    SceDlReq *req = ctx->reqHead;

    if (req != NULL) {
        ctx->reqHead = req->next;
        if (ctx->reqHead == NULL)
            ctx->reqTail = NULL;
        req->next = NULL;
    }
    return req;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceDlReq *func_00000A9C(SceDlCtx *ctx, const u8 *mac) {
    SceDlReq *req;

    for (req = ctx->reqHead; req != NULL; req = req->next) {
        if (func_00001DD4(&req->unk84, mac, 6) == 0)
            break;
    }
    return req;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000AC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000AF4(SceDlCtx *ctx, SceDlReq *req) {
    SceDlReq *prev = NULL;
    SceDlReq *p;

    for (p = ctx->reqHead; p != NULL; p = p->next) {
        if (p == req) {
            if (prev != NULL)
                prev->next = req->next;
            else
                ctx->reqHead = req->next;
            break;
        }
        prev = p;
    }
    if (req == ctx->reqTail)
        ctx->reqTail = prev;
    req->next = NULL;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000B1C);
#endif

#if FW_VERSION < 103
void func_00000590(s32 id, s32 event, u8 *mac, s32 optlen, void *opt)
{
    s32 len;
    s32 intr;

    if (D_00002394->matchingId != id)
        return;
    switch (event) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 6:
    case 8:
    default:
        break;
    case 2:
        if (D_00002394->state != 1)
            return;
        {
            char *p = func_00001B1C(1, opt, optlen, &len);
            if (p == NULL)
                return;
            if (len != 0x80)
                return;
            D_00002394->state = 2;
            __builtin_memcpy(&D_00002394->unk20, mac, 6);
            ((void (*)(s32, u8 *, char *))D_00002394->unkC)(D_00002394->unk10, mac, p);
        }
        break;
    case 7:
        intr = sceKernelCpuSuspendIntr();
        if (D_00002394->state == 3) {
            D_00002394->state = 4;
            sceKernelSetEventFlag(D_00002394->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 5:
    case 9:
        intr = sceKernelCpuSuspendIntr();
        if (D_00002394->state == 3 && func_00001DD4(&D_00002394->unk20, mac, 6) == 0) {
            D_00002394->state = 5;
            sceKernelSetEventFlag(D_00002394->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A2C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadInitServer);
#else
s32 sceNetAdhocDownloadInitServer(s32 poolsize)
{
    s32 ret;

    ret = 0x80410C02;
    if (D_00002390 != 0)
        goto end;
    ret = func_000020D4(poolsize);
    if (ret < 0)
        goto end;
    D_00002390 = 1;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortReplySession);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortSend);
#endif

#if FW_VERSION == 100
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadStartServer(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 ret;
    s32 err;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_00002394->state != 0)
        goto end;
    D_00002394->state = 1;
    err = sceNetAdhocMatchingStart(D_00002394->matchingId, a0, a1, a2, a3, D_00002394->unk4, D_00002394->buf);
    if (err < 0) {
        ret = err;
        D_00002394->state = 0;
        goto end;
    }
    ret = 0;
end:
    return ret;
}

s32 sceNetAdhocDownloadAbortReplySession(void)
{
    s32 intr;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    intr = sceKernelCpuSuspendIntr();
    if (D_00002394->state != 3) {
        sceKernelCpuResumeIntr(intr);
        return 0x80410C07;
    }
    D_00002394->state = 5;
    sceKernelSetEventFlag(D_00002394->unk18, 2);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceNetAdhocDownloadAbortSend(void)
{
    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 4 || D_00002394->sock <= 0)
        return 0x80410C07;
    sceNetAdhocSetSocketAlert(D_00002394->sock, 0x3F0);
    return 0;
}
#endif

#if FW_VERSION < 103
s32 sceNetAdhocDownloadStopServer(void)
{
    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 5 && D_00002394->state != 1)
        return 0x80410C07;
    sceNetAdhocMatchingStop(D_00002394->matchingId);
    D_00002394->state = 0;
    D_00002394->unk20 = 0;
    D_00002394->unk24 = 0;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceNetAdhocDownloadStopServer(void)
{
    SceDlReq *req;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
#if FW_VERSION < 150
    if (D_00002394->state != 5 && D_00002394->state != 1)
        return 0x80410C07;
#endif
    sceNetAdhocMatchingStop(D_00002394->matchingId);
    D_00002394->state = 0;
    __builtin_memset(&D_00002394->unk20, 0, 6);
    memset(D_00002394->nick, 0, sizeof(D_00002394->nick));
    while ((req = func_00000A74(D_00002394)) != NULL)
        func_000021C4(req);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetAdhocDownloadStopServer(void)
{
    SceDlReq *req;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
#if FW_VERSION < 150
    if (D_00002394->state != 5 && D_00002394->state != 1)
        return 0x80410C07;
#endif
    sceNetAdhocMatchingStop(D_00002394->matchingId);
    D_00002394->state = 0;
    __builtin_memset(&D_00002394->unk20, 0, 6);
    memset(D_00002394->nick, 0, sizeof(D_00002394->nick));
    while ((req = func_00000A74(D_00002394)) != NULL)
        func_000021C4(req);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStopServer);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadDeleteServer(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_00002394->state != 0)
        goto end;
    sceNetAdhocMatchingDelete(D_00002394->matchingId);
    func_000021C4(D_00002394->buf);
    D_00002394 = NULL;
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadDeleteServer);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadTermServer(void)
{
    s32 ret;

    ret = 0;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C04;
    if (D_00002394 != 0)
        goto end;
    func_00002118();
    D_00002390 = 0;
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadTermServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadInitClient);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadCreateClient(s32 arg0, s32 arg1)
{
    char nick[0x80];
    s32 ret;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 != NULL)
        return 0x80410C04;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0)
        return ret;
    D_000023D0.state = 0;
    D_000023D0.unk4 = 0x83;
    D_000023D0.buf = NULL;
    D_000023D0.unkC = 0;
    D_000023D0.unk10 = 0;
    D_000023D0.matchingId = 0;
    D_000023D0.unk18 = 0;
    D_000023D0.sock = 0;
    D_000023D0.unk20 = 0;
    *(u32 *)&D_000023D0.unk24 = 0;
    D_000023C4 = &D_000023D0;
    D_000023D0.buf = func_00002150(0x83);
    if (D_000023C4->buf == NULL) {
        D_000023C4 = NULL;
        return 0x80410C06;
    }
    func_00001CC8_v100(1, nick, sizeof(nick), D_000023C4->buf);
    D_000023C4->unk24 = 0;
    D_000023C4->unkC = arg0;
    D_000023C4->unk20 = 0;
    D_000023C4->unk10 = arg1;
    ret = sceNetAdhocMatchingCreate(2, 2, 0x8001, 0x800, 1000000, 30000000, 10, 1000000, func_00001950);
    if (ret < 0) {
        func_000021C4(D_000023C4->buf);
        D_000023C4 = NULL;
        return ret;
    }
    D_000023C4->matchingId = ret;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadCreateClient);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartClient);
#else
s32 sceNetAdhocDownloadGetServerList(s32 *buflen, void *buf)
{
    SceDlServerNode *node;
    SceDlServerEntry *prev;
    SceDlServerEntry *cur;
    s32 total;
    s32 entrySize;

    prev = NULL;
    total = 0;
    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 1)
        return 0x80410C07;

    sceKernelWaitSema(D_000023C8, 1, NULL);
    for (node = D_00003D64; node != NULL; node = node->next) {
        entrySize = ((node->optLen + 3) & ~3) + 0x98;
        if (node->unk9C != NULL)
            entrySize += 8;
        if (buf != NULL) {
            if (*buflen < total + entrySize)
                break;
            cur = (SceDlServerEntry *)((u8 *)buf + total);
            __builtin_memcpy(cur->mac, node->mac, 6);
            __builtin_memcpy(cur->name, node->name, 0x80);
            cur->optLen = node->optLen;
            cur->optData = (u8 *)cur + 0x98;
            __builtin_memcpy(cur->optData, node->optData, node->optLen);
            if (node->unk9C != NULL) {
                cur->unk8C = (s8 *)cur + ((node->optLen + 3) & ~3) + 0x98;
                __builtin_memcpy(cur->unk8C, node->unk9C, 8);
            } else {
                cur->unk8C = NULL;
            }
            cur->next = NULL;
            if (prev != NULL)
                prev->next = cur;
            prev = cur;
        }
        total += entrySize;
    }
    sceKernelSignalSema(D_000023C8, 1);
    *buflen = total;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadGetServerList);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadRequestSession(u8 *mac)
{
    u32 bits;
    s32 res;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 1)
        return 0x80410C07;
    res = sceKernelCreateEventFlag("SceNetAdhocDownloadRequestSession", 0, 0, NULL);
    if (res < 0)
        return res;
    D_000023C4->unk18 = res;
    __builtin_memcpy(&D_000023C4->unk20, mac, 6);
    D_000023C4->state = 2;
    res = sceNetAdhocMatchingSelectTarget(D_000023C4->matchingId, mac, D_000023C4->unk4, D_000023C4->buf);
    if (res < 0) {
#if FW_VERSION < 103
        if (res == 0x8041080D)
#else
        if (res == 0x8041080C || res == 0x8041080D)
#endif
            res = 0x80410C09;
        D_000023C4->state = 4;
        sceKernelDeleteEventFlag(D_000023C4->unk18);
        return res;
    }
    sceKernelWaitEventFlag(D_000023C4->unk18, 3, 0x11, &bits, NULL);
    sceKernelDeleteEventFlag(D_000023C4->unk18);
    if (bits & 2)
        return 0x80410C0A;
    return (D_000023C4->state == 3) ? 0 : 0x80410C09;
}
#endif

#if FW_VERSION == 100
s32 sceNetAdhocDownloadRecv(void *buf, s32 bufsize, void *cbArg, s32 (*cb)(void *arg, u32 totalSize, void *buf, s32 chunkSize))
{
    u8 mac[6];
    u16 peerPort;
    u32 totalSize;
    s32 len;
    s32 chunkSize;
    s32 sock;
    s32 ret;
    u32 received;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 3)
        return 0x80410C07;
    ret = sceNetGetLocalEtherAddr(mac);
    if (ret < 0)
        return ret;
    sock = sceNetAdhocPtpListen(mac, 0x8001, 0x2000, 200000, 50, 1, 0);
    if (sock < 0) {
        goto err;
    }
    D_000023C4->sock = sock;
retry_accept:
    ret = sceNetAdhocPtpAccept(sock, mac, &peerPort, 0, 0);
    if (ret < 0)
        goto err;
    if (func_00001DD4(mac, &D_000023C4->unk20, 6) != 0 || peerPort != 0x8001) {
        sceNetAdhocPtpClose(ret, 0);
        goto retry_accept;
    }
    D_000023C4->sock = 0;
    sceNetAdhocPtpClose(sock, 0);
    sock = ret;
    D_000023C4->sock = ret;
    len = 4;
    ret = sceNetAdhocPtpRecv(sock, &totalSize, &len, 0, 0);
    if (ret < 0)
        goto err;
    totalSize = __builtin_allegrex_wsbw(totalSize);
    received = 0;
    while (received < totalSize) {
        chunkSize = bufsize;
        ret = sceNetAdhocPtpRecv(sock, buf, &chunkSize, 0, 0);
        if (ret < 0)
            goto err;
        if (cb(cbArg, totalSize, buf, chunkSize) < 0) {
            ret = 0x80410C0C;
            goto err;
        }
        received += chunkSize;
    }
err:
    D_000023C4->state = 4;
    if (ret == (s32)0x80410708)
        ret = 0x80410C0A;
    D_000023C4->sock = 0;
    if (sock > 0)
        sceNetAdhocPtpClose(sock, 0);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadRequestSession);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetAdhocDownloadRecv(void *buf, s32 bufsize, void *cbArg, s32 (*cb)(void *arg, u32 totalSize, void *buf, s32 chunkSize))
{
    u8 mac[6];
    u16 peerPort;
    u32 totalSize;
    s32 len;
    s32 chunkSize;
    s32 sock;
    s32 ret;
    u32 received;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 3)
        return 0x80410C07;
    ret = sceNetGetLocalEtherAddr(mac);
    if (ret < 0)
        return ret;
    sock = sceNetAdhocPtpListen(mac, 0x8001, FW_VERSION == 100 ? 0x2000 : 0xB480, 200000, 50, 1, 0);
    if (sock < 0) {
        goto err;
    }
    D_000023C4->sock = sock;
retry_accept:
    ret = sceNetAdhocPtpAccept(sock, mac, &peerPort, 0, 0);
    if (ret < 0)
        goto err;
    if (func_00001DD4(mac, &D_000023C4->unk20, 6) != 0 || peerPort != 0x8001) {
        sceNetAdhocPtpClose(ret, 0);
        goto retry_accept;
    }
    D_000023C4->sock = 0;
    sceNetAdhocPtpClose(sock, 0);
    sock = ret;
    D_000023C4->sock = ret;
    len = 4;
    ret = sceNetAdhocPtpRecv(sock, &totalSize, &len, 0, 0);
    if (ret < 0)
        goto err;
    totalSize = __builtin_allegrex_wsbw(totalSize);
    received = 0;
    while (received < totalSize) {
        chunkSize = bufsize;
        ret = sceNetAdhocPtpRecv(sock, buf, &chunkSize, 0, 0);
        if (ret < 0)
            goto err;
        if (cb(cbArg, totalSize, buf, chunkSize) < 0) {
            ret = 0x80410C0C;
            goto err;
        }
        received += chunkSize;
    }
err:
    D_000023C4->state = 4;
    if (ret == (s32)0x80410708)
        ret = 0x80410C0A;
    D_000023C4->sock = 0;
    if (sock > 0)
        sceNetAdhocPtpClose(sock, 0);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceNetAdhocDownloadStopClient(void)
{
    DlBuf *node;
    DlBuf *next;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
#if FW_VERSION < 150
    if (D_000023C4->state != 4 && D_000023C4->state != 1)
        return 0x80410C07;
#endif
    sceNetAdhocMatchingStop(D_000023C4->matchingId);
    D_000023C4->state = 0;
    __builtin_memset(&D_000023C4->unk20, 0, 6);
    sceKernelWaitSema(D_000023C8, 1, 0);
    for (node = D_00003D64; node != NULL; node = next) {
        next = node->next;
        func_000021C4(node->buf);
        func_000021C4(node);
    }
    D_00003D64 = NULL;
    sceKernelSignalSema(D_000023C8, 1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadRecv);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStopClient);
#endif

#if FW_VERSION < 201
void func_00001950(s32 id, s32 event, u8 *mac, s32 optlen, void *opt)
{
    SceDlServer1950 *srv;
    s32 intr;

    if (D_000023C4->matchingId != id)
        return;
    switch (event) {
    case 0:
    case 2:
    case 3:
    case 5:
    case 7:
    case 8:
    default:
        break;
    case 1:
        if (D_000023C4->state != 1)
            return;
        sceKernelWaitSema(D_000023C8, 1, NULL);
        srv = (SceDlServer1950 *)func_00001CC8(mac);
        if (srv != NULL) {
            if (srv->optlen == optlen && __builtin_expect(func_00001DD4(srv->opt, opt, optlen) == 0, 1)) {
                sceKernelSignalSema(D_000023C8, 1);
                break;
            }
            func_00001D68((DlNode *)srv);
            func_000021C4(srv->opt);
#if FW_VERSION >= 150
            if (optlen == 0) {
                sceKernelSignalSema(D_000023C8, 1);
                break;
            }
#endif
        } else {
#if FW_VERSION >= 150
            if (optlen == 0) {
                sceKernelSignalSema(D_000023C8, 1);
                break;
            }
#endif
            srv = (SceDlServer1950 *)func_00002150(0xA0);
            if (srv == NULL) {
                sceKernelSignalSema(D_000023C8, 1);
                break;
            }
        }
        func_00001E48(srv, 0, 0xA0);
        if (func_0000158C(srv, mac, optlen, opt) < 0) {
            func_000021C4(srv);
        } else {
            func_00001D24((DlNode *)srv);
            ((void (*)(s32, u8 *, char *, s32, void *, void *))D_000023C4->unkC)(
                D_000023C4->unk10, mac, srv->nick, srv->dataLen, srv->data, srv->extra);
        }
        sceKernelSignalSema(D_000023C8, 1);
        break;
#if FW_VERSION < 103
    case 4:
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2 && func_00001DD4(&D_000023C4->unk20, mac, 6) == 0) {
            D_000023C4->state = 4;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 6:
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2) {
            D_000023C4->state = 3;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
#endif
#if FW_VERSION < 103
    case 10:
        if (D_000023C4->state != 1)
            return;
        sceKernelWaitSema(D_000023C8, 1, NULL);
        srv = (SceDlServer1950 *)func_00001CC8(mac);
        if (srv != NULL) {
            func_00001D68((DlNode *)srv);
            func_000021C4(srv->opt);
            func_000021C4(srv);
        }
        sceKernelSignalSema(D_000023C8, 1);
        break;
#else
    case 6:
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2) {
            D_000023C4->state = 3;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 4:
    case 9:
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2 && func_00001DD4(&D_000023C4->unk20, mac, 6) == 0) {
            D_000023C4->state = 4;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 10:
        if (D_000023C4->state == 1) {
            sceKernelWaitSema(D_000023C8, 1, NULL);
            srv = (SceDlServer1950 *)func_00001CC8(mac);
            if (srv != NULL) {
                func_00001D68((DlNode *)srv);
                func_000021C4(srv->opt);
                func_000021C4(srv);
            }
            sceKernelSignalSema(D_000023C8, 1);
            break;
        }
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2 && func_00001DD4(&D_000023C4->unk20, mac, 6) == 0) {
            D_000023C4->state = 4;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
#endif
#if FW_VERSION < 103
    case 9:
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2) {
            D_000023C4->state = 4;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
#endif
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000158C(SceDlServer1950 *srv, u8 *mac, s32 optlen, void *opt)
{
    s32 len;
    void *p;

    srv->opt = (void *)func_00002150(optlen);
    if (srv->opt == NULL)
        return -1;
    srv->optlen = optlen;
    func_00001E14(srv->opt, opt, optlen);
    __builtin_memcpy(srv->mac, mac, 6);
    p = func_00001B1C(1, srv->opt, srv->optlen, &len);
    if (p != NULL)
        __builtin_memcpy(srv->nick, p, 0x80);
    srv->data = func_00001B1C(2, srv->opt, srv->optlen, &len);
    if (srv->data != NULL)
        srv->dataLen = len;
    else
        srv->dataLen = 0;
    srv->extra = func_00001B1C(3, srv->opt, srv->optlen, &len);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001950);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001BD8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001BD4);
#endif

#if FW_VERSION < 201
void *func_00001CC8(const u8 *mac)
{
    u8 *node;

    for (node = D_00003D64; node != NULL; node = *(u8 **)node) {
        if (func_00001DD4(node + 0xC, mac, 6) == 0)
            break;
    }
    return node;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001CC8);
#endif

void func_00001D24(DlNode *n) {
    DlNode *p;

    if (D_00003D64 == NULL) {
        D_00003D64 = n;
    } else {
        for (p = D_00003D64; p->next != NULL; p = p->next)
            ;
        p->next = n;
    }
    n->next = NULL;
}

#if FW_VERSION < 201
void func_00001D68(DlNode *n)
{
    DlNode *prev;

    if (D_00003D64 == n) {
        D_00003D64 = n->next;
    } else {
        for (prev = D_00003D64; prev->next != n && prev->next != NULL; prev = prev->next)
            ;
        if (prev->next == n)
            prev->next = n->next;
    }
    n->next = NULL;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001D68);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadInitClient(s32 poolsize)
{
    s32 ret;
    s32 err;
    s32 sema;

    ret = 0x80410C02;
    if (D_000023C0 != 0)
        goto end;
    err = func_000020D4(poolsize);
    if (err < 0) {
        ret = err;
        goto end;
    }
    sema = sceKernelCreateSema("SceNetAdhocDownloadClient", 0, 1, 1, NULL);
    if (sema < 0) {
        func_00002118();
        ret = sema;
        goto end;
    }
    D_000023C8 = sema;
    D_000023C0 = 1;
    ret = 0;
end:
    return ret;
}

s32 sceNetAdhocDownloadStartClient(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 ret;
    s32 err;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_000023C4->state != 0)
        goto end;
    D_000023C4->state = 1;
    err = sceNetAdhocMatchingStart(D_000023C4->matchingId, a0, a1, a2, a3, 0, 0);
    if (err < 0) {
        ret = err;
        D_000023C4->state = 0;
        goto end;
    }
    ret = 0;
end:
    return ret;
}

s32 sceNetAdhocDownloadAbortRequestSession(void)
{
    s32 intr;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    intr = sceKernelCpuSuspendIntr();
    if (D_000023C4->state != 2) {
        sceKernelCpuResumeIntr(intr);
        return 0x80410C07;
    }
    D_000023C4->state = 4;
    sceKernelSetEventFlag(D_000023C4->unk18, 2);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortRequestSession);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadAbortRecv(void)
{
    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 3 || D_000023C4->sock <= 0)
        return 0x80410C07;
    sceNetAdhocSetSocketAlert(D_000023C4->sock, 0x3F0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortRecv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetAdhocDownloadStopClient(void)
{
    DlBuf *node;
    DlBuf *next;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
#if FW_VERSION < 150
    if (D_000023C4->state != 4 && D_000023C4->state != 1)
        return 0x80410C07;
#endif
    sceNetAdhocMatchingStop(D_000023C4->matchingId);
    D_000023C4->state = 0;
    __builtin_memset(&D_000023C4->unk20, 0, 6);
    sceKernelWaitSema(D_000023C8, 1, 0);
    for (node = D_00003D64; node != NULL; node = next) {
        next = node->next;
        func_000021C4(node->buf);
        func_000021C4(node);
    }
    D_00003D64 = NULL;
    sceKernelSignalSema(D_000023C8, 1);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadDeleteClient(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_000023C4->state != 0)
        goto end;
    sceNetAdhocMatchingDelete(D_000023C4->matchingId);
    D_000023C4 = NULL;
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadDeleteClient);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocDownloadTermClient(void)
{
    s32 ret;

    ret = 0;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C04;
    if (D_000023C4 != NULL)
        goto end;
    sceKernelDeleteSema(D_000023C8);
    D_000023C8 = 0;
    func_00002118();
    D_000023C0 = 0;
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadTermClient);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000200C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002008);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000020D4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002118);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002150);

void func_000021C4(void *arg0) {
    sceKernelFreeVpl(D_00003D90, arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000021F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002264);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002280);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022A8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002300);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeCreateServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStartServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStopServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeDeleteServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_48F87AB1);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_0A531FBE);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002D64);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002F34);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002FDC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003298);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003310);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000021EC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002260);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000227C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022A4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022FC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeCreateServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStartServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStopServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeDeleteServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_48F87AB1);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_0A531FBE);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002D60);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002F30);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002FD8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003294);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000330C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeInitServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeTermServer);
#endif
