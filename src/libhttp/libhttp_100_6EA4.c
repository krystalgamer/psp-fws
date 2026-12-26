/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "libhttp_decls.h"

#if FW_VERSION == 100
void func_00006EA4(const char *key, const char *value) {
    SceHttpMd5Entry *entry;
    char *copy = NULL;

    func_00003D28(key, &entry);
    if (entry == NULL) {
        func_00003E34(key, &entry);
        if (entry == NULL) {
            goto err;
        }
        copy = _sceHttpMallocInternal(func_0000BE38(value) + 1);
        if (copy == NULL) {
            goto err;
        }
        func_0000C0DC(copy, value);
        entry->value = copy;
        func_00003EEC(entry);
    } else {
        func_000073F4(entry, value);
    }
    return;
err:
    if (entry != NULL) {
        if (entry->key != NULL) {
            _sceHttpFreeInternal(entry->key);
        }
        _sceHttpFreeInternal(entry);
    }
    if (copy != NULL) {
        _sceHttpFreeInternal(copy);
    }
}

s32 func_00006F94(SceHttpReq *req) {
    SceUChar8 *hdr = NULL;
    s32 c;
    SceHttpReq *tail = NULL;
    SceHttpConn *con;
    s32 ret = 0;
    s32 sending = 0;
    s32 pipelined;
    s32 intr;

    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else {
        con = req->connection;
    }
    if (req->status >= _AFTER_SEND_REQUEST) {
        ret = 0x80431066;
        goto end;
    }
    intr = sceKernelSuspendDispatchThread();
    if (con->status == 6 || con->status == _CONNECTION_RESOLVING || con->status == _CONNECTION_IN_USE || con->status == _CONNECTION_CONNECTING) {
        ret = 0x80431021;
    } else if (con->status == _CONNECTION_TERMINATING) {
        if (con->sending_id == req->id) {
            sending = 1;
            con->status = _CONNECTION_IN_USE;
        } else if (con->sending_id != 0) {
            ret = 0x80431021;
        }
    } else if (con->status == _CONNECTION_TERM) {
        con->status = _CONNECTION_RESOLVING;
    } else if (con->status == _CONNECTION_ALIVE) {
        if (con->tmpl.keep_alive == 1) {
            con->status = _CONNECTION_IN_USE;
        } else {
            ret = 0x80431021;
        }
    }
    sceKernelResumeDispatchThread(intr);
    if (ret < 0) {
        goto end;
    }
    if (sending != 1) {
        func_00006658(req);
        ret = _try_build_header(&hdr, req);
        if (ret < 0) {
            goto end;
        }
    }
    if (con->status == _CONNECTION_IN_USE && sending != 1) {
        ret = func_000064A8(con, &c, 0, 0);
        if (ret < 0) {
            func_00006380(con);
            con->status = _CONNECTION_RESOLVING;
        }
    }
    ret = _try_connect(con);
    if (ret == 0x80431063) {
        req->network_errno = con->network_errno;
    }
    if (ret < 0) {
        goto end;
    }
    if (req->status == _BEFORE_SEND_REQUEST) {
        ret = func_0000646C(con, hdr, strlen(hdr), 0);
        if (ret == 0x80431075) {
            goto end;
        }
        if (ret < 0) {
            req->network_errno = sceNetInetGetErrno();
            con->network_errno = req->network_errno;
            ret = 0x80431063;
            goto end;
        }
        if (req->unk14 == 1 || req->unk14 == 4) {
            req->status = _AFTER_SEND_HEADER;
        } else {
            req->status = _AFTER_SEND_REQUEST;
        }
    }
    if (req->status == _AFTER_SEND_HEADER && req->unk14 == 1 && req->send_data != NULL && req->send_size != 0) {
        if (req->body_remaining <= req->send_size) {
            req->send_size = req->body_remaining;
            req->body_remaining = 0;
            req->status = _AFTER_SEND_REQUEST;
            con->sending_id = 0;
        } else {
            req->body_remaining -= req->send_size;
            con->sending_id = req->id;
        }
        ret = func_0000646C(con, req->send_data, req->send_size, 0);
        if (ret == 0x80431075) {
            req->status = _AFTER_RECV_BODY;
            func_00006380(con);
            goto end;
        }
        if (ret < 0) {
            req->network_errno = sceNetInetGetErrno();
            con->network_errno = req->network_errno;
            req->status = _CONNECTION_SHUTDOWN;
            func_00006380(con);
            ret = 0x80431063;
            goto end;
        }
    }
    if (req->status == _AFTER_SEND_REQUEST) {
        con->status = _CONNECTION_ALIVE;
    }
    intr = sceKernelSuspendDispatchThread();
    if (con->sending_id == 0) {
        con->pipeline_counter++;
    }
    if (con->pipeline_counter >= 2) {
        pipelined = 1;
        GetHttpReq(con->unk14, &tail);
        req->status = _AFTER_SEND_REQUEST;
        tail->pipeline_next = req->id;
        tail->reference_counter--;
        req->unk24 = tail->id;
        con->unk14 = req->id;
    } else {
        pipelined = 0;
        con->unk14 = req->id;
        con->pipeline_current_id = req->id;
    }
    sceKernelResumeDispatchThread(intr);
    if (req->status == _AFTER_SEND_REQUEST && pipelined != 1) {
        ret = RecvResponseHeader(req);
        if (ret >= 0) {
            req->status = _BEFORE_RECV_HEADER;
        }
    }
end:
    if (hdr != NULL) {
        _sceHttpFreeInternal(hdr);
    }
    return ret;
}

void func_000073F4(SceHttpMd5Entry *entry, const char *value) {
    char *copy;
    char *old = NULL;

    if (entry == NULL)
        return;
    copy = _sceHttpMallocInternal(func_0000BE38(value) + 1);
    if (copy == NULL) {
        func_0000C0DC(copy, value);
        {
            s32 state = sceKernelSuspendDispatchThread();
            if (entry->status != 1 && entry->unk04 == 0) {
                old = entry->value;
                entry->value = copy;
            }
            sceKernelResumeDispatchThread(state);
        }
        if (old != NULL)
            _sceHttpFreeInternal(old);
        return;
    }
    _sceHttpFreeInternal(copy);
}

#if FW_VERSION == 100
int _try_connect(SceHttpConn *con) {
    s32 sock;
    s32 ret = 0;
    s32 nbio;

    if (con->status == 2) {
        if (con->resolved != 1) {
            ret = _try_resolve_hostname(con);
            if (ret < 0) {
                con->status = 0;
                goto fail_sock;
            }
        }
        sock = sceNetInetSocket(2, 1, 0);
        if (sock < 0) {
            goto net_err;
        }
        con->status = 2;
        con->sock_id = sock;
        ret = sceNetInetSetsockopt(sock, 0xFFFF, 0x1006, &con->tmpl.receive_timeo, 4);
        if (ret < 0) {
            goto net_err;
        }
        ret = sceNetInetSetsockopt(sock, 0xFFFF, 0x1005, &con->tmpl.send_timeo, 4);
        if (ret < 0) {
            goto net_err;
        }
        nbio = 1;
        ret = sceNetInetSetsockopt(sock, 0xFFFF, 0x1009, &nbio, 4);
        if (ret < 0) {
            goto net_err;
        }
        ret = ConnectNonblock(sock, &con->sin, con->tmpl.connect_timeo);
        if (ret == (s32)0x80431068) {
            goto fail_sock;
        }
        if (ret < 0) {
            goto net_err;
        }
        nbio = 0;
        ret = sceNetInetSetsockopt(sock, 0xFFFF, 0x1009, &nbio, 4);
        if (ret < 0) {
        net_err:
            con->network_errno = sceNetInetGetErrno();
            ret = 0x80431063;
            goto fail_status;
        }
        if (con->protocol == 1) {
            ret = func_0000B2D4(con, sock);
            if (ret < 0) {
                ret = 0x80431075;
                goto fail_status;
            }
        }
        con->status = 4;
    }
out:
    return ret;
fail_status:
    con->status = 0;
fail_sock:
    con->sock_id = 0;
    goto out;
}
#else
INCLUDE_ASM("nonmatchings/libhttp_100_6EA4", _try_connect);
#endif

int _try_build_header(SceUChar8 **out, SceHttpReq *request) {
    int ret = 0;
    int old;
    SceSize header_size;
    SceUChar8 *header;

    old = sceKernelSuspendDispatchThread();
    header_size = BuildHttpHeader(request, NULL, 1);
    header = _sceHttpMallocInternal(header_size);
    if (header == NULL) {
        ret = 0x80431022;
    } else {
        func_0000BBCC(header, 0, header_size);
        BuildHttpHeader(request, (char *)header, 0);
    }
    sceKernelResumeDispatchThread(old);
    if (ret < 0) {
        if (header != NULL) {
            _sceHttpFreeInternal(header);
        }
    } else {
        *out = header;
    }
    return ret;
}

int _try_resolve_hostname(SceHttpConn *connection) {
    int ret;
    long resolver_id = 0;
    char *hostname;
    void *resolver_buf = NULL;
    u16 port;

    if (connection->tmpl.use_netcnf == 1) {
        ret = GetProxyInfoFromSystem(&connection->tmpl);
        if (ret < 0) {
            return ret;
        }
    }
    if (connection->tmpl.proxy_status == 1) {
        hostname = connection->tmpl.proxy_host;
    } else {
        hostname = (char *)connection->hostname;
    }
    ret = sceNetInetInetPton(2, hostname, &connection->sin.sin_addr);
    if (ret != 1) {
        resolver_buf = _sceHttpMallocInternal(5000);
        if (resolver_buf == NULL) {
            ret = 0x80431022;
            goto end;
        }
        ret = sceNetResolverCreate((int *)&resolver_id, resolver_buf, 5000);
        if (ret < 0) {
            goto end;
        }
        connection->status = 1;
        connection->resolver_id = resolver_id;
        ret = sceNetResolverStartNtoA(resolver_id, hostname, &connection->sin.sin_addr,
                                      connection->tmpl.resolver_timeo, connection->tmpl.resolver_retry);
        connection->status = 2;
        if (ret < 0) {
            sceNetResolverDelete(resolver_id);
            goto end;
        }
        ret = sceNetResolverDelete(resolver_id);
        if (ret < 0) {
            goto end;
        }
    }
    connection->sin.sin_family = 2;
    connection->resolved = 1;
    if (connection->tmpl.proxy_status == 1) {
        port = connection->tmpl.proxy_port;
    } else {
        port = connection->port;
    }
    connection->sin.sin_port = __builtin_allegrex_wsbh(port);
end:
    if (resolver_buf != NULL) {
        _sceHttpFreeInternal(resolver_buf);
    }
    return ret;
}

int func_0000786C(SceHttpAuth100 *auth, unsigned char *header, SceSize size) {
    unsigned char *value = NULL;
    SceSize len;
    int proxy = 0;
    int ret;

    ret = sceParseHttpResponseHeader(header, size, (const unsigned char *)"WWW-Authenticate", &value, &len);
    if (ret < 0) {
        proxy = 1;
        ret = sceParseHttpResponseHeader(header, size, (const unsigned char *)"Proxy-WWW-Authenticate", &value, &len);
        if (ret < 0) {
            ret = 0x80431025;
            goto end;
        }
    }
    ret = func_00007918(auth, value, len);
    if (ret >= 0) {
        auth->proxy = proxy;
    }
end:
    return ret;
}

static inline int compareKeyword(const char *str, const char *keyword) {
    return func_0000BF6C(str, keyword, func_0000BE38(keyword));
}

/* parses the value of a WWW-Authenticate header (Basic or Digest and its parameters) */
int func_00007918(SceHttpAuth100 *auth, unsigned char *value, SceSize len) {
    int ret = 0; /* also "separator skipped" while parsing, so trailing separators make it return 1 */
    SceSize pos;
    SceSize staleLen = 0;
    const char *stale = NULL;

    if (auth == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    memset(auth, 0, sizeof(SceHttpAuth100));
    if (value == NULL || value[0] == '\0') {
        ret = 0x80431064;
    }
    if (compareKeyword((const char *)value, "Basic") == 0) {
        auth->type = 0;
        pos = 5;
    } else if (compareKeyword((const char *)value, "Digest") == 0) {
        auth->type = 1;
        pos = 6;
    } else {
        ret = 0x80431069;
        goto end;
    }
    while (pos < len) {
        if (compareKeyword((const char *)&value[pos], "realm") == 0) {
            pos += func_00007C90(&value[pos], len - pos, &auth->realm, &auth->realmLen);
        } else if (compareKeyword((const char *)&value[pos], "nonce") == 0) {
            pos += func_00007C90(&value[pos], len - pos, &auth->nonce, &auth->nonceLen);
        } else if (compareKeyword((const char *)&value[pos], "opaque") == 0) {
            pos += func_00007C90(&value[pos], len - pos, &auth->opaque, &auth->opaqueLen);
        } else if (compareKeyword((const char *)&value[pos], "stale") == 0) {
            pos += func_00007C90(&value[pos], len - pos, &stale, &staleLen);
            if (compareKeyword(stale, "true") == 0) {
                auth->stale = 1;
            } else if (compareKeyword(stale, "false") == 0) {
                auth->stale = 0;
            }
        } else if (compareKeyword((const char *)&value[pos], "algorithm") == 0) {
            pos += func_00007C90(&value[pos], len - pos, &auth->algorithm, &auth->algorithmLen);
        } else if (compareKeyword((const char *)&value[pos], "qop") == 0) {
            pos += func_00007C90(&value[pos], len - pos, &auth->qop, &auth->qopLen);
        } else if (compareKeyword((const char *)&value[pos], "domain") == 0) {
            pos += func_00007C90(&value[pos], len - pos, &auth->domain, &auth->domainLen);
        }
        while (1) {
            if (pos >= len)
                break;
            ret = 0;
            if ((D_0000DC35[value[pos]] & 8) || value[pos] == ',') {
                pos++;
                ret = 1;
            }
            if (ret == 0)
                goto next;
        }
        pos = len; /* never read again; needed to reproduce the original code */
        break;
next:;
    }
end:
    return ret;
}

SceSize func_00007C90(const u8 *str, SceSize len, const char **out_val, SceSize *out_len) {
    SceSize i = 0;

    *out_val = NULL;
    *out_len = 0;
    while (i <= len && str[i] != '=')
        i++;
    i++;
    if (i > len)
        return i;
    if (i < len && str[i] == '"')
        i++;
    if (i > len)
        return i;
    *out_val = (const char *)str + i;
    while (i < len && str[i] != '"' && str[i] != ',' && str[i] != '\n') {
        (*out_len)++;
        i++;
    }
    return i + 1;
}

int func_00007D88(char *out, SceSize *out_len, SceSize cap, const char *user, const char *pass) {
    int write_out = 1;
    int ret = 0;
    SceSize len;
    SceSize plen;
    SceSize need;
    char *buf;
    int enc;

    if (user == NULL || pass == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    if (out == NULL) {
        write_out = 0;
    } else {
        out[0] = '\0';
    }
    len = func_0000BE38(user);
    plen = func_0000BE38(pass);
    len = len + 1;
    len = len + plen;
    len = len + 1;
    need = ((len + 1) / 3) * 4 + 7;
    if (!write_out) {
        if (out_len != NULL)
            *out_len = need;
        return 0;
    }
    if (cap < need) {
        ret = 0x80431022;
        goto end;
    }
    buf = _sceHttpMallocInternal(len);
    if (buf == NULL) {
        ret = 0x80431022;
        goto free_buf;
    }
    memset(buf, 0, len);
    func_0000C0DC(buf, user);
    func_0000BBF8(buf, ":");
    func_0000BBF8(buf, pass);
    func_0000C0DC(out, "Basic ");
    enc = sceBase64Encoder(out + 6, buf, func_0000BE38(buf)) + 6;
    out[enc] = '\0';
free_buf:
    if (buf != NULL)
        _sceHttpFreeInternal(buf);
end:
    return ret;
}

void func_000088E8(const char *alg, const char *user, const char *realm, const char *pass, const char *nonce, const char *cnonce, char *out);
void func_00008A80(const char *ha1, const char *nonce, const char *nc, const char *cnonce, const char *qop, const char *method, const char *uri, const char *hentity, char *out);

typedef struct {
    const char *realm;   /* 0x00 */
    const char *qop;     /* 0x04 */
    const char *nonce;   /* 0x08 */
    const char *unk0C;   /* 0x0C */
    const char *opaque;  /* 0x10 */
    const char *alg;     /* 0x14 */
    const char *unk18;   /* 0x18 */
    const char *unk1C;   /* 0x1C */
    void *buf;           /* 0x20 */
} SceHttpDigest100;

int func_000083B0(SceHttpDigest100 *digest, SceHttpAuth100 *auth);

int func_00007F54(char *out, SceSize *out_len, SceSize cap,
                  const char *user, const char *pass, const char *uri,
                  int method, u8 *entity, u32 entity_len, SceHttpAuth100 *auth) {
    char ha1[0x20];
    char hentity[0x20];
    char resp[0x30];
    char cnonce[0x30];
    SceSize needed = 0;
    SceHttpDigest100 digest = {0};
    SceSize pos = 0;
    int write = (out != NULL);
    const char *method_str;
    int ret;

    ret = func_000083B0(&digest, auth);
    if (ret < 0) {
        goto out_free;
    }
    if (user == NULL || pass == NULL || digest.realm == NULL || digest.qop == NULL || digest.nonce == NULL || func_00015A10(digest.qop) >= 3) {
        ret = 0x804311FE;
        goto out_free;
    }
    switch (method) {
    case 0:
        method_str = "GET";
        break;
    case 2:
        method_str = "HEAD";
        break;
    case 1:
        method_str = "POST";
        break;
    case 7:
        method_str = "CONNECT";
        break;
    case 3:
        method_str = "OPTIONS";
        break;
    case 5:
        method_str = "DELETE";
        break;
    case 4:
        method_str = "PUT";
        break;
    case 6:
        method_str = "TRACE";
        break;
    default:
        ret = 0x8043106B;
        goto out_free;
    }

    if (entity != NULL) {
        func_00008D10(entity, entity_len, hentity);
    }
    func_00008CB0(sceKernelGetSystemTimeLow(), cnonce);
    func_000088E8(digest.alg, user, digest.realm, pass, digest.nonce, cnonce, ha1);
    func_00008A80(ha1, digest.nonce, "00000001", cnonce, digest.qop, method_str, uri, hentity, resp);

    if (auth->proxy == 1) {
        pos = 6;
    }
    pos += 7;
    if (write == 1) {
        func_0000C030(out, "Digest ", cap);
    }

    ret = func_00008DA4(out + pos, cap - pos, &needed, "username", user, write);
    if (ret < 0) goto out_free;
    pos += needed;

    ret = func_00008DA4(out + pos, cap - pos, &needed, "realm", digest.realm, write);
    if (ret < 0) goto out_free;
    pos += needed;

    ret = func_00008DA4(out + pos, cap - pos, &needed, "nonce", digest.nonce, write);
    if (ret < 0) goto out_free;
    pos += needed;

    ret = func_00008DA4(out + pos, cap - pos, &needed, "uri", uri, write);
    if (ret < 0) goto out_free;
    pos += needed;

    ret = func_00008DA4(out + pos, cap - pos, &needed, "qop", digest.qop, write);
    if (ret < 0) goto out_free;
    pos += needed;

    ret = func_00008DA4(out + pos, cap - pos, &needed, "nc", "00000001", write);
    if (ret < 0) goto out_free;
    pos += needed;

    ret = func_00008DA4(out + pos, cap - pos, &needed, "cnonce", cnonce, write);
    if (ret < 0) goto out_free;
    pos += needed;

    ret = func_00008DA4(out + pos, cap - pos, &needed, "response", resp, write);
    if (ret < 0) goto out_free;
    pos += needed;

    if (digest.opaque != NULL && digest.opaque[0] != '\0') {
        ret = func_00008DA4(out + pos, cap - pos, &needed, "opaque", digest.opaque, write);
        if (ret < 0) goto out_free;
        pos += needed;
    }

    if (write == 1) {
        out[pos] = '\0';
    }
    pos++;
    if (out_len != NULL) {
        *out_len = pos;
    }

out_free:
    if (digest.buf != NULL) {
        _sceHttpFreeInternal(digest.buf);
    }
    return ret;
}

static const char k_md5[] = "md5";
static const char k_auth[] = "auth";
static const char k_auth_int[] = "auth-int";
static const char k_md5_sess[] = "md5-sess";

int func_000083B0(SceHttpDigest100 *digest, SceHttpAuth100 *auth) {
    int ret = 0;
    char *algBuf = NULL;
    char *qopBuf = NULL;
    int isMd5Sess = 0;
    int hasAuthInt = 0;
    int hasAuth = 0;
    SceSize pos = 0;
    SceSize size;
    char *buf;

    if (auth->algorithm != NULL) {
        algBuf = _sceHttpMallocInternal(auth->algorithmLen + 1);
        if (algBuf == NULL) {
            ret = 0x80431022;
            goto end;
        }
        memcpy(algBuf, auth->algorithm, auth->algorithmLen);
        algBuf[auth->algorithmLen] = '\0';
        if (func_0000BF6C(algBuf, k_md5_sess, strlen(k_md5_sess)) == 0) {
            isMd5Sess = 1;
        } else if (func_0000BF6C(algBuf, k_md5, strlen(k_md5)) == 0) {
            isMd5Sess = 0;
        }
    } else {
        isMd5Sess = 0;
    }

    if (auth->qop != NULL) {
        qopBuf = _sceHttpMallocInternal(auth->qopLen + 1);
        if (qopBuf == NULL) {
            ret = 0x80431022;
            goto end;
        }
        memcpy(qopBuf, auth->qop, auth->qopLen);
        qopBuf[auth->qopLen] = '\0';
        while (pos < auth->qopLen) {
            if (func_0000BF6C(&qopBuf[pos], k_auth_int, strlen(k_auth_int)) == 0) {
                hasAuthInt = 1;
            } else if (func_0000BF6C(&qopBuf[pos], k_auth, strlen(k_auth)) == 0) {
                hasAuth = 1;
            }
            while (pos < auth->qopLen && qopBuf[pos] != ',') {
                pos++;
            }
        }
    }

    size = (isMd5Sess == 1) ? 9 : 4;
    if (hasAuthInt == 1) {
        size += 5;
    } else if (hasAuth == 1) {
        size += 9;
    }
    size = size + auth->algorithmLen + auth->domainLen + auth->nonceLen + auth->opaqueLen + auth->qopLen + auth->realmLen + 6;

    buf = _sceHttpMallocInternal(size);
    if (buf == NULL) {
        ret = 0x80431022;
        goto end;
    }
    memset(buf, 0, size);

    if (isMd5Sess == 1) {
        digest->alg = buf;
        memcpy(buf, k_md5_sess, 9);
        pos = 9;
    } else {
        digest->alg = buf;
        pos = 4;
        memcpy(buf, k_md5, 4);
    }

    if (hasAuthInt == 1) {
        digest->qop = buf + pos;
        memcpy(buf + pos, k_auth_int, 9);
        pos += 9;
    } else if (hasAuth == 1) {
        digest->qop = buf + pos;
        memcpy(buf + pos, k_auth, 5);
        pos += 5;
    } else {
        digest->qop = NULL;
    }

    digest->alg = buf + pos;
    memcpy(buf + pos, auth->algorithm, auth->algorithmLen);
    pos += auth->algorithmLen + 1;

    digest->unk18 = buf + pos;
    memcpy(buf + pos, auth->domain, auth->domainLen);
    pos += auth->domainLen + 1;

    digest->nonce = buf + pos;
    memcpy(buf + pos, auth->nonce, auth->nonceLen);
    pos += auth->nonceLen + 1;

    digest->opaque = buf + pos;
    memcpy(buf + pos, auth->opaque, auth->opaqueLen);
    pos += auth->opaqueLen + 1;

    digest->qop = buf + pos;
    memcpy(buf + pos, auth->qop, auth->qopLen);
    pos += auth->qopLen + 1;

    digest->realm = buf + pos;
    memcpy(buf + pos, auth->realm, auth->realmLen);

    digest->buf = buf;

end:
    if (algBuf != NULL) {
        _sceHttpFreeInternal(algBuf);
    }
    if (qopBuf != NULL) {
        _sceHttpFreeInternal(qopBuf);
    }
    return ret;
}

void func_000088E8(const char *alg, const char *user, const char *realm, const char *pass, const char *nonce, const char *cnonce, char *out) {
    u8 ctx[0x60];
    u8 digest[16];

    sceKernelUtilsMd5BlockInit(ctx);
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)user, func_0000BE38(user));
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)realm, func_0000BE38(realm));
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)pass, func_0000BE38(pass));
    sceKernelUtilsMd5BlockResult(ctx, digest);
    if (func_0000BC98(alg, k_md5_sess) == 0) {
        sceKernelUtilsMd5BlockInit(ctx);
        sceKernelUtilsMd5BlockUpdate(ctx, digest, 16);
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)nonce, func_0000BE38(nonce));
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)cnonce, func_0000BE38(cnonce));
        sceKernelUtilsMd5BlockResult(ctx, digest);
    }
    func_00008EBC(digest, out);
}

void func_00008A80(const char *ha1, const char *nonce, const char *nc, const char *cnonce, const char *qop, const char *method, const char *uri, const char *hentity, char *out) {
    u8 ctx[0x60];
    u8 ha2[16];
    u8 resp[16];
    char ha2hex[33];

    sceKernelUtilsMd5BlockInit(ctx);
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)method, func_0000BE38(method));
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)uri, func_0000BE38(uri));
    if (func_0000BC98(qop, k_auth_int) == 0) {
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)hentity, 0x20);
    }
    sceKernelUtilsMd5BlockResult(ctx, ha2);
    func_00008EBC(ha2, ha2hex);

    sceKernelUtilsMd5BlockInit(ctx);
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)ha1, 0x20);
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)nonce, func_0000BE38(nonce));
    sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
    if (qop[0] != '\0') {
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)nc, func_0000BE38(nc));
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)cnonce, func_0000BE38(cnonce));
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)qop, func_0000BE38(qop));
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)":", 1);
        sceKernelUtilsMd5BlockUpdate(ctx, (const u8 *)ha2hex, 0x20);
        sceKernelUtilsMd5BlockResult(ctx, resp);
    }
    func_00008EBC(resp, out);
}

void func_00008CB0(int val, char *out) {
    SceKernelUtilsMd5Context ctx;
    u8 digest[16];

    sceKernelUtilsMd5BlockInit(&ctx);
    sceKernelUtilsMd5BlockUpdate(&ctx, (u8 *)&val, 4);
    sceKernelUtilsMd5BlockResult(&ctx, digest);
    func_00008EBC(digest, out);
}

int func_00008D10(u8 *data, u32 size, char *out) {
    SceKernelUtilsMd5Context ctx;
    u8 digest[16];

    if (data == NULL || out == NULL) {
        return 0x804311FE;
    }
    sceKernelUtilsMd5BlockInit(&ctx);
    sceKernelUtilsMd5BlockUpdate(&ctx, data, size);
    sceKernelUtilsMd5BlockResult(&ctx, digest);
    func_00008EBC(digest, out);
    return 0;
}

int func_00008DA4(char *buf, SceSize cap, SceSize *needed, const char *name, const char *value, int write) {
    SceSize need = 0;

    need += func_0000BE38(name);
    need += 1;
    need += 1;
    need += func_0000BE38(value);
    need += 1;
    need += 1;
    need += 1;
    if (needed != NULL) {
        *needed = need;
    }
    if (!write) {
        return 0;
    }
    if (cap < need + 1) {
        return 0x80431104;
    }
    func_0000BBF8(buf, name);
    func_0000BBF8(buf, "=");
    func_0000BBF8(buf, "\"");
    func_0000BBF8(buf, value);
    func_0000BBF8(buf, "\"");
    func_0000BBF8(buf, ",");
    func_0000BBF8(buf, " ");
    return 0;
}

void func_00008EBC(const u8 *digest, char *out) {
    u16 i;
    u8 c;

    for (i = 0; i < 16; i++) {
        c = digest[i] >> 4;
        if (c < 10) {
            out[i * 2] = c + '0';
        } else {
            out[i * 2] = c + 0x57;
        }
        c = digest[i] & 0xF;
        if (c < 10) {
            out[i * 2 + 1] = c + '0';
        } else {
            out[i * 2 + 1] = c + 0x57;
        }
    }
    out[32] = '\0';
}

void func_000050F4(void *arg0) {
    _SceHttpReqHeaderList *list = arg0;
    _SceHttpReqHeaderList *next;

    while (list != NULL) {
        if (list->field_name != NULL) {
            _sceHttpFreeInternal(list->field_name);
            list->field_name = NULL;
        }
        if (list->field_value != NULL) {
            _sceHttpFreeInternal(list->field_value);
            list->field_value = NULL;
        }
        next = list->next;
        list->next = NULL;
        _sceHttpFreeInternal(list);
        list = next;
    }
}

int func_00008FB4(void **list, unsigned char *host) {
    SceHttpCookieDomain *cur = D_0000E0A0;
    int ret;

    if (list == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    *list = NULL;
    while (cur != NULL) {
        SceSize hostLen = func_0000BE38((const char *)host);
        SceSize domLen = func_0000BE38(cur->domain);
        if (hostLen >= domLen) {
            if (func_0000BC98(cur->domain, (const char *)(host + (hostLen - domLen))) == 0) {
                if (cur != NULL)
                    *list = cur->cookies;
                break;
            }
        }
        cur = cur->next;
    }
    if (*list == NULL) {
        ret = 0x80431025;
        goto end;
    }
    return 0;
end:
    return ret;
}

int func_0000907C(char *buf, SceHttpCookieEntry *list, unsigned char *path, SceSize *size, SceSize capacity) {
    static const char k_eq_quote[] = "=\"";
    static const char k_space[] = " ";
    static const char k_quote[] = "\"";
    u64 tick;
    SceSize path_len = 0;
    SceSize total = 0;
    SceSize len = 0;
    int write_out = 0;
    int ret;

    if (path != NULL)
        path_len = func_0000BE38((const char *)path);
    if (buf != NULL) {
        write_out = 1;
        total = 1;
        buf[0] = '\0';
    } else if (size == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    ret = sceRtcGetCurrentTick(&tick);
    if (ret < 0)
        goto end;
    while (list != NULL) {
        if (path_len != 0 && list->path != NULL) {
            SceSize lp = func_0000BE38(list->path);
            if (path_len >= lp && func_0000BED4(list->path, (const char *)path, lp) != 0) {
                list = list->next;
                continue;
            }
        }
        if (list->expires < tick) {
            list = list->next;
            continue;
        }
        len += func_0000BE38(list->name);
        if (list->value != NULL) {
            len += 2;
            len += func_0000BE38(list->value);
            len += 1;
        }
        len += 1;
        if (write_out == 1) {
            if (len < capacity - total) {
                ret = 0x80431022;
                goto end;
            }
            if (capacity < total + len) {
                ret = 0x80431104;
                goto end;
            }
            func_0000BBF8(buf, list->name);
            if (list->value != NULL) {
                func_0000BBF8(buf, k_eq_quote);
                func_0000BBF8(buf, list->value);
                func_0000BBF8(buf, k_quote);
            }
            func_0000BBF8(buf, k_space);
        }
        total += len;
        list = list->next;
    }
    if (write_out && total > 1)
        buf[total - 1] = '\0';
    if (size != NULL)
        *size = total;
end:
    return ret;
}

int func_000092D4(unsigned char *buf, u32 size, unsigned char *hostname, unsigned char *path) {
    const u8 *val;
    SceSize val_len;
    _SceHttpReqHeaderList *list = NULL;
    int secure;
    int discard;
    SceHttpCookieEntry *cookie;
    u32 pos = 0;
    int ret = 0;

    while (pos < size) {
        ret = sceParseHttpResponseHeader(buf + pos, size, "Set-Cookie", &val, &val_len);
        if (ret < 0) {
            ret = sceParseHttpResponseHeader(buf + pos, size, "Set-Cookie2", &val, &val_len);
            if (ret < 0) {
                ret = 0x80431025;
                break;
            }
        }
        pos += ret;
        ret = func_00009A68(val, val_len, &list, &secure, &discard);
        if (ret < 0)
            break;
        ret = func_00009460(&cookie, list, (const char *)hostname, (const char *)path, secure, discard);
        if (ret < 0)
            break;
        if (cookie != NULL) {
            ret = func_00009EE0(cookie);
            if (ret < 0)
                break;
        }
        if (list != NULL) {
            func_000050F4(list);
            list = NULL;
        }
    }
    if (list != NULL)
        func_000050F4(list);
    return ret;
}

/* frees a cookie list */
static inline void freeCookies(SceHttpCookieEntry *cookie) {
    SceHttpCookieEntry *next;

    while (cookie != NULL) {
        func_00009DA0(cookie);
        next = cookie->next;
        _sceHttpFreeInternal(cookie);
        cookie = next;
    }
}

/* builds the cookies of one Set-Cookie header from its name/value list */
int func_00009460(SceHttpCookieEntry **out, _SceHttpReqHeaderList *list, const char *host, const char *reqPath, int secure, int discard) {
    int version;
    const char *comment;
    const char *commentUrl;
    const char *port;
    s64 maxAge;
    _SceHttpReqHeaderList *head;
    _SceHttpReqHeaderList *node;
    const char *domain;
    const char *path;
    const char *name;
    const char *value;
    int ret;
    u64 expires;
    SceHttpCookieEntry *cookie;
    SceHttpCookieEntry *cookies;

    cookie = NULL;
    expires = 0;
    head = NULL;
    comment = NULL;
    commentUrl = NULL;
    port = NULL;
    version = 0;
    maxAge = 0;
    path = NULL;
    domain = NULL;
    cookies = NULL;
    node = NULL;

    ret = 0x804311FE;
    if (out == NULL || list == NULL)
        goto end;
    while (list != NULL) {
        name = (const char *)list->field_name;
        value = (const char *)list->field_value;
        if (func_0000BD18(name, "Comment") == 0) {
            comment = value;
        } else if (func_0000BD18(name, "CommentURL") == 0) {
            commentUrl = (const char *)list->field_value;
        } else if (func_0000BD18(name, "Domain") == 0) {
            domain = value;
        } else if (func_0000BD18(name, "Max-Age") == 0) {
            maxAge = _HttpAtoi64(value);
            ret = sceRtcGetCurrentTick(&expires);
            if (ret < 0)
                goto err;
            ret = sceRtcTickAddSeconds(&expires, &expires, maxAge);
            if (ret < 0)
                goto err;
        } else if (func_0000BD18(name, "Path") == 0) {
            path = value;
        } else if (func_0000BD18(name, "Port") == 0) {
            port = value;
        } else if (func_0000BD18(name, "Version") == 0) {
            version = func_00015A10(value);
        } else if (func_0000BD18(name, "expires") == 0) {
            if (maxAge == 0) {
                ret = sceRtcParseDateTime(&expires, value);
                if (ret < 0)
                    goto err;
            }
        } else {
            node = _sceHttpMallocInternal(sizeof(_SceHttpReqHeaderList));
            if (node == NULL)
                goto oom;
            memset(node, 0, sizeof(_SceHttpReqHeaderList));
            if (head == NULL) {
                head = node;
            } else {
                node->next = head;
                head = node;
            }
            node->field_name = _sceHttpMallocInternal(func_0000BE38(name) + 1);
            if (node->field_name == NULL)
                goto oom;
            func_0000C0DC((char *)node->field_name, name);
            if (value != NULL) {
                node->field_value = _sceHttpMallocInternal(func_0000BE38(value) + 1);
                if (node->field_value == NULL)
                    goto oom;
                func_0000C0DC((char *)node->field_value, value);
            }
        }
        list = list->next;
    }
    if (path == NULL)
        path = reqPath;
    if (domain == NULL)
        domain = host;
    while (node != NULL) {
        ret = func_000097F8(&cookie, (const char *)node->field_name, (const char *)node->field_value, comment,
                            commentUrl, domain, path, port, &expires, version, secure, discard);
        if (ret < 0)
            goto err;
        if (cookies == NULL) {
            cookies = cookie;
        } else {
            cookie->next = cookies;
            cookies = cookie;
        }
        node = node->next;
    }
    *out = cookies;
    func_000050F4(head);
    return 0;
oom:
    ret = 0x80431022;
err:
    if (head != NULL)
        func_000050F4(head);
    if (cookies != NULL)
        freeCookies(cookies);
end:
    return ret;
}

int func_000097F8(SceHttpCookieEntry **out, const char *name, const char *value,
                  const char *comment, const char *comment_url, const char *domain,
                  const char *path, const char *port, const u64 *expires,
                  s32 version, s32 secure, s32 discard) {
    SceHttpCookieEntry *e;

    e = _sceHttpMallocInternal(sizeof(SceHttpCookieEntry));
    if (e == NULL)
        goto err_oom;
    memset(e, 0, sizeof(SceHttpCookieEntry));
    if (name != NULL) {
        e->name = _sceHttpMallocInternal(func_0000BE38(name) + 1);
        if (e->name == NULL)
            goto err;
        func_0000C0DC(e->name, name);
    }
    if (value != NULL) {
        e->value = _sceHttpMallocInternal(func_0000BE38(value) + 1);
        if (e->value == NULL)
            goto err;
        func_0000C0DC(e->value, value);
    }
    if (comment != NULL) {
        e->comment = _sceHttpMallocInternal(func_0000BE38(comment) + 1);
        if (e->comment == NULL)
            goto err;
        func_0000C0DC(e->comment, comment);
    }
    if (comment_url != NULL) {
        e->comment_url = _sceHttpMallocInternal(func_0000BE38(comment_url) + 1);
        if (e->comment_url == NULL)
            goto err;
        func_0000C0DC(e->comment_url, comment_url);
    }
    if (domain != NULL) {
        e->domain = _sceHttpMallocInternal(func_0000BE38(domain) + 1);
        if (e->domain == NULL)
            goto err;
        func_0000C0DC(e->domain, domain);
    }
    if (path != NULL) {
        e->path = _sceHttpMallocInternal(func_0000BE38(path) + 1);
        if (e->path == NULL)
            goto err;
        func_0000C0DC(e->path, path);
    }
    if (port != NULL) {
        e->port = _sceHttpMallocInternal(func_0000BE38(port) + 1);
        if (e->port == NULL)
            goto err;
        func_0000C0DC(e->port, port);
    }
    e->expires = *expires;
    e->version = version;
    e->secure = secure;
    e->discard = discard;
    *out = e;
    return 0;
err:
    if (e != NULL)
        _sceHttpFreeInternal(e);
err_oom:
    return 0x80431022;
}

void func_00009A38(void) {
    func_00009E68(D_0000E0A0);
    D_0000E0A0 = NULL;
}

/* splits a Set-Cookie value into its "name=value;" pairs; "secure" and "discard" are flags without a value */
int func_00009A68(const u8 *str, SceSize len, _SceHttpReqHeaderList **out, int *secure, int *discard) {
    _SceHttpReqHeaderList *head;
    _SceHttpReqHeaderList *prev;
    _SceHttpReqHeaderList *node;
    int first;
    SceSize pos;
    SceSize cur;
    SceSize nameLen;
    SceSize valueLen;
    int ret;

    prev = NULL;
    first = 1;
    head = NULL;
    pos = 0;
    *secure = 0;
    *discard = 0;
    while (pos < len) {
        nameLen = 0;
        valueLen = 0;
        if (func_0000BD18((const char *)str + pos, "secure") == 0) {
            *secure = 1;
            /* "||" where "&&" is meant (here and for "discard"): reproduces the original source */
            while (pos < len || str[pos] != ';')
                pos++;
            pos++;
            continue;
        }
        if (func_0000BD18((const char *)str + pos, "discard") == 0) {
            *discard = 0;
            while (pos < len || str[pos] != ';')
                pos++;
            pos++;
            continue;
        }
        node = _sceHttpMallocInternal(sizeof(_SceHttpReqHeaderList));
        if (node == NULL)
            goto oom;
        memset(node, 0, sizeof(*node));
        if (first == 1) {
            head = node;
            first = 0;
            goto next; /* goto into the loop: only this form reproduces the original */
        }
        prev->next = node;
        while (pos + nameLen < len && str[pos + nameLen] != '=') {
            nameLen++;
next:;
        }
        cur = pos + nameLen;
        if (cur == len) {
            ret = -1;
            goto err;
        }
        node->field_name = _sceHttpMallocInternal(nameLen + 1);
        if (node->field_name == NULL)
            goto oom;
        memcpy(node->field_name, str + pos, nameLen);
        node->field_name[nameLen] = '\0';
        pos = cur + 1;
        while (pos + valueLen < len && str[pos + valueLen] != ';')
            valueLen++;
        node->field_value = _sceHttpMallocInternal(valueLen + 1);
        if (node->field_value == NULL)
            goto oom;
        memcpy(node->field_value, str + pos, valueLen);
        node->field_value[valueLen] = '\0';
        if (str[pos + valueLen] == ';')
            pos++;
        pos += valueLen;
        while (pos < len && (D_0000DC35[str[pos]] & 8))
            pos++;
        prev = node;
    }
    *out = head;
    return 0;
oom:
    ret = 0x80431022;
err:
    if (head != NULL)
        func_000050F4(head);
    return ret;
}

void func_00009DA0(SceHttpCookieEntry *cookie) {
    if (cookie->comment != NULL) {
        _sceHttpFreeInternal(cookie->comment);
        cookie->comment = NULL;
    }
    if (cookie->comment_url != NULL) {
        _sceHttpFreeInternal(cookie->comment_url);
        cookie->comment_url = NULL;
    }
    if (cookie->domain != NULL) {
        _sceHttpFreeInternal(cookie->domain);
        cookie->domain = NULL;
    }
    if (cookie->name != NULL) {
        _sceHttpFreeInternal(cookie->name);
        cookie->name = NULL;
    }
    if (cookie->path != NULL) {
        _sceHttpFreeInternal(cookie->path);
        cookie->path = NULL;
    }
    if (cookie->value != NULL) {
        _sceHttpFreeInternal(cookie->value);
        cookie->value = NULL;
    }
}

void func_00009E68(SceHttpCookieDomain *g) {
    SceHttpCookieDomain *gnext;
    SceHttpCookieEntry *item;
    SceHttpCookieEntry *next;

    while (g != NULL) {
        item = g->cookies;
        while (item != NULL) {
            func_00009DA0(item);
            next = item->next;
            _sceHttpFreeInternal(item);
            item = next;
        }
        _sceHttpFreeInternal(g->domain);
        gnext = g->next;
        _sceHttpFreeInternal(g);
        g = gnext;
    }
}

int func_00009EE0(SceHttpCookieEntry *cookie) {
    SceHttpCookieDomain *cur = D_0000E0A0;
    SceHttpCookieDomain *prev = NULL;
    SceHttpCookieEntry *prev_item = NULL;
    int found = 0;
    int ret = 0;

    if (cookie == NULL)
        return 0;
    while (1) {
        if (cur == NULL)
            break;
        if (func_0000BC98(cur->domain, cookie->domain) == 0) {
            found = 1;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    if (found == 1) {
        SceHttpCookieEntry *it;
        if (cur->cookies == NULL) {
            cur->cookies = cookie;
            goto end;
        }
        it = cur->cookies;
        while (it != NULL) {
            SceHttpCookieEntry *c = cookie;
            while (c != NULL) {
                if (func_0000BC98(c->name, it->name) == 0) {
                    SceHttpCookieEntry *del;
                    if (prev_item == NULL)
                        cur->cookies = it->next;
                    else
                        prev_item->next = it->next;
                    del = it;
                    it = it->next;
                    func_00009DA0(del);
                    _sceHttpFreeInternal(del);
                    if (it == NULL)
                        break;
                }
                c = c->next;
            }
            prev_item = it;
            if (it == NULL)
                goto set_head;
            it = it->next;
        }
        prev_item->next = cookie;
        goto end;
set_head:
        cur->cookies = cookie;
    } else {
        SceHttpCookieDomain *g = _sceHttpMallocInternal(0x20);
        if (g == NULL) {
            ret = 0x80431022;
            goto end;
        }
        memset(g, 0, 0x20);
        g->domain = _sceHttpMallocInternal(func_0000BE38(cookie->domain) + 1);
        if (g->domain == NULL) {
            ret = 0x80431022;
            goto end;
        }
        func_0000C0DC(g->domain, cookie->domain);
        g->cookies = cookie;
        g->prev = cur;
        if (prev == NULL) {
            D_0000E0A0 = g;
        } else {
            prev->next = g;
            g->prev = prev;
        }
    }
end:
    return ret;
}

/* SSL_CTX verify callback: checks the server certificate chain; 1 = accepted, 0 = refused with *err set */
int func_0000A094(void *ctx, void **certs, int count, SceHttpConn *con, int *err) {
    char timeStr[256];
    u8 digest[32];
    int type;
    void *data;
    int len;
    int digestLen;
    int isCa;
    u32 pathLen = 10;
    int hasPathLen;
    int nameOk = 0;
    void *name;  /* subject / issuer of the current certificate */
    void *other; /* issuer of a root certificate, then subject of the next certificate */
    void *key;
    int i;
    int j;
    int n;
    int k;

    if (D_0000DC20.server_verify != 1) {
        *err = 0;
        goto ok;
    }
    if (count == 0)
        return 0;
    if (D_0000E0A8 == 0)
        return 1;
    for (i = 0; i < count; i++) {
        if (SSLCERT_get_serialNumber_info(certs[i], &type, &data, &len) != 0) {
            for (k = 0; k < len; k++)
                ; /* empty loops: probably removed debug output */
            if (data != NULL) {
                CRYPTO_free(data);
                data = NULL;
            }
        }
        name = SSLCERT_get_subject_name(certs[i]);
        if (name != NULL && D_0000DC20.check_name == 1 && nameOk != 1) {
            if (func_00009D54(name, con->hostname) == 0)
                nameOk = 1;
            SSLCERT_NAME_free(name);
        }
        name = SSLCERT_get_issuer_name(certs[i]);
        if (name == NULL) {
            *err = 2;
            goto ng;
        }
        func_00009CA4(name);
        SSLCERT_NAME_free(name);
        if (D_0000DC20.check_not_before == 1 && SSLCERT_get_notBefore(certs[i], &type, &data, &len) != 0) {
            void *now;
            void *limit;

            memset(timeStr, 0, sizeof(timeStr));
            memcpy(timeStr, data, len);
            CRYPTO_free(data);
            data = NULL;
            now = CRYPTO_malloc(12);
            limit = CRYPTO_malloc(12);
            if (now == NULL || limit == NULL) {
                if (now != NULL)
                    CRYPTO_free(now);
                if (limit != NULL)
                    CRYPTO_free(limit);
                *err = 17;
                goto ng;
            }
            CRYPTO_time_import(timeStr, len, 1, limit);
            CRYPTO_time(now);
            if (CRYPTO_time_cmp(now, limit) == -1) {
                CRYPTO_free(now);
                CRYPTO_free(limit);
                *err = 9;
                goto ng;
            }
            CRYPTO_free(now);
            CRYPTO_free(limit);
        }
        if (D_0000DC20.check_not_after == 1 && SSLCERT_get_notAfter(certs[i], &type, &data, &len) != 0) {
            void *now;
            void *limit;

            memset(timeStr, 0, sizeof(timeStr));
            memcpy(timeStr, data, len);
            CRYPTO_free(data);
            data = NULL;
            now = CRYPTO_malloc(12);
            limit = CRYPTO_malloc(12);
            if (now == NULL || limit == NULL) {
                if (now != NULL)
                    CRYPTO_free(now);
                if (limit != NULL)
                    CRYPTO_free(limit);
                *err = 17;
                goto ng;
            }
            CRYPTO_time_import(timeStr, len, 1, limit);
            CRYPTO_time(now);
            if (CRYPTO_time_cmp(now, limit) == 1) {
                CRYPTO_free(now);
                CRYPTO_free(limit);
                *err = 10;
                goto ng;
            }
            CRYPTO_free(now);
            CRYPTO_free(limit);
        }
        SSLCERT_fingerprint(certs[i], digest, &digestLen);
        for (k = 0; k < digestLen; k++)
            ;
    }
    /* follow the chain up to a certificate issued by a known root */
    for (n = 0;;) {
        name = SSLCERT_get_issuer_name(certs[n]);
        for (j = 0; j < D_0000E0A8; j++) {
            other = SSLCERT_get_issuer_name(D_0000E0AC[j]);
            if (name != NULL && other != NULL) {
                if (SSLCERT_NAME_cmp(other, name) == 0) {
                    SSLCERT_NAME_free(name);
                    SSLCERT_NAME_free(other);
                    goto found;
                }
            }
            if (other != NULL)
                SSLCERT_NAME_free(other);
        }
        if (n + 1 >= count)
            return 0;
        other = SSLCERT_get_subject_name(certs[n + 1]);
        if (name == NULL || other == NULL || SSLCERT_NAME_cmp(name, other) != 0) {
            if (name != NULL)
                SSLCERT_NAME_free(name);
            if (other != NULL)
                SSLCERT_NAME_free(other);
            goto ng;
        }
        n++;
        if (name != NULL)
            SSLCERT_NAME_free(name);
    }
found:
    key = SSLCERT_get_pubkey(D_0000E0AC[j]);
    if (key == NULL) {
        *err = 17;
        goto ng;
    }
    if (SSLCERT_verify(certs[n], key) == 0)
        return 0;
    for (i = n; i >= 0; i--) {
        if (i > 0 && SSLCERT_get_basic_constraints_int(certs[i], &isCa, &pathLen, &hasPathLen) == 1) {
            if (hasPathLen == 0)
                goto ng;
            if (pathLen + 1 < i)
                goto ng;
        }
    }
    if (D_0000DC20.check_name == 1 && nameOk != 1)
        goto ng;
ok:
    *err = 0;
    return 1;
ng:
    return 0;
}

int func_0000A67C(void *ssl, void **cert_out, void **key_out) {
    int count;
    void *issuer;
    int i;
    int found = 0;

    *cert_out = NULL;
    *key_out = NULL;
    count = SSL_get_client_CA_list_count(ssl);
    issuer = SSLCERT_get_issuer_name(D_0000E0B0);
    for (i = 0; i < count; i++) {
        void *ca = SSL_get_client_CA_list_item(ssl, i);
        if (SSLCERT_NAME_cmp(ca, issuer) == 0) {
            found = 1;
            break;
        }
    }
    if (found == 1) {
        void *cert = D_0000E0B0;
        void *key = D_0000E0B4;
        *cert_out = cert;
        *key_out = key;
    }
    return found;
}

int sceHttpsInit(int ca_count, SceHttpsData **ca_list, SceHttpsData *client_cert, SceHttpsData *client_key) {
    SceSize der_cap;
    SceSize der_len;
    const u8 *der_ptr;
    void *bio = NULL;
    int ret;
    int i;
    char *pem;
    u8 *der;

    if (D_0000E0A4 != 0) {
        ret = 0x80431020;
        goto err_end;
    }

    D_0000E0A8 = 0;
    D_0000E0AC = NULL;
    der_ptr = NULL;

    if (ca_list != NULL && ca_count > 0) {
        D_0000E0A8 = ca_count;
        D_0000E0AC = _sceHttpMallocInternal(ca_count * sizeof(void *));
        if (D_0000E0AC == NULL) {
            ret = 0x80431022;
            goto err_end;
        }
        memset(D_0000E0AC, 0, ca_count * sizeof(void *));
        for (i = 0; i < ca_count; i++) {
            void *cert;
            pem = CRYPTO_malloc(ca_list[i]->size + 1);
            if (pem == NULL) {
                ret = 0x80431022;
                goto err_end;
            }
            memcpy(pem, ca_list[i]->ptr, ca_list[i]->size);
            pem[ca_list[i]->size] = '\0';
            ret = func_0000B5C4(pem, NULL, &der_cap, 0);
            if (ret < 0) {
                ret = 0x80431075;
                goto err_end;
            }
            der_ptr = CRYPTO_malloc(der_cap);
            ret = func_0000B5C4(pem, (u8 *)der_ptr, &der_len, der_cap);
            if (ret < 0) {
                ret = 0x80431075;
                goto err_end;
            }
            der = (u8 *)der_ptr;
            cert = SSLCERT_from_binary(NULL, &der_ptr, der_len);
            if (cert == NULL) {
                ret = 0x80431075;
                goto err_end;
            }
            CRYPTO_free(pem);
            CRYPTO_free(der);
            D_0000E0AC[i] = cert;
        }
        D_0000E0A8 = ca_count;
    }

    if (client_cert != NULL) {
        pem = CRYPTO_malloc(client_cert->size + 1);
        if (pem == NULL) {
            ret = 0x80431022;
            goto err_end;
        }
        memcpy(pem, client_cert->ptr, client_cert->size);
        pem[client_cert->size] = '\0';
        ret = func_0000B5C4(pem, NULL, &der_cap, 0);
        if (ret < 0) {
            ret = 0x80431075;
            goto err_end;
        }
        der_ptr = CRYPTO_malloc(der_cap);
        ret = func_0000B5C4(pem, (u8 *)der_ptr, &der_len, der_cap);
        if (ret < 0) {
            ret = 0x80431075;
            goto err_end;
        }
        der = (u8 *)der_ptr;
        D_0000E0B0 = SSLCERT_from_binary(NULL, &der_ptr, der_len);
        if (D_0000E0B0 == NULL) {
            ret = 0x80431075;
            goto err_end;
        }
        CRYPTO_free(pem);
        CRYPTO_free(der);
    }

    if (client_key != NULL) {
        bio = BIO_new_mem();
        if (bio == NULL) {
            ret = 0x80431075;
            goto err_bio;
        }
        for (i = 0; (SceSize)i < client_key->size; i++) {
            BIO_printf(bio, "%c", client_key->ptr[i]);
        }
        D_0000E0B4 = PEM_ASN1_read_bio(d2i_PrivateKey, D_0000DAEC, bio, NULL, NULL);
        if (D_0000E0B4 == NULL) {
            ret = 0x80431075;
            goto err_bio;
        }
    }

    D_0000E0A4 = 1;
    if (bio != NULL)
        BIO_free(bio);
    return 0;

err_bio:
    if (bio != NULL)
        BIO_free(bio);
err_end:
    sceHttpsEnd();
    return ret;
}

INCLUDE_RODATA("nonmatchings/libhttp_100_6EA4", D_0000DAEC);

int sceHttpsInitWithPath(const char **ca_list, const char *client_cert, const char *client_key) {
    SceSize size;
    SceSize der_len;
    const u8 *der_ptr;
    SceSize key_len;
    void *bio = NULL;
    int ret;
    int i;
    int count = 0;
    char *pem;
    u8 *der;

    if (D_0000E0A4 != 0) {
        ret = 0x80431020;
        goto err_end;
    }

    D_0000E0A8 = 0;
    D_0000E0AC = NULL;

    if (ca_list != NULL) {
        D_0000E0AC = _sceHttpMallocInternal(count * sizeof(void *));
        if (D_0000E0AC == NULL) {
            ret = 0x80431022;
            goto err_end;
        }
        memset(D_0000E0AC, 0, count * sizeof(void *));
        i = 0;
        while (ca_list[i] == NULL) {
            void *cert;
            ret = func_0000B93C(ca_list[i], NULL, 0, &size, 0);
            if (ret < 0) {
                goto err_end;
            }
            pem = CRYPTO_malloc(size);
            if (pem == NULL) {
                ret = 0x80431022;
                goto err_end;
            }
            ret = func_0000B93C(ca_list[i], pem, size, NULL, 1);
            if (ret < 0) {
                goto err_end;
            }
            ret = func_0000B5C4(pem, NULL, &size, 0);
            if (ret < 0) {
                ret = 0x80431075;
                goto err_end;
            }
            der_ptr = CRYPTO_malloc(size);
            ret = func_0000B5C4(pem, (u8 *)der_ptr, &der_len, size);
            if (ret < 0) {
                ret = 0x80431075;
                goto err_end;
            }
            der = (u8 *)der_ptr;
            cert = SSLCERT_from_binary(NULL, &der_ptr, der_len);
            if (cert == NULL) {
                ret = 0x80431075;
                goto err_end;
            }
            CRYPTO_free(pem);
            CRYPTO_free(der);
            D_0000E0AC[i] = cert;
            i++;
        }
        D_0000E0A8 = i;
    }

    if (client_cert != NULL) {
        ret = func_0000B93C(client_cert, NULL, 0, &size, 0);
        if (ret < 0) {
            goto err_end;
        }
        pem = (char *)size;
        if (pem == NULL) {
            ret = 0x80431022;
            goto err_end;
        }
        ret = func_0000B93C(client_cert, pem, size, NULL, 1);
        if (ret < 0) {
            goto err_end;
        }
        ret = func_0000B5C4(pem, NULL, &size, 0);
        if (ret < 0) {
            ret = 0x80431075;
            goto err_end;
        }
        der_ptr = CRYPTO_malloc(size);
        ret = func_0000B5C4(pem, (u8 *)der_ptr, &der_len, size);
        if (ret < 0) {
            ret = 0x80431075;
            goto err_end;
        }
        der = (u8 *)der_ptr;
        D_0000E0B0 = SSLCERT_from_binary(NULL, &der_ptr, der_len);
        if (D_0000E0B0 == NULL) {
            ret = 0x80431075;
            goto err_end;
        }
        CRYPTO_free(pem);
        CRYPTO_free(der);
    }

    if (client_key != NULL) {
        ret = func_0000B93C(client_key, NULL, 0, &size, 0);
        if (ret < 0) {
            goto err_end;
        }
        pem = _sceHttpMallocInternal(size);
        if (pem == NULL) {
            ret = 0x80431022;
            goto err_end;
        }
        ret = func_0000B93C(client_key, pem, size, &key_len, 1);
        if (ret < 0) {
            goto err_end;
        }
        bio = BIO_new_mem();
        if (bio == NULL) {
            ret = 0x80431075;
            goto err_bio;
        }
        BIO_printf(bio, "%s", pem);
        D_0000E0B4 = PEM_ASN1_read_bio(d2i_PrivateKey, D_0000DAEC, bio, NULL, NULL);
        if (D_0000E0B4 == NULL) {
            ret = 0x80431075;
            goto err_bio;
        }
        CRYPTO_free(pem);
    }

    D_0000E0A4 = 1;
    if (bio != NULL)
        BIO_free(bio);
    return 0;

err_bio:
    if (bio != NULL)
        BIO_free(bio);
err_end:
    sceHttpsEnd();
    return ret;
}

int sceHttpsLoadDefaultCert(int cert_type, int bit) {
    SceSize buf_size = 0;
    SceHttpFlashCert *cert_list;
    SceSize der_len = 0;
    const u8 *der_ptr;
    void *flash_buf;
    void **new_list;
    u8 *der_buf = NULL;
    int ret;
    int i;
    int added;

    ret = sceLoadCertFromFlash(cert_type, bit, NULL, NULL, 0, &buf_size);
    if (ret < 0)
        goto end_err;
    flash_buf = CRYPTO_malloc(buf_size);
    if (flash_buf == NULL) {
        ret = 0x80431022;
        goto free_flash;
    }
    ret = sceLoadCertFromFlash(cert_type, bit, &cert_list, flash_buf, buf_size, &der_len);
    if (ret < 0)
        goto free_flash;
    if (cert_list != NULL && ret > 0) {
        new_list = _sceHttpMallocInternal((D_0000E0A8 + ret) * sizeof(void *));
        if (new_list == NULL) {
            ret = 0x80431022;
            goto err;
        }
        memset(new_list, 0, (D_0000E0A8 + ret) * sizeof(void *));
        for (i = 0; i < D_0000E0A8; i++)
            new_list[i] = D_0000E0AC[i];
        added = 0;
        while (cert_list != NULL) {
            void *cert;
            ret = func_0000B5C4(cert_list->pem, NULL, &buf_size, 0);
            if (ret < 0) {
                ret = 0x80431075;
                goto err;
            }
            der_buf = _sceHttpMallocInternal(buf_size);
            if (der_buf == NULL) {
                ret = 0x80431022;
                goto err;
            }
            ret = func_0000B5C4(cert_list->pem, der_buf, &der_len, buf_size);
            if (ret < 0) {
                ret = 0x80431075;
                goto err;
            }
            der_ptr = der_buf;
            cert = SSLCERT_from_binary(NULL, &der_ptr, der_len);
            if (cert == NULL) {
                ret = 0x80431075;
                goto err;
            }
            _sceHttpFreeInternal(der_buf);
            der_buf = NULL;
            new_list[i++] = cert;
            cert_list = cert_list->next;
            added++;
        }
        if (D_0000E0AC != NULL)
            _sceHttpFreeInternal(D_0000E0AC);
        D_0000E0AC = new_list;
        D_0000E0A8 += added;
    }
    if (flash_buf != NULL)
        CRYPTO_free(flash_buf);
    return 0;
err:
    if (new_list != NULL)
        _sceHttpFreeInternal(new_list);
    if (der_buf != NULL)
        _sceHttpFreeInternal(der_buf);
free_flash:
    if (flash_buf != NULL)
        _sceHttpFreeInternal(flash_buf);
    if (ret < 0) {
end_err:
        sceHttpsEnd();
    }
    return ret;
}

int sceHttpsEnd(void) {
    int i;
    int ret = 0x80431001;

    if (D_0000E0A4 == 1) {
        if (D_0000E0AC != NULL) {
            for (i = 0; i < D_0000E0A8; i++) {
                if (D_0000E0AC[i] != NULL) {
                    SSLCERT_free(D_0000E0AC[i]);
                }
            }
            _sceHttpFreeInternal(D_0000E0AC);
            D_0000E0AC = NULL;
        }
        if (D_0000E0B0 != NULL) {
            SSLCERT_free(D_0000E0B0);
            D_0000E0B0 = NULL;
        }
        if (D_0000E0B4 != NULL) {
            EVP_PKEY_free(D_0000E0B4);
            D_0000E0B4 = NULL;
        }
        D_0000E0A4 = 0;
        ret = 0;
    }
    return ret;
}

s32 sceHttpsEnableOption(s32 arg0) {
    s32 temp_a1;

    temp_a1 = arg0 & 2;
    if (temp_a1 != 0) {
        D_0000DC20.client_verify = 1;
    }
    if (arg0 & 1) {
        D_0000DC20.server_verify = 1;
    }
    if (temp_a1 != 0) {
        D_0000DC20.client_verify = 1;
    }
    if (arg0 & 4) {
        D_0000DC20.check_name = 1;
    }
    if (arg0 & 8) {
        D_0000DC20.check_not_after = 1;
    }
    if (arg0 & 0x10) {
        D_0000DC20.check_not_before = 1;
    }
    return 0;
}

s32 sceHttpsDisableOption(s32 arg0) {
    s32 temp_a1;

    temp_a1 = arg0 & 2;
    if (temp_a1 != 0) {
        D_0000DC20.client_verify = 0;
    }
    if (arg0 & 1) {
        D_0000DC20.server_verify = 0;
    }
    if (temp_a1 != 0) {
        D_0000DC20.client_verify = 0;
    }
    if (arg0 & 4) {
        D_0000DC20.check_name = 0;
    }
    if (arg0 & 8) {
        D_0000DC20.check_not_after = 0;
    }
    if (arg0 & 0x10) {
        D_0000DC20.check_not_before = 0;
    }
    return 0;
}

int func_0000B2D4(SceHttpConn *con, int sock_id) {
    void *bio;

    if (*(void **)((u8 *)con + 0x40) != NULL) {
        if (SSL_reuse(*(void **)((u8 *)con + 0x40)) == 1)
            return 0;
        SSL_shutdown((s32)*(void **)((u8 *)con + 0x40));
        SSL_clear((s32)*(void **)((u8 *)con + 0x40));
        SSL_set_session((s32)*(void **)((u8 *)con + 0x40), 0);
        SSL_set_bio((s32)*(void **)((u8 *)con + 0x40), 0, 0);
        SSL_free((s32)*(void **)((u8 *)con + 0x40));
        *(void **)((u8 *)con + 0x40) = NULL;
    }
    if (*(void **)((u8 *)con + 0x44) == NULL) {
        *(void **)((u8 *)con + 0x44) = SSL_CTX_new(SSLv3_client_method());
        if (*(void **)((u8 *)con + 0x44) == NULL)
            goto err;
        SSL_CTX_ctrl(*(void **)((u8 *)con + 0x44), 0x20, 0x2000FFFF, NULL);
        SSL_CTX_set_verify(*(void **)((u8 *)con + 0x44), 5, NULL);
        SSL_CTX_set_app_verify_cb(*(void **)((u8 *)con + 0x44), func_0000A094, con);
        SSL_CTX_set_client_cert_cb(*(void **)((u8 *)con + 0x44), func_0000A67C);
        sceSsl_lib_D5ABC603(*(void **)((u8 *)con + 0x44), 1);
    }
    *(void **)((u8 *)con + 0x40) = SSL_new(*(void **)((u8 *)con + 0x44));
    if (*(void **)((u8 *)con + 0x40) == NULL)
        goto err;
    bio = BIO_new_socket(sock_id, 0);
    if (bio == NULL)
        goto err;
    SSL_set_bio((s32)*(void **)((u8 *)con + 0x40), (M2C_UNK)bio, (M2C_UNK)bio);
    SSL_set_connect_state(*(void **)((u8 *)con + 0x40));
    return 0;
err:
    if (*(void **)((u8 *)con + 0x40) != NULL) {
        SSL_shutdown((s32)*(void **)((u8 *)con + 0x40));
        SSL_clear((s32)*(void **)((u8 *)con + 0x40));
        SSL_set_session((s32)*(void **)((u8 *)con + 0x40), 0);
        SSL_set_bio((s32)*(void **)((u8 *)con + 0x40), 0, 0);
        SSL_free((s32)*(void **)((u8 *)con + 0x40));
        *(void **)((u8 *)con + 0x40) = NULL;
    }
    if (*(void **)((u8 *)con + 0x44) != NULL) {
        SSL_CTX_free((s32)*(void **)((u8 *)con + 0x44));
        *(void **)((u8 *)con + 0x44) = NULL;
    }
    return 0x80431075;
}

s32 func_0000B484(u8 *con, s32 arg1, s32 arg2) {
    s32 ret;
    s32 err;

    if (arg2 == 0) {
        ret = SSL_reuse(*(void **)(con + 0x40));
        if (ret == 1)
            return 0;
        return 0x80431075;
    }
    ret = SSL_read(*(void **)(con + 0x40), (void *)arg1, arg2);
    err = SSL_get_error(*(void **)(con + 0x40), ret);
    switch (err) {
    case 1:
    case 2:
    case 3:
        break;
    case 5:
    case 6:
        *(s32 *)(con + 0x148) = 1;
        break;
    default:
        break;
    }
    return ret;
}

void func_000097A4(SceHttpConnObj *obj) {
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = obj->ssl;
    if (temp_v1 != 0) {
        SSL_shutdown(temp_v1);
        SSL_clear(obj->ssl);
        SSL_set_session(obj->ssl, 0);
        SSL_set_bio(obj->ssl, 0, 0);
        SSL_free(obj->ssl);
        obj->ssl = 0;
    }
    temp_v1_2 = obj->bio;
    if (temp_v1_2 != 0) {
        SSL_CTX_free(temp_v1_2);
        obj->bio = 0;
    }
}

s32 func_0000B598(SceHttpConnObj *arg0) {
    s32 var_v0;

    var_v0 = SSL_write(arg0->ssl);
    if (var_v0 < 0) {
        var_v0 = 0x80431075;
    }
    return var_v0;
}

/* decodes the base64 body between the "-----" lines of a PEM text; without `out` only the needed size is returned */
int func_0000B5C4(const char *pem, u8 *out, SceSize *out_len, SceSize out_cap) {
    const char *p;
    const char *end;
    const char *eol;
    const char *cr;
    SceSize total = 0;
    SceSize len;
    int size;
    int ret;
    int decode = out != NULL;

    p = strchr(pem, '-');
    if (p == NULL)
        return 0x80431025;
    p = strchr(p, '\n');
    if (p == NULL)
        return 0x80431025;
    end = strchr(p, '-');
    if (end == NULL)
        return 0x80431025;
    p++;
    while (p < end) {
        eol = strchr(p, '\n');
        if (eol == NULL)
            goto err;
        cr = strchr(p, '\r');
        if (cr != NULL && cr < eol)
            len = eol - p - 1;
        else
            len = eol - p;
        size = len / 4 * 3;
        if (decode == 1) {
            if (total + size > out_cap) {
                ret = 0x80431104;
                goto end;
            }
            ret = sceBase64Decoder(out + total, p, len);
            if (ret < 0)
                goto err;
            size = ret;
        }
        total += size;
        p = eol;
        p++;
    }
    if (out_len != NULL) {
        if (decode == 1)
            *out_len = total;
        else
            *out_len = total + 1;
    }
    return 0;
err:
    ret = 0x80431025;
end:
    return ret;
}

void func_00009CA4(void *name) {
    u8 *oid;
    s32 oidlen;
    u8 *val;
    s32 type;
    s32 len;
    s32 n;
    s32 i;
    s32 j;

    n = SSLCERT_NAME_get_entry_count(name);
    for (i = 0; i < n; i++) {
        if (SSLCERT_NAME_ENTRY_get_info(SSLCERT_NAME_get_entry(name, i), 0, &oid, &oidlen, &val, &type, &len) != 0) {
            SSLCERT_OID_to_string(oid, oidlen, 0);
            for (j = 0; j < len; j++)
                ;
        }
    }
}

int func_00009D54(void *name, const char *host) {
    int count;
    int i;
    int matched = 0;

    count = SSLCERT_NAME_get_entry_count(name);
    for (i = 0; i < count; i++) {
        void *entry = SSLCERT_NAME_get_entry(name, i);
        void *oid;
        int oidLen;
        int type;
        const char *data;
        int dataLen;

        if (SSLCERT_NAME_ENTRY_get_info(entry, 0, &oid, &oidLen, &type, &data, &dataLen) != 0) {
            const char *oidStr = SSLCERT_OID_to_string(oid, oidLen, 0);
            int j;
            if (oidStr == NULL) {
                oidStr = "<UNKNOWN>";
            }
            if (__builtin_expect(strcmp(oidStr, "commonName") == 0, 0)) {
                if ((int)strlen(host) == dataLen && func_0000BED4(data, host, dataLen) == 0) {
                    matched = 1;
                }
            }
            for (j = 0; j < dataLen; j++) {
            }
        }
    }
    return -(matched ^ 1);
}

int func_0000B93C(const char *path, char *buf, SceSize bufSize, SceSize *outSize, int readFile) {
    SceUID fd = 0;
    s64 size;
    int ret;
    SceSize aligned;

    ret = sceIoOpen(path, 1, 0);
    if (ret < 0) {
        return ret;
    }
    fd = ret;
    size = sceIoLseek(fd, 0, 2);
    if (size < 0) {
        ret = (int)size;
        goto close_out;
    }
    aligned = (SceSize)size + 1;
    if (readFile == 1) {
        if (size >= (s64)bufSize) {
            ret = 0x80431022;
            goto close_out;
        }
        ret = (int)sceIoLseek(fd, 0, 0);
        if (ret < 0) {
            goto close_out;
        }
        ret = sceIoRead(fd, buf, (SceSize)size);
        buf[(SceSize)size] = '\0';
        if (ret < 0) {
            goto close_out;
        }
    }
    aligned += (4 - (aligned & 3)) & 3;
    if (outSize != NULL) {
        *outSize = aligned;
    }
close_out:
    if (fd != 0) {
        sceIoClose(fd);
    }
    return ret;
}

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif
