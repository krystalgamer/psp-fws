/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "libhttp_decls.h"

#if FW_VERSION >= 150 && FW_VERSION < 201
/* 1.50: the cache part of SceHttpGlobals lives at 0xF590, the md5 table at 0xF1BC */
typedef struct {
    s32 cache_inited;
    s32 unk0C;
    u32 cache_size;
    s32 cache_used;
    struct SceHttpCacheEntry *cache_list;
} SceHttpCacheState;
/* volatile: every access loads the full address instead of folding the offset */
#define HTTP_G_CACHE (*(volatile SceHttpCacheState *)&D_0000F590)
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline SceHttpConn *reqConn(SceHttpReq *req) {
    if (req->redirect_con != NULL)
        return req->redirect_con;
    return req->connection;
}

int func_0000851C(SceHttpReq *req, u8 *buf, SceSize len, int flag) {
    SceSize size = len;
    SceSize n;
    int ret = 0;
    int total = 0;
    SceHttpConn *conn;

    if (req->status != 3)
        return 0;
    conn = reqConn(req);
    while (size != 0 && req->status == 3) {
        if (req->unk48 == 0) {
            ret = func_00008944(req, &req->unk48, flag);
            if (ret < 0)
                goto err;
            if (req->unk48 == 0) {
                ret = func_00008E24(req, flag);
                if (ret < 0)
                    goto err;
                if (req->res.unk10 == 1)
                    func_0000A64C(conn);
                req->res.chunked = 0;
                req->status = 4;
                continue;
            }
        }
#if FW_VERSION >= 151
        n = (size < (SceSize)req->unk48) ? size : req->unk48;
#else
        n = size;
        if (size >= (SceSize)req->unk48)
            n = req->unk48;
#endif
        ret = func_000086B4(req, buf + total, n, flag);
        if (ret < 0)
            goto err;
        total += ret;
        size -= ret;
        req->unk48 -= ret;
        if (req->unk48 == 0) {
            ret = func_0000AF68(req, flag);
            if (ret < 0)
                goto err;
        }
    }
    return total;
err:
    req->res.chunked = 0;
    req->unk48 = 0;
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_000086B4(SceHttpReq *req, void *buf, SceSize len, int flags) {
    SceSize total = 0;
    int ret = 0;
    int done = 0;
    SceHttpConn *con;
    struct _SceHttpRecvBuf *rb;

    if (req == NULL) {
        ret = 0x804311FE;
        goto out;
    }
    if (req->status == 5) {
        goto out;
    }
    if (req->status == 6) {
        ret = 0x80431063;
        goto out;
    }
    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else if (req->connection != NULL) {
        con = req->connection;
    } else {
        ret = 0x804311FE;
        goto out;
    }
    rb = &con->recv_buf;
    while (total != len) {
        SceSize avail;
        SceSize want;
        SceSize n;
        void *src;

        if (done == 1) {
            ret = total;
            goto out;
        }
        if (req->status == 5) {
            ret = total;
            goto out;
        }
        if (rb->data_tail == rb->current) {
            s32 r;
            if (con->status != 3) {
                ret = 0x80431070;
                goto out;
            }
            r = func_00008AB8(con, rb->byte_array, rb->size, flags);
            if (r == (s32)0x80431075) {
                func_0000B560(con, req);
                func_0000A64C(con);
                req->status = 5;
                goto out;
            }
            if (r < 0) {
                s32 err = sceNetInetGetErrno();
                req->network_errno = err;
                con->network_errno = err;
                ret = (req->network_errno == 11) ? 0x80431068 : 0x80431063;
                func_0000A64C(con);
                req->status = 6;
                goto out;
            }
            if (r == 0) {
                rb->exhaust = 1;
                func_0000A64C(con);
                if (req->status == 2 || req->status == 3) {
                    req->status = 5;
                }
            } else {
                rb->current = 0;
                rb->data_tail = r;
                if ((SceSize)r != rb->size) {
                    done = 1;
                }
            }
        }
        avail = rb->data_tail - rb->current;
        want = len - total;
        if (avail < want) {
            total += avail;
            n = avail;
        } else {
            total = len;
            n = want;
        }
        src = (u8 *)rb->byte_array + rb->current;
        memcpy(buf, src, n);
        if (req->tmpl.cache == 1 && req->cache_entry != NULL) {
            memcpy((u8 *)req->cache_entry->buf1C + req->cache_entry->unk14, src, n);
            req->cache_entry->unk14 += n;
        }
        buf = (u8 *)buf + n;
        rb->current += n;
    }
    return total;
out:
    return ret;
}

#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/libhttp_api", func_000086B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libhttp_api", func_00008944);

s32 func_00008AB8(SceHttpConnObj *arg0, void * arg1, u32 arg2, s32 arg3) {
    if (arg0->state != 1) {
        return sceNetInetRecv(arg0->sockOrFlag, arg1, arg2, arg3);
    }
    return func_00005004((s32) arg0, (s32) arg1, (s32) arg2);
}

int func_00008AF4(SceHttpConn *connection) {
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
    ret = func_0000CDF0(2, hostname, &connection->sin.sin_addr);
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

INCLUDE_ASM("nonmatchings/libhttp_api", func_00008C5C);

s32 func_00008E24(SceHttpReq *req, s32 flags) {
    s32 ret;

    ret = func_0000AF68(req, flags);
loop:
    if (ret != 2) {
        ret = func_0000AF68(req, flags);
        if (ret >= 0) {
            goto loop;
        }
        return ret;
    }
    return 0;
}

int GetProxyInfoFromSystem(SceHttpTmpl *tmpl) {
    union SceNetApctlInfo info;
    int ret;

    ret = sceNetApctlGetInfo(13, &info);
    if (ret < 0) {
        goto end;
    }
    if (info.http_proxy_flag != 1) {
        tmpl->proxy_status = 0;
        goto end;
    }
    tmpl->proxy_status = info.http_proxy_flag;
    ret = sceNetApctlGetInfo(15, &info);
    if (ret < 0) {
        goto end;
    }
    tmpl->proxy_port = info.http_proxy_port;
    ret = sceNetApctlGetInfo(14, &info);
    if (ret < 0) {
        goto end;
    }
    if (tmpl->proxy_host != NULL) {
        if (func_0000BC98(tmpl->proxy_host, info.http_proxy_server) == 0) {
            goto end;
        }
        _sceHttpFreeInternal(tmpl->proxy_host);
    }
    tmpl->proxy_host = _sceHttpMallocInternal(func_0000BE38(info.http_proxy_server) + 1);
    if (tmpl->proxy_host == NULL) {
        ret = 0x80431022;
        goto end;
    }
    func_0000C0DC(tmpl->proxy_host, info.http_proxy_server);
end:
    return ret;
}

void func_00008F68(SceHttpConnObj *arg0, void * arg1, u32 arg2, s32 arg3) {
    if (arg0->state != 1) {
        sceNetInetSend(arg0->sockOrFlag, arg1, arg2, arg3);
    } else {
        func_000050DC((s32) arg0);
    }
}

s32 func_00008FA4(void *conn) {
    u8 buf[16];

    return func_00008AB8(conn, buf, 0, 0) == 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int ConnectNonblock(int sock_id, const struct SceNetInetSockaddrIn *sin_addr, int usec) {
    SceNetInetFdSet rset;
    SceNetInetFdSet wset;
    struct SceNetInetTimeval tv;
    int err;
    int optlen;
    int ret;
    u32 i;
    u8 *p;

    ret = sceNetInetConnect(sock_id, sin_addr, sizeof(*sin_addr));
    if (ret < 0) {
        if (sceNetInetGetErrno() != 0x77)
            return 0x80431063;
    }
    if (ret != 0) {
        p = (u8 *)&rset;
        for (i = 0; i < sizeof(rset); i++)
            *p++ = 0;
        rset.fds_bits[(u32)sock_id >> 5] |= 1 << (sock_id & 31);
        wset = rset;
        tv.tv_sec = usec / 1000000;
        tv.tv_usec = usec % 1000000;
        ret = sceNetInetSelect(sock_id + 1, &rset, &wset, NULL, usec ? &tv : NULL);
        if (ret == 0) {
            sceNetInetClose(sock_id);
            return 0x80431068;
        }
        if ((rset.fds_bits[(u32)sock_id >> 5] & (1 << (sock_id & 31))) ||
            (wset.fds_bits[(u32)sock_id >> 5] & (1 << (sock_id & 31)))) {
            optlen = sizeof(err);
            ret = sceNetInetGetsockopt(sock_id, 0xFFFF, 0x1007, &err, &optlen);
            if (err != 0 || ret < 0)
                return 0x80431068;
        } else {
            return 0x80431063;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 CreateRequest(int, int, const unsigned char *, const unsigned char *, const unsigned char *, SceULong64, const unsigned char *, const unsigned char *, const unsigned char *);

int func_000091B0(int connection_id, int method, const unsigned char *url, SceULong64 content_length) {
    SceSize size = 0;
    SceUriElement100 elem = {0};
    void *buf;
    int ret = 0x80431001;

    if (func_00008510() != 1) {
        goto end;
    }
    ret = sceUriParse(NULL, url, NULL, &size, 0);
    if (ret < 0) {
        goto end;
    }
    buf = _sceHttpMallocInternal(size);
    if (buf == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    sceUriParse(&elem, url, buf, NULL, size);
    ret = CreateRequest(connection_id, method, (const unsigned char *)elem.path, (const unsigned char *)elem.query,
                        (const unsigned char *)elem.fragment, content_length, (const unsigned char *)elem.username,
                        (const unsigned char *)elem.password, (const unsigned char *)elem.hostname);
fail:
    if (buf != NULL) {
        _sceHttpFreeInternal(buf);
    }
end:
    return ret;
}

int func_00009300(int request_id) {
    SceHttpReq *req;
    SceHttpReq *next_req;
    SceHttpReq *prev_req;
    int ret = 0x80431001;
    int close_conn = 0;
    SceHttpConn *conn = NULL;
    s32 state;

    if (HTTP_STATE() != 1)
        goto end;
    if (request_id == 0x02000000) {
        ret = 0x80431100;
        goto end;
    }

    state = sceKernelSuspendDispatchThread();
    ret = func_00009638(request_id, &req);
    if (req == NULL) {
        ret = 0x80431100;
    } else if (req->reference_counter != 1) {
        ret = 0x80431067;
    } else {
        if (req->pre != NULL)
            req->pre->next = req->next;
        if (req->next != NULL)
            req->next->pre = req->pre;
        if (req->status != 0 && req->status != 4 && req->status != 6 && req->status != 7)
            close_conn = 1;
        if (req->redirect_con != NULL)
            conn = req->redirect_con;
        else
            conn = req->connection;
        if (conn->pipeline_counter != 0 && conn->pipeline_current_id == req->id) {
            conn->pipeline_counter = 0;
            conn->pipeline_current_id = 0;
            conn->unk14 = 0;
            close_conn = 1;
            if (req->pipeline_next != 0) {
                func_00009638(req->pipeline_next, &next_req);
                while (next_req != NULL) {
                    next_req->unk24 = 0;
                    next_req->reference_counter--;
                    next_req->status = 7;
                    func_00009638(next_req->pipeline_next, &next_req);
                }
            }
        } else if (conn->pipeline_counter != 0) {
            if (req->unk24 != 0) {
                func_00009638(req->unk24, &prev_req);
                if (prev_req != NULL) {
                    prev_req->unk4C = 1;
                    prev_req->reference_counter--;
                }
            }
            if (req->pipeline_next != 0) {
                func_00009638(req->pipeline_next, &next_req);
                while (next_req != NULL) {
                    next_req->unk24 = 0;
                    next_req->reference_counter--;
                    next_req->status = 7;
                    func_00009638(next_req->pipeline_next, &next_req);
                }
            }
        }
    }
    func_0000CD64(state);

    if (close_conn == 1 && conn != NULL)
        func_0000A64C(conn);
    if (ret < 0)
        goto end;

    if (req->path != NULL) {
        _sceHttpFreeInternal(req->path);
        req->path = NULL;
    }
    if (req->query != NULL) {
        _sceHttpFreeInternal(req->query);
        req->query = NULL;
    }
    if (req->fragment != NULL) {
        _sceHttpFreeInternal(req->fragment);
        req->fragment = NULL;
    }
    if (req->res_header_buf != NULL)
        _sceHttpFreeInternal(req->res_header_buf);
    if (req->header_clone_buf != NULL)
        _sceHttpFreeInternal(req->header_clone_buf);
    if (req->cache_key != NULL)
        _sceHttpFreeInternal(req->cache_key);
    func_0000AAAC(&req->tmpl);
    req->connection->reference_counter--;
    _sceHttpFreeInternal(req);
end:
    return ret;
}

int func_00009638(int target_id, SceHttpReq **dst) {
    SceHttpReq *p = &D_0000F200;
    int ret = 0;
    int intr;

    *dst = NULL;
    if (target_id == 0) {
        ret = 0x80431100;
        goto end;
    }
    intr = sceKernelSuspendDispatchThread();
    while (p != NULL) {
        if (p->id == target_id) {
            *dst = p;
            p->reference_counter++;
            ret = 0;
            break;
        }
        if (p->id > target_id) {
            *dst = NULL;
            ret = 0x80431100;
            break;
        }
        p = p->next;
    }
    func_0000CD64(intr);
    if (p == NULL) {
        ret = 0x80431100;
    }
end:
    return ret;
}

int InsertNewHttpReq(SceHttpReq *new_request) {
    SceHttpReq *p = &D_0000F200;
    SceHttpReq *q;
    int ret;
    int intr;

    intr = sceKernelSuspendDispatchThread();
    while (p->next != NULL) {
        if (p->next->id != p->id + 1) {
            break;
        }
        p = p->next;
    }
    ret = 0x80431060;
    if (p->id <= 0x2FFFFFF) {
        ret = p->id + 1;
        new_request->id = ret;
        new_request->next = p->next;
        new_request->pre = p;
        if (p->next != NULL) {
            p->next->pre = new_request;
        }
        p->next = new_request;
    }
    func_0000CD64(intr);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
char *func_000041A8(SceHttpReq *req) {
    SceUriElement100 elem;
    char schemeHttp[] = "http";
    char schemeHttps[] = "https";
    SceSize required;
    SceHttpConn *conn;
    char *url;

    memset(&elem, 0, sizeof(elem));
    if (req->redirect_con != NULL) {
        conn = req->redirect_con;
    } else {
        conn = req->connection;
    }
    if (conn->protocol == 0) {
        elem.scheme = schemeHttp;
    } else {
        elem.scheme = schemeHttps;
    }
    elem.hostname = conn->hostname;
    elem.port = conn->port;
    elem.path = req->path;
    elem.query = req->query;
    elem.fragment = req->fragment;
    if (sceUriBuild(NULL, &required, 0, &elem, 0xFFFF) < 0) {
        return NULL;
    }
    url = _sceHttpMallocInternal(required);
    if (url == NULL) {
        goto fail;
    }
    if (sceUriBuild(url, NULL, required, &elem, 0xFFFF) < 0) {
        _sceHttpFreeInternal(url);
    fail:
        return NULL;
    }
    return url;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000098F0(void) {
    memset(&D_0000F200, 0, sizeof(SceHttpReq));
    D_0000F200.id = 0x2000000;
}

int func_0000992C(int connection_id, int method, const unsigned char *path, SceULong64 content_length) {
    int ret = 0x80431001;
    if (HTTP_STATE() == 1) {
        ret = CreateRequest(connection_id, method, path, NULL, NULL, content_length, NULL, NULL, NULL);
    }
    return ret;
}

#if FW_VERSION < 152
int CreateRequest(int connection_id, int method, const unsigned char *path,
                  const unsigned char *query, const unsigned char *fragment,
                  SceULong64 content_length, const unsigned char *username,
                  const unsigned char *password, const unsigned char *hostname) {
    SceHttpConn *con = NULL;
    _SceHttpReqHeaderList *hdr = NULL;
    char *path_copy = NULL;
    char *query_copy = NULL;
    char *frag_copy = NULL;
    char *user_copy = NULL;
    char *pass_copy = NULL;
    SceHttpReq *req = NULL;
    int state;
    int ret;
    SceUriElement100 elem = {0};

    path_copy = _sceHttpMallocInternal(func_0000BE38((const char *)path) + 1);
    if (path_copy == NULL) {
        ret = 0x80431022;
        goto err_strs;
    }
    func_0000C0DC(path_copy, (const char *)path);

    if (query != NULL) {
        query_copy = _sceHttpMallocInternal(func_0000BE38((const char *)query) + 1);
        if (query_copy == NULL) {
            ret = 0x80431022;
            goto err_strs;
        }
        func_0000C0DC(query_copy, (const char *)query);
    }

    if (fragment != NULL) {
        frag_copy = _sceHttpMallocInternal(func_0000BE38((const char *)fragment) + 1);
        if (frag_copy == NULL) {
            ret = 0x80431022;
            goto err_strs;
        }
        func_0000C0DC(frag_copy, (const char *)fragment);
    }

    if (username != NULL) {
        user_copy = _sceHttpMallocInternal(func_0000BE38((const char *)username) + 1);
        if (user_copy == NULL) {
            ret = 0x80431022;
            goto err_strs;
        }
        func_0000C0DC(user_copy, (const char *)username);
    }

    if (password != NULL) {
        pass_copy = _sceHttpMallocInternal(func_0000BE38((const char *)password) + 1);
        if (pass_copy == NULL) {
            ret = 0x80431022;
            goto err_strs;
        }
        func_0000C0DC(pass_copy, (const char *)password);
    }

    req = _sceHttpMallocInternal(sizeof(SceHttpReq));
    if (req == NULL) {
        ret = 0x80431022;
        goto err_req;
    }
    func_0000BBCC(req, 0, sizeof(SceHttpReq));

    state = sceKernelSuspendDispatchThread();
    ret = GetHttpConnection(connection_id, &con);
    if (con != NULL) {
        req->connection = con;
        ret = CopyHttpTmpl(&con->tmpl, &req->tmpl);
    }
    func_0000CD64(state);
    if (ret < 0) {
        goto err_req;
    }

    if (hostname != NULL && func_0000BC98(con->hostname, (const char *)hostname) != 0) {
        ret = CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"Host", hostname);
    } else {
        ret = CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"Host", (const SceUChar8 *)con->hostname);
    }
    if (ret < 0) {
        goto err_req;
    }

    {
        _SceHttpReqHeaderList *p = req->tmpl.header_list;
        _SceHttpReqHeaderList *last = NULL;
        while (p != NULL) {
            last = p;
            p = p->next;
        }
        if (last == NULL) {
            req->tmpl.header_list = hdr;
        } else {
            last->next = hdr;
        }
    }

    req->status = 0;
    req->unk14 = method;
    req->path = path_copy;
    req->query = query_copy;
    req->fragment = frag_copy;

    if ((username != NULL && ((const char *)username)[0] == '\0') ||
        (password != NULL && ((const char *)password)[0] == '\0')) {
        if (req->tmpl.username != NULL) {
            _sceHttpFreeInternal(req->tmpl.username);
        }
        if (req->tmpl.password != NULL) {
            _sceHttpFreeInternal(req->tmpl.password);
        }
        req->tmpl.username = user_copy;
        req->tmpl.password = pass_copy;
    }

    req->body_remaining = content_length;
    req->res_header_buf = _sceHttpMallocInternal(req->tmpl.unk24);
    if (req->res_header_buf == NULL) {
        ret = 0x80431022;
        con->reference_counter--;
        goto err_req;
    }
    func_0000BBCC(req->res_header_buf, 0, req->tmpl.unk24);

    ret = InsertNewHttpReq(req);
    if (ret < 0) {
        goto err_req;
    }
    req->cache_key = func_000041A8(req);
    return ret;

err_req:
    if (req != NULL) {
        if (req->res_header_buf != NULL) {
            _sceHttpFreeInternal(req->res_header_buf);
        }
        FreeHttpHederList(req->tmpl.header_list);
        _sceHttpFreeInternal(req);
    }
err_strs:
    if (path_copy != NULL) {
        _sceHttpFreeInternal(path_copy);
    }
    if (query_copy != NULL) {
        _sceHttpFreeInternal(query_copy);
    }
    if (frag_copy != NULL) {
        _sceHttpFreeInternal(frag_copy);
    }
    if (user_copy != NULL) {
        _sceHttpFreeInternal(user_copy);
    }
    if (pass_copy != NULL) {
        _sceHttpFreeInternal(pass_copy);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libhttp_api", CreateRequest);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
int func_00009E08(int template_id, const unsigned char *server_name, const unsigned char *scheme, const char *username,
                  const char *password, unsigned short port, int keepalive, int option, SceHttpReq *req) {
    int ret;
    unsigned char *name = NULL;
    SceSize len;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto out;
    }
    if (option == 0) {
        if (server_name == NULL) {
            ret = 0x804311FE;
            goto out;
        }
        len = strlen((const char *)server_name) + 1;
        name = _sceHttpMallocInternal(len);
        if (name == NULL) {
            ret = 0x80431022;
            goto fail;
        }
        memcpy(name, server_name, len);
    }
    ret = func_0000A0A0(template_id, name, scheme, username, password, port, keepalive, option, req);
    if (ret >= 0)
        goto out;
fail:
    if (name != NULL) {
        _sceHttpFreeInternal(name);
    }
out:
    return ret;
}
#endif

#if FW_VERSION == 152
int func_00009E08(int template_id, const unsigned char *server_name, const unsigned char *scheme, const char *username,
                  const char *password, unsigned short port, int keepalive, int option, SceHttpReq *req) {
    int ret;
    SceSize len;
    unsigned char *name = NULL;

    ret = 0x80431001;
    if (func_00008510() != 1)
        goto out;
    ret = 0x804311FE;
    if (server_name == NULL)
        goto out;
    len = strlen((const char *)server_name) + 1;
    name = _sceHttpMallocInternal(len);
    if (name == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    memcpy(name, server_name, len);
    ret = func_0000A0A0(template_id, name, scheme, username, password, port, keepalive, option, req);
fail:
    if (ret < 0) {
        if (name != NULL)
            _sceHttpFreeInternal(name);
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int CreateConnectionWithUrl(int template_id, const unsigned char *uri, int keepalive, int option, SceHttpReq *req) {
    int ret;
    SceSize size = 0;
    SceUriElement100 elem = {0};
    unsigned char *host = NULL;
    unsigned char *buf = NULL;
    SceSize len;

    ret = sceUriParse(NULL, uri, NULL, &size, 0);
    if (ret < 0)
        return ret;
    buf = _sceHttpMallocInternal(size);
    if (buf == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    sceUriParse(&elem, uri, buf, NULL, size);
    if (elem.hostname != NULL) {
        len = strlen(elem.hostname) + 1;
        host = _sceHttpMallocInternal(len);
        if (host == NULL) {
            ret = 0x80431022;
            goto fail;
        }
        memcpy(host, elem.hostname, len);
    }
    ret = func_0000A0A0(template_id, host, (const unsigned char *)elem.scheme, elem.username, elem.password, elem.port, keepalive, option, req);
    if (ret < 0)
        goto fail;
    if (buf != NULL)
        _sceHttpFreeInternal(buf);
    return ret;
fail:
    if (buf != NULL)
        _sceHttpFreeInternal(buf);
    return ret;
}

int func_0000A0A0(int template_id, unsigned char *server_name, const unsigned char *scheme, const char *username, const char *password, unsigned short port, int keepalive, int option, SceHttpReq *req) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    struct _SceHttpRecvBuf *rb;
    int ret;
    int intr;
    unsigned char *user = NULL;
    unsigned char *pass = NULL;
    SceSize len;

    ret = func_0000B068(scheme);
    if (ret < 0) {
        return ret;
    }
    con = _sceHttpMallocInternal(sizeof(SceHttpConn));
    if (con == NULL) {
        goto nomem;
    }
    memset(con, 0, sizeof(SceHttpConn));
    rb = &con->recv_buf;
    rb->byte_array = _sceHttpMallocInternal(1500);
    if (rb->byte_array == NULL) {
    nomem:
        ret = 0x80431022;
        goto fail;
    }
    rb->size = 1500;
    memset(rb->byte_array, 0, con->recv_buf.size);
    con->hostname = server_name;
    con->port = port;
    con->protocol = ret;
    con->status = 0;
    if (option == 1 || option == 2) {
        if (req->connection->redirect_list != NULL) {
            con->redirect_list = req->connection->redirect_list;
        }
        req->connection->redirect_list = con;
        req->redirect_con = con;
        ret = CopyHttpTmpl(&req->connection->tmpl, &con->tmpl);
    } else {
        if (username != NULL) {
            len = strlen(username) + 1;
            user = _sceHttpMallocInternal(len);
            if (user == NULL) {
                ret = 0x80431022;
                goto fail;
            }
            memcpy(user, username, len);
        }
        if (password != NULL) {
            len = strlen(password) + 1;
            pass = _sceHttpMallocInternal(len);
            if (pass == NULL) {
                ret = 0x80431022;
                goto fail;
            }
            memcpy(pass, password, len);
        }
        intr = sceKernelSuspendDispatchThread();
        ret = func_0000AB3C(template_id, &tmpl);
        if (tmpl != NULL) {
            ret = CopyHttpTmpl(tmpl, &con->tmpl);
            tmpl->reference_counter--;
        }
        func_0000CD64(intr);
    }
    if (ret < 0) {
        goto fail;
    }
    if (user != NULL || pass != NULL) {
        if (con->tmpl.username != NULL) {
            _sceHttpFreeInternal(con->tmpl.username);
        }
        if (con->tmpl.password != NULL) {
            _sceHttpFreeInternal(con->tmpl.password);
        }
        con->tmpl.username = (char *)user;
        con->tmpl.password = (char *)pass;
    }
    con->tmpl.keep_alive = keepalive;
#if FW_VERSION >= 152
    if (option == 1 || option == 2)
        return ret;
#endif
    ret = func_0000A4C0(con);
    if (ret >= 0) {
        return ret;
    }

fail:
    if (con != NULL) {
        if (con->recv_buf.byte_array != NULL) {
            _sceHttpFreeInternal(con->recv_buf.byte_array);
        }
        _sceHttpFreeInternal(con);
    }
    if (user != NULL)
        _sceHttpFreeInternal(user);
    if (pass != NULL)
        _sceHttpFreeInternal(pass);
    return ret;
}

void func_0000A64C(SceHttpConn *con);

int func_0000A370(int connection_id) {
    SceHttpConn *con;
    SceHttpConn *p;
    int ret;
    int intr;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto out;
    }
    if (connection_id == 0x1000000) {
        ret = 0x80431100;
        goto out;
    }
    intr = sceKernelSuspendDispatchThread();
    ret = GetHttpConnection(connection_id, &con);
    if (con != NULL) {
        if (con->reference_counter != 1) {
            con->reference_counter--;
            ret = 0x80431067;
        } else {
            if (con->pre != NULL) {
                con->pre->next = con->next;
            }
            if (con->next != NULL) {
                con->next->pre = con->pre;
            }
        }
    } else {
        ret = 0x80431100;
    }
    func_0000CD64(intr);
    if (ret < 0)
        goto out;
    p = con;
    while (p != NULL) {
        con = p;
        if (con->hostname != NULL) {
            _sceHttpFreeInternal(con->hostname);
            con->hostname = NULL;
        }
        func_0000AAAC(&con->tmpl);
        func_0000A64C(con);
        _sceHttpFreeInternal(con->recv_buf.byte_array);
        p = con->redirect_list;
        _sceHttpFreeInternal(con);
    }
out:
    return ret;
}

int func_0000A4C0(SceHttpConn *new_connection) {
    SceHttpConn *p = &D_0000F3A8;
    SceHttpConn *q;
    int ret;
    int intr;

    intr = sceKernelSuspendDispatchThread();
    while (p->next != NULL) {
        if (p->next->id != p->id + 1) {
            break;
        }
        p = p->next;
    }
    ret = 0x80431060;
    if (p->id <= 0x1FFFFFF) {
        ret = p->id + 1;
        new_connection->id = ret;
        new_connection->next = p->next;
        new_connection->pre = p;
        if (p->next != NULL) {
            p->next->pre = new_connection;
        }
        p->next = new_connection;
    }
    func_0000CD64(intr);
    return ret;
}

int GetHttpConnection(int target_id, SceHttpConn **dst) {
    SceHttpConn *p = &D_0000F3A8;
    int ret = 0;
    int intr;

    *dst = NULL;
    if (target_id == 0) {
        ret = 0x80431100;
        goto end;
    }
    intr = sceKernelSuspendDispatchThread();
    while (p != NULL) {
        if (p->id == target_id) {
            *dst = p;
            p->reference_counter++;
            ret = 0;
            break;
        }
        if (p->id > target_id) {
            *dst = NULL;
            ret = 0x80431100;
            break;
        }
        p = p->next;
    }
    func_0000CD64(intr);
    if (p == NULL) {
        ret = 0x80431100;
    }
end:
    return ret;
}

void func_0000A64C(SceHttpConn *con) {
    SceHttpReq *req;
    int intr;

    intr = sceKernelSuspendDispatchThread();
    con->status = 6;
    if (con->pipeline_counter >= 2) {
        func_00009638(con->pipeline_current_id, &req);
        while (req != NULL) {
            req->unk24 = 0;
            req->reference_counter--;
            req->status = 7;
            func_00009638(req->pipeline_next, &req);
        }
    }
    func_0000CD64(intr);
    if (con->protocol == 1) {
        func_000097A4(con);
    }
    sceNetInetClose(con->sock_id);
    memset(con->recv_buf.byte_array, 0, con->recv_buf.size);
    con->recv_buf.current = 0;
    con->recv_buf.data_tail = 0;
    con->recv_buf.exhaust = 0;
    con->pipeline_counter = 0;
    con->will_close = 0;
    con->status = 0;
}

void func_0000A73C(void) {
    memset(&D_0000F3A8, 0, sizeof(SceHttpConn));
    D_0000F3A8.id = 0x1000000;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
int func_0000A774(const unsigned char *user_agent, int http_ver, int netcnf) {
    _SceHttpReqHeaderList *h = NULL;
    _SceHttpReqHeaderList *last = NULL;
    SceHttpTmpl *tmpl;
    int ret = 0x80431001;

    if (HTTP_STATE() != 1) {
        goto out;
    }
    tmpl = _sceHttpMallocInternal(sizeof(SceHttpTmpl));
    if (tmpl == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    func_0000BBCC(tmpl, 0, sizeof(SceHttpTmpl));
    if (user_agent != NULL) {
        ret = CreateHttpExtraHeader(&h, (const SceUChar8 *)"User-Agent", user_agent);
        if (ret < 0) {
            goto fail;
        }
        if (tmpl->header_list == NULL) {
            tmpl->header_list = h;
            last = h;
        } else {
            last->next = h;
            last = h;
        }
    }
    ret = CreateHttpExtraHeader(&h, (const SceUChar8 *)"Accept", (const SceUChar8 *)"*/*;q=0.01");
    if (ret < 0) {
        goto fail;
    }
    if (tmpl->header_list == NULL) {
        tmpl->header_list = h;
        last = h;
    } else {
        last->next = h;
        last = h;
    }
    ret = CreateHttpExtraHeader(&h, (const SceUChar8 *)"Accept-Encoding", (const SceUChar8 *)"");
    if (ret < 0) {
        goto fail;
    }
    if (tmpl->header_list == NULL) {
        tmpl->header_list = h;
        last = h;
    } else {
        last->next = h;
        last = h;
    }
    ret = CreateHttpExtraHeader(&h, (const SceUChar8 *)"Accept-Charset", (const SceUChar8 *)"iso-8859-1;q=0.01");
    if (ret < 0) {
        goto fail;
    }
    if (tmpl->header_list == NULL) {
        tmpl->header_list = h;
        last = h;
    } else {
        last->next = h;
        last = h;
    }
    for (last = tmpl->header_list; last != NULL; last = last->next) {
    }
    ret = 0x8043106A;
    if ((u32)http_ver >= 2) {
        goto fail;
    }
    tmpl->http_ver = http_ver;
    tmpl->use_netcnf = netcnf;
    tmpl->resolver_timeo = 3000000;
    tmpl->resolver_retry = 10;
    tmpl->unk24 = 1500;
    tmpl->unk28 = 6;
    tmpl->unk2C = 6;
    tmpl->redirect = 1;
    tmpl->cache = 0;
    tmpl->cookie = 1;
    tmpl->auth = 1;
    return func_0000AC04(tmpl);

fail:
    if (tmpl != NULL) {
        FreeHttpHederList(tmpl->header_list);
        _sceHttpFreeInternal(tmpl);
    }
out:
    return ret;
}
#endif

#if FW_VERSION == 152
int func_0000A774(const unsigned char *user_agent, int http_ver, int netcnf) {
    _SceHttpReqHeaderList *h = NULL;
    _SceHttpReqHeaderList *last = NULL;
    SceHttpTmpl *tmpl;
    int ret = 0x80431001;

    if (HTTP_STATE() != 1) {
        goto out;
    }
    tmpl = _sceHttpMallocInternal(sizeof(SceHttpTmpl));
    if (tmpl == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    func_0000BBCC(tmpl, 0, sizeof(SceHttpTmpl));
    if (user_agent != NULL) {
        ret = CreateHttpExtraHeader(&h, (const SceUChar8 *)"User-Agent", user_agent);
        if (ret < 0) {
            goto fail;
        }
        if (tmpl->header_list == NULL) {
            tmpl->header_list = h;
            last = h;
        } else {
            last->next = h;
            last = h;
        }
    }
    ret = CreateHttpExtraHeader(&h, (const SceUChar8 *)"Accept", (const SceUChar8 *)"*/*;q=0.01");
    if (ret < 0) {
        goto fail;
    }
    if (tmpl->header_list == NULL) {
        tmpl->header_list = h;
        last = h;
    } else {
        last->next = h;
        last = h;
    }
    ret = CreateHttpExtraHeader(&h, (const SceUChar8 *)"Accept-Encoding", (const SceUChar8 *)"");
    if (ret < 0) {
        goto fail;
    }
    if (tmpl->header_list == NULL) {
        tmpl->header_list = h;
        last = h;
    } else {
        last->next = h;
        last = h;
    }
    ret = CreateHttpExtraHeader(&h, (const SceUChar8 *)"Accept-Charset", (const SceUChar8 *)"iso-8859-1;q=0.01");
    if (ret < 0) {
        goto fail;
    }
    if (tmpl->header_list == NULL) {
        tmpl->header_list = h;
        last = h;
    } else {
        last->next = h;
        last = h;
    }
    for (last = tmpl->header_list; last != NULL; last = last->next) {
    }
    ret = 0x8043106A;
    if ((u32)http_ver >= 2) {
        goto fail;
    }
    tmpl->http_ver = http_ver;
    tmpl->use_netcnf = netcnf;
    tmpl->resolver_timeo = 3000000;
    tmpl->resolver_retry = 10;
    tmpl->unk24 = 5000;
    tmpl->unk28 = 6;
    tmpl->unk2C = 6;
    tmpl->redirect = 1;
    tmpl->cache = 0;
    tmpl->cookie = 1;
    tmpl->auth = 1;
    return func_0000AC04(tmpl);

fail:
    if (tmpl != NULL) {
        FreeHttpHederList(tmpl->header_list);
        _sceHttpFreeInternal(tmpl);
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_0000A9B0(int tmpl_id) {
    SceHttpTmpl *tmpl;
    int ret;
    int intr;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto out;
    }
    if (tmpl_id == 0) {
        ret = 0x80431100;
        goto out;
    }
    intr = sceKernelSuspendDispatchThread();
    ret = func_0000AB3C(tmpl_id, &tmpl);
    if (tmpl == NULL) {
        ret = 0x80431100;
    } else if (tmpl->reference_counter != 1) {
        tmpl->reference_counter--;
        ret = 0x80431067;
    } else {
        if (tmpl->pre != NULL) {
            tmpl->pre->next = tmpl->next;
        }
        if (tmpl->next != NULL) {
            tmpl->next->pre = tmpl->pre;
        }
    }
    func_0000CD64(intr);
    if (ret < 0)
        goto end;
    func_0000AAAC(tmpl);
    _sceHttpFreeInternal(tmpl);
end:
    return ret;
out:
    return ret;
}

void func_0000AAAC(SceHttpConnObj *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = arg0->unk64;
    if (temp_v1 != 0) {
        FreeHttpHederList(temp_v1);
        arg0->unk64 = 0;
    }
    temp_v1_2 = arg0->unk30;
    if (temp_v1_2 != 0) {
        _sceHttpFreeInternal(temp_v1_2);
        arg0->unk30 = 0;
    }
    temp_a1 = arg0->unk34;
    if (temp_a1 != 0) {
        _sceHttpFreeInternal(temp_a1);
        arg0->unk34 = 0;
    }
    temp_a2 = arg0->unk38;
    if (temp_a2 != 0) {
        _sceHttpFreeInternal(temp_a2);
        arg0->unk38 = 0;
    }
}

int func_0000AB3C(int target_id, SceHttpTmpl **dst) {
    SceHttpTmpl *p = &D_0000F50C;
    int ret = 0;
    int intr;

    *dst = NULL;
    if (target_id == 0) {
        ret = 0x80431100;
        goto end;
    }
    intr = sceKernelSuspendDispatchThread();
    while (p != NULL) {
        if (p->id == target_id) {
            *dst = p;
            p->reference_counter++;
            ret = 0;
            break;
        }
        if (p->id > target_id) {
            *dst = NULL;
            ret = 0x80431100;
            break;
        }
        p = p->next;
    }
    func_0000CD64(intr);
    if (p == NULL) {
        *dst = NULL;
        ret = 0x80431100;
    }
end:
    return ret;
}

int func_0000AC04(SceHttpTmpl *new_template) {
    SceHttpTmpl *p = &D_0000F50C;
    SceHttpTmpl *q;
    int ret;
    int intr;

    intr = sceKernelSuspendDispatchThread();
    while (p->next != NULL) {
        if (p->next->id != p->id + 1) {
            break;
        }
        p = p->next;
    }
    ret = 0x80431060;
    if (p->id <= 0xFFFFFF) {
        ret = p->id + 1;
        new_template->id = ret;
        new_template->next = p->next;
        new_template->pre = p;
        if (p->next != NULL) {
            p->next->pre = new_template;
        }
        p->next = new_template;
    }
    func_0000CD64(intr);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int CopyHttpTmpl(const SceHttpTmpl *src, SceHttpTmpl *dst) {
    int ret;

    if (dst == NULL || src == NULL) {
        ret = 0x804311FE;
        goto err;
    }
    memset(dst, 0, sizeof(SceHttpTmpl));
    dst->id = src->id;
    dst->http_ver = src->http_ver;
    dst->use_netcnf = src->use_netcnf;
    dst->resolver_timeo = src->resolver_timeo;
    dst->resolver_retry = src->resolver_retry;
    dst->keep_alive = src->keep_alive;
    dst->redirect = src->redirect;
    dst->cache = src->cache;
    dst->cookie = src->cookie;
    dst->auth = src->auth;
    dst->connect_timeo = src->connect_timeo;
    dst->receive_timeo = src->receive_timeo;
    dst->send_timeo = src->send_timeo;
    dst->unk24 = src->unk24;
    dst->unk28 = src->unk28;
    *(void **)((u8 *)dst + 0x68) = NULL;
    *(void **)((u8 *)dst + 0x6C) = NULL;
    dst->unk2C = src->unk2C;
    dst->proxy_status = src->proxy_status;
    dst->proxy_port = src->proxy_port;
    dst->password_cb = src->password_cb;
    dst->unk58 = src->unk58;
    dst->unk5C = src->unk5C;
    if (src->proxy_host != NULL) {
        dst->proxy_host = _sceHttpMallocInternal(func_0000BE38(src->proxy_host) + 1);
        if (dst->proxy_host == NULL) {
            ret = 0x80431022;
            goto err;
        }
        func_0000C0DC(dst->proxy_host, src->proxy_host);
    }
    if (src->username != NULL && src->username[0] != '\0') {
        dst->username = _sceHttpMallocInternal(func_0000BE38(src->username) + 1);
        if (dst->username == NULL) {
            ret = 0x80431022;
            goto err;
        }
        func_0000C0DC(dst->username, src->username);
    }
    if (src->password != NULL && src->password[0] != '\0') {
        dst->password = _sceHttpMallocInternal(func_0000BE38(src->password) + 1);
        if (dst->password == NULL) {
            ret = 0x80431022;
            goto err;
        }
        func_0000C0DC(dst->password, src->password);
    }
    ret = CopyHttpHeaderList(&dst->header_list, src->header_list);
    if (ret < 0)
        goto err;
    return 0;
err:
    FreeHttpHederList(dst->header_list);
    if (dst->proxy_host != NULL)
        _sceHttpFreeInternal(dst->proxy_host);
    if (dst->username != NULL)
        _sceHttpFreeInternal(dst->username);
    if (dst->password != NULL)
        _sceHttpFreeInternal(dst->password);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000AF34(void) {
    memset(&D_0000F50C, 0, sizeof(SceHttpTmpl));
    D_0000F50C.id = 0;
}

INCLUDE_ASM("nonmatchings/libhttp_api", func_0000AF68);
#endif


#if FW_VERSION >= 150 && FW_VERSION < 201
int func_0000B068(const unsigned char *scheme) {
    int ret = 0;
    if (scheme == NULL) {
        return 0x804311FE;
    }
    if (func_0000BD18((const char *)scheme, "HTTP") == 0) {
        ret = 0;
    } else if (func_0000BD18((const char *)scheme, "HTTPS") == 0) {
        ret = 1;
    } else {
        ret = 0x80431061;
    }
    return ret;
}

int func_0000B0E8(SceHttpReq *req) {
    u8 buf[0x80];
    int ret = 0;
    SceHttpConn *conn = reqConn(req);

    if (req->unk14 != 2) {
        if (req->res.has_content_length == 1) {
            SceULong64 rem = req->res.content_length - req->total_body_recv;
            while (rem != 0) {
                if (rem < 0x80)
                    ret = func_000086B4(req, buf, (SceSize)rem, 0);
                else
                    ret = func_000086B4(req, buf, 0x80, 0);
                if (ret < 0)
                    goto end;
                if (ret == 0)
                    break;
                rem -= ret;
            }
        } else {
            do {
                if (req->res.chunked == 1)
                    ret = func_0000851C(req, buf, 0x80, 0);
                else
                    ret = func_000086B4(req, buf, 0x80, 0);
                if (ret < 0)
                    goto end;
            } while (ret != 0 && req->status != 4);
        }
    }
    if (req->res.unk10 == 1) {
        func_0000A64C(conn);
    } else {
        conn->pipeline_counter--;
        conn->pipeline_current_id = req->pipeline_next;
    }
end:
    req->unk48 = 0;
    return ret;
}

int func_0000B28C(SceHttpReq *req) { /* reads the response header up to the empty line */
    SceSize i;
    int ret;
    u32 state = 0;
    unsigned char *buf = req->res_header_buf;

    for (i = 0; i < req->tmpl.unk24; i++) {
        ret = func_000086B4(req, &buf[i], 1, 0);
        if (ret == 0) {
            buf[i] = '\0';
            ret = 0x80431064;
            goto end;
        }
        if (ret < 0)
            goto end;
        switch (state) {
        case 0x64:
            state = (buf[i] == '\n') ? 0x65 : 0;
            break;
        case 0x65:
            if (buf[i] == '\r')
                state = 0x66;
            else
                state = (buf[i] == '\n') ? 0x67 : 0;
            break;
        case 0x66:
            state = (buf[i] == '\n') ? 0x67 : 0;
            break;
        case 0x67:
            break;
        default:
            if (buf[i] == '\r')
                state = 0x64;
            else if (buf[i] == '\n')
                state = 0x65;
            break;
        }
        if (state == 0x67) {
            req->res_header_size = i + 1;
            break;
        }
#if FW_VERSION >= 152
        if (i == 0x5DB && req->tmpl.unk24 > 0x5DC) { /* the first 0x5DC bytes are full: move to a buffer of the configured size (copies i - 1 bytes, as in the original) */
            buf = _sceHttpMallocInternal(req->tmpl.unk24);
            if (buf == NULL) {
                ret = 0x80431022;
                goto end;
            }
            memcpy(buf, req->res_header_buf, i - 1);
            _sceHttpFreeInternal(req->res_header_buf);
            req->res_header_buf = buf;
        }
#endif
    }
    if (state != 0x67) {
        ret = 0x80431064;
        goto end;
    }
    for (i = 0; i < req->res_header_size; i++) {
    }
    return 0;
end:
    return ret;
}

SceUInt64 _HttpAtoi64(const char *str) {
    SceUInt64 ret = 0;

    if (str != NULL) {
        while (*str != '\0') {
            ret = ret * 10 + (*str - '0');
            str++;
        }
    }
    return ret;
}

void func_0000B4AC(char *str, const SceUInt64 val) {
    if (val == 0) {
        strcpy(str, "0");
    } else if (val != 0) {
        __HttpI64toa(&str, val / 10);
        *str = val % 10 + '0';
        str++;
    }
}

void func_0000B560(SceHttpConnObj *arg0, SceHttpConnObj *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = (s32)arg0->data;
    if (temp_v0 != 0) {
        arg1->sockOrFlag = temp_v0;
        arg0->data = 0;
    }
    temp_v0_2 = (s32)arg0->parent;
    if (temp_v0_2 != 0) {
        arg1->unk30 = temp_v0_2;
        arg0->parent = 0;
    }
}

int HttpWhichId(int id) {
    int tmp;
    int ret;

    tmp = id & 0x0F000000;
    switch (tmp) {
    case 0:
        ret = 0;
        break;
    case 0x1000000:
        ret = 0x1000000;
        break;
    case 0x2000000:
        ret = 0x2000000;
        break;
    default:
        ret = 0x80431100;
        break;
    }
    return ret;
}

void __HttpI64toa(char **pStr, const SceUInt64 val) {
    if (val != 0) {
        __HttpI64toa(pStr, val / 10);
        **pStr = val % 10 + '0';
        (*pStr)++;
    }
}

int sceHttpEndCache(void) {
    SceHttpCacheEntry *p;
    SceHttpCacheEntry *next;
    int ret = 0;

    if (HTTP_G_CACHE.cache_inited != 1) {
        ret = 0x80431001;
    } else {
        p = HTTP_G_CACHE.cache_list;
        while (p != NULL) {
            next = p->next;
            func_0000B98C(p);
            _sceHttpFreeInternal(p);
            p = next;
        }
        HTTP_G_CACHE.cache_inited = 0;
        HTTP_G_CACHE.cache_list = NULL;
        HTTP_G_CACHE.cache_size = 0;
        HTTP_G_CACHE.cache_used = 0;
    }
    return ret;
}

void func_00007DC4(const char *key, SceHttpMd5Entry **out);

void func_0000B710(SceHttpReq *req) {
    SceHttpCacheEntry *entry = req->cache_entry;
    SceHttpCacheEntry *p;
    SceHttpCacheEntry *old;
    SceHttpMd5Entry *m;
    int intr;

    if (entry == NULL) {
        return;
    }
    if (req->cache_key == NULL) {
        func_0000B874(entry);
        req->cache_entry = NULL;
        return;
    }
    intr = sceKernelSuspendDispatchThread();
    p = HTTP_G_CACHE.cache_list;
    if (p != NULL) {
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = entry;
        entry->prev = p;
    } else {
        HTTP_G_CACHE.cache_list = entry;
    }
    req->cache_entry = NULL;
    func_0000CD64(intr);
    func_00007DC4(req->cache_key, &m);
    if (m == NULL) {
        func_00003E34(req->cache_key, &m);
        if (m == NULL) {
            func_0000B874(entry);
            return;
        }
        m->cache = entry;
        func_00007F88(m);
        return;
    }
    intr = sceKernelSuspendDispatchThread();
    if (m->cache == NULL) {
        old = NULL;
        m->cache = entry;
    } else if (m->cache->reference_counter > 0 || m->cache->status == 1) {
        old = entry;
        entry->status = 1;
    } else {
        m->cache->status = 1;
        old = m->cache;
    }
    func_0000CD64(intr);
    if (old != NULL) {
        func_0000B874(old);
    }
    return;
}

int func_0000B874(SceHttpCacheEntry *entry) {
    int ret = 0;
    int size;

    if (entry != NULL) {
        if (entry->prev != NULL) {
            entry->prev->next = entry->next;
        }
        if (entry->next != NULL) {
            entry->next->prev = entry->prev;
        }
        size = func_0000B98C(entry);
        _sceHttpFreeInternal(entry);
        size += 0x40;
        HTTP_G_CACHE.cache_used -= size;
        ret = size;
    }
    return ret;
}

int func_0000B8F8(u32 size) { /* drops unused cache entries until size bytes are free */
    SceHttpCacheEntry *p = HTTP_G_CACHE.cache_list;
    SceHttpCacheEntry *next;
    u32 freed = 0;

    while (p != NULL && freed < size) {
        next = p->next;
        if (p->reference_counter == 0 && p->status != 1) {
            p->status = 1;
            freed += func_0000B874(p);
        }
        p = next;
    }
    return freed;
}

int func_0000B98C(SceHttpCacheEntry *entry) {
    int sum = 0;

    if (entry == NULL)
        return 0;
    sum += entry->size0C;
    sum += entry->size08;
    sum += entry->size10;
    if (entry->buf18 != NULL)
        _sceHttpFreeInternal(entry->buf18);
    if (entry->buf1C != NULL)
        _sceHttpFreeInternal(entry->buf1C);
    if (entry->buf20 != NULL)
        _sceHttpFreeInternal(entry->buf1C);
    return sum;
}

s32 sceHttpInitCache(u32 arg0) {
    s32 var_a1;

    var_a1 = 0x80431020;
    if (((SceHttpGlobal *)&D_0000F590)->inited != 1) {
        ((SceHttpGlobal *)&D_0000F590)->inited = 1;
        var_a1 = 0;
        ((SceHttpGlobal *)&D_0000F590)->maxMem = arg0;
    }
    return var_a1;
}

s32 func_0000BA58(void) {
    return D_0000F590;
}

s32 func_0000BA64(void) {
    return HTTP_G_CACHE.cache_size;
}

s32 func_0000BA74(void) {
    return HTTP_G_CACHE.cache_used;
}

void func_0000BA84(s32 arg0) {
    HTTP_G_CACHE.cache_used += arg0;
}

s32 func_0000BA9C(SceHttpMd5Entry *m) {
    s32 intr = sceKernelSuspendDispatchThread();
    SceHttpCacheEntry *e = m->cache;
    s32 ret = 0;

    if (e->status == 1)
        ret = -1;
    else
        e->reference_counter++;
    func_0000CD64(intr);
    return ret;
}

void func_0000BAF8(SceHttpConnObj *arg0) {
    SceHttpParent *temp_a1;
    if (arg0 != NULL) {
        temp_a1 = (SceHttpParent *)(arg0->parent);
        temp_a1->count = (s32) (temp_a1->count - 1);
    }
}

/* the connection in use: the redirect's while one is open */
int sceHttpGetContentLength(int request_id, SceULong64 *content_length) {
    SceHttpReq *req;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    ret = func_00009638(request_id, &req);
    if (ret < 0)
        goto end;
    if (req->status == 0) {
        ret = 0x80431065;
        goto end;
    }
    if (req->status == 6) {
        ret = 0x80431063;
        goto end;
    }
    {
        SceHttpConn *conn = reqConn(req);
        if (req->status == 7) {
            ret = 0x8043106C;
            goto end;
        }
        if (req->status == 2) {
            if (conn->pipeline_current_id != req->id) {
                ret = 0x8043106E;
                goto end;
            }
            ret = func_0000C9A0(req);
            if (ret < 0)
                goto end;
        }
    }
    if (req->res.has_content_length == 0) {
        ret = (req->res.chunked == 1) ? 0x80431072 : 0x80431071;
        goto end;
    }
    *content_length = req->res.content_length;
    ret = 0;
end:
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}

int sceHttpGetStatusCode(int request_id, int *status_code) {
    SceHttpReq *req;
    SceHttpConn *conn;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = func_00009638(request_id, &req);
        if (ret >= 0) {
            if (req->redirect_con != NULL) {
                conn = req->redirect_con;
            } else {
                conn = req->connection;
            }
            ret = 0x80431065;
            if (req->status != 0) {
                ret = 0x80431063;
                if (req->status != 6) {
                    ret = 0x8043106C;
                    if (req->status != 7) {
                        if (req->status == 2) {
                            ret = 0x8043106E;
                            if (conn->pipeline_current_id != req->id) {
                                goto out;
                            }
                            ret = func_0000C9A0(req);
                            if (ret < 0) {
                                goto out;
                            }
                        }
                        ret = 0;
                        *status_code = req->res.response_code;
                    }
                }
            }
        }
    }
out:
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}

int sceHttpGetNetworkErrno(int request_id, int *err_num) {
    SceHttpReq *req = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = func_00009638(request_id, &req);
        if (ret >= 0) {
            ret = 0;
            *err_num = req->network_errno;
        }
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}

int sceHttpGetAllHeader(int request_id, SceUChar8 **header, SceUInt32 *header_size) {
    SceHttpReq *req = NULL;
    SceHttpConn *conn;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    ret = func_00009638(request_id, &req);
    if (ret < 0) {
        goto end;
    }
    if (req->redirect_con != NULL) {
        conn = req->redirect_con;
    } else {
        conn = req->connection;
    }
    if (req->status == 0) {
        ret = 0x80431065;
        goto end;
    }
    if (req->status == 6) {
        ret = 0x80431063;
        goto end;
    }
    if (req->status == 7) {
        ret = 0x8043106C;
        goto end;
    }
    if (req->status == 2) {
        ret = 0x8043106E;
        if (conn->pipeline_current_id != req->id) {
            goto end;
        }
        ret = func_0000C9A0(req);
        if (ret < 0) {
            goto end;
        }
    }
    if (req->header_clone_buf == NULL) {
        ret = func_0000CCD8(req);
        if (ret < 0) {
            goto end;
        }
    }
    *header = req->header_clone_buf;
    *header_size = req->res_header_size + 1;
end:
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}

s32 func_0000BF18(s32 id, char **out) {
    SceHttpReq *req;
    s32 ret = 0x80431001;

    if (HTTP_STATE() == 1) {
        ret = func_00009638(id, &req);
        if (ret >= 0)
            *out = req->cache_key;
    }
    if (req != NULL)
        req->reference_counter--;
    return ret;
}

int func_000027A4(void *buf, void *arg1, const char *path, int scheme, SceSize *out_size, SceSize buf_size);

int func_0000BF98(SceHttpReq *req) {
    void *host_info;
    SceSize size = 0;
    SceHttpConn *conn;
    void *cookie;
    int ret;

    if (req->redirect_con != NULL) {
        conn = req->redirect_con;
    } else {
        conn = req->connection;
    }
    ret = func_00008FB4(&host_info, conn->hostname);
    if (ret < 0)
        goto end;
    ret = func_000027A4(NULL, host_info, req->path, conn->protocol, &size, 0);
    if (ret < 0)
        goto end;
    cookie = _sceHttpMallocInternal(size);
    if (cookie == NULL) {
        ret = 0x80431022;
        goto free_cookie;
    }
    ret = func_000027A4(cookie, host_info, req->path, conn->protocol, NULL, size);
    if (ret >= 0) {
        ret = sceHttpAddExtraHeader(req->id, (const SceUChar8 *)"Cookie", cookie, 0);
    }
free_cookie:
    if (cookie != NULL) {
        _sceHttpFreeInternal(cookie);
    }
end:
    return ret;
}

int CreateHttpExtraHeader(_SceHttpReqHeaderList **out, const SceUChar8 *name, const SceUChar8 *value) {
    _SceHttpReqHeaderList *h;
    int ret = 0x804311FE;
    SceSize len;

    if (name == NULL || value == NULL) {
        goto out;
    }
    h = _sceHttpMallocInternal(sizeof(_SceHttpReqHeaderList));
    if (h == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    h->field_name = NULL;
    h->field_value = NULL;
    h->next = NULL;
    len = func_0000BE38((const char *)name);
    h->field_name = _sceHttpMallocInternal(len + 1);
    if (h->field_name == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    func_0000BB98(h->field_name, (u8 *)name, len);
    h->field_name[len] = '\0';
    if (value != NULL) {
        len = func_0000BE38((const char *)value);
        h->field_value = _sceHttpMallocInternal(len + 1);
        if (h->field_value == NULL) {
            ret = 0x80431022;
            goto fail;
        }
        func_0000BB98(h->field_value, (u8 *)value, len);
        h->field_value[len] = '\0';
    }
    *out = h;
    return 0;

fail:
    if (h != NULL) {
        if (h->field_name != NULL) {
            _sceHttpFreeInternal(h->field_name);
        }
        if (h->field_value != NULL) {
            _sceHttpFreeInternal(h->field_value);
        }
        _sceHttpFreeInternal(h);
    }
out:
    return ret;
}

void FreeHttpHederList(_SceHttpReqHeaderList *list) {
    _SceHttpReqHeaderList *next;

    while (list != NULL) {
        if (list->field_name != NULL) {
            _sceHttpFreeInternal(list->field_name);
        }
        if (list->field_value != NULL) {
            _sceHttpFreeInternal(list->field_value);
        }
        next = list->next;
        _sceHttpFreeInternal(list);
        list = next;
    }
}

INCLUDE_ASM("nonmatchings/libhttp_api", func_0000C26C);

int CopyHttpHeaderList(_SceHttpReqHeaderList **out, const _SceHttpReqHeaderList *src) {
    _SceHttpReqHeaderList *head;
    _SceHttpReqHeaderList *dst;
    unsigned char *p;
    _SceHttpReqHeaderList *n;
    int ret = 0;
    int intr;

    if (src == NULL) {
        *out = NULL;
        return 0;
    }
    head = _sceHttpMallocInternal(sizeof(_SceHttpReqHeaderList));
    if (head == NULL) {
        return 0x80431022;
    }
    head->field_name = NULL;
    head->field_value = NULL;
    head->next = NULL;
    dst = head;
    intr = sceKernelSuspendDispatchThread();
    do {
        if (src->field_name != NULL) {
            p = _sceHttpMallocInternal(func_0000BE38((const char *)src->field_name) + 1);
            dst->field_name = p;
            if (p == NULL) {
                goto nomem;
            }
            func_0000C0DC((char *)p, (const char *)src->field_name);
        }
        if (src->field_value != NULL) {
            p = _sceHttpMallocInternal(func_0000BE38((const char *)src->field_value) + 1);
            dst->field_value = p;
            if (p == NULL) {
                goto nomem;
            }
            func_0000C0DC((char *)p, (const char *)src->field_value);
        }
        if (src->next != NULL) {
            n = _sceHttpMallocInternal(sizeof(_SceHttpReqHeaderList));
            dst->next = n;
            if (n == NULL) {
                goto nomem;
            }
            n->field_name = NULL;
            n->field_value = NULL;
            n->next = NULL;
        }
        src = src->next;
        dst = dst->next;
    } while (src != NULL);
    goto end;
nomem:
    ret = 0x80431022;
end:
    func_0000CD64(intr);
    if (ret < 0) {
        FreeHttpHederList(head);
    } else {
        *out = head;
        return ret;
    }
    return ret;
}

int func_0000C9A0(SceHttpReq *req) {
    char numbuf[32];
    const unsigned char *value;
    SceSize valueLen;
    unsigned char *buf;
    SceHttpResHeader *res;
    int ret;
    SceHttpConn *conn;

    if (req == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    buf = req->res_header_buf;
    value = NULL;
    res = &req->res;
    valueLen = 0;
    conn = reqConn(req);
    ret = func_0000B28C(req);
    if (ret < 0)
        goto end;
    if (req->unk14 == 2) {
        if (req->redirect_con != NULL) {
            req->redirect_con->pipeline_counter--;
            req->redirect_con->pipeline_current_id = req->pipeline_next;
        } else {
            req->connection->pipeline_counter--;
            req->connection->pipeline_current_id = req->pipeline_next;
        }
    }
    ret = sceParseHttpStatusLine(buf, req->res_header_size, &res->http_major_ver, &res->http_minor_ver,
                                 &res->response_code, &res->reason_phrase, &res->reason_len);
    if (ret < 0)
        goto end;
    sceParseHttpResponseHeader(buf, req->res_header_size, "Date", &res->date, &res->date_len);
    sceParseHttpResponseHeader(buf, req->res_header_size, "Server", &res->server, &res->server_len);
    sceParseHttpResponseHeader(buf, req->res_header_size, "ETag", &res->etags, &res->etags_len);
    sceParseHttpResponseHeader(buf, req->res_header_size, "Last-Modifiled", &res->last_modified, &res->modified_len);
    sceParseHttpResponseHeader(buf, req->res_header_size, "Location", &res->location, &req->res.location_len);
    sceParseHttpResponseHeader(buf, req->res_header_size, "WWW-Authenticate", &res->authorization,
                               &req->res.authorization_len);
    if (req->connection->tmpl.proxy_status == 0) {
        ret = sceParseHttpResponseHeader(buf, req->res_header_size, "Connection", &res->connection,
                                   &req->res.connection_len);
    } else {
        ret = sceParseHttpResponseHeader(buf, req->res_header_size, "Proxy-Connection", &res->connection,
                                   &req->res.connection_len);
    }
    if (ret < 0 || (ret = func_0000BF6C((const char *)res->connection, "close", res->connection_len)) == 0) {
        res->unk10 = 1;
        conn->will_close = 1;
    }
    ret = sceParseHttpResponseHeader(buf, req->res_header_size, "Content-Length", &value, &valueLen);
    if (ret > 0) {
        res->has_content_length = 1;
        if (valueLen > 21) {
            ret = 0x80431104;
            goto end;
        }
        memcpy(numbuf, value, valueLen);
        numbuf[valueLen] = '\0';
        res->content_length = _HttpAtoi64(numbuf);
    } else {
        const unsigned char *coding;
        SceSize codingLen;

        res->has_content_length = 0;
        ret = sceParseHttpResponseHeader(buf, req->res_header_size, "Transfer-Encoding", &coding, &codingLen);
        if (ret > 0) {
#if FW_VERSION >= 151
            if (func_0000D1A8((const char *)coding, "chunked", 7) == 0)
#else
            if (func_0000BED4((const char *)coding, "chunked", 7) == 0)
#endif
                res->chunked = 1;
        }
    }
    req->status = 3;
    if (res->has_content_length != 0 && res->content_length == 0) {
        conn->pipeline_counter--;
        conn->pipeline_current_id = req->pipeline_next;
        if (req->cache_entry != NULL)
            func_0000B710(req);
        if (req->res.unk10 == 1)
            func_0000A64C(conn);
        req->status = 4;
    }
    ret = func_00005778(req);
    if (ret < 0)
        goto end;
    return req->res_header_size;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/libhttp_api", func_0000D3BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_0000CCD8(SceHttpReq *req) {
    int ret = 0;

    req->header_clone_buf = _sceHttpMallocInternal(req->res_header_size + 1);
    if (req->header_clone_buf == NULL) {
        ret = 0x80431022;
    } else {
        func_0000BB98(req->header_clone_buf, req->res_header_buf, req->res_header_size);
        req->header_clone_buf[req->res_header_size] = '\0';
    }
    return ret;
}

s32 sceKernelSuspendDispatchThread(void) {
    return sceKernelCpuSuspendIntr();
}

void func_0000CD64(s32 intr) {
    sceKernelCpuResumeIntr(intr);
}

int func_0000CD80() {
    return sceKernelUtilsMd5Digest();
}

int func_0000CD9C() {
    return sceKernelUtilsMd5BlockInit();
}

int func_0000CDB8() {
    return sceKernelUtilsMd5BlockUpdate();
}

int func_0000CDD4() {
    return sceKernelUtilsMd5BlockResult();
}

int func_0000CDF0() {
    return sceNetInetInetPton();
}

int func_0000CE0C() {
    return sceRtcGetCurrentTick();
}

int func_0000CE28() {
    return sceRtcTickAddSeconds();
}

int func_0000CE44() {
    return sceRtcParseDateTime();
}

int func_0000CE60() {
    return sceRtcFormatRFC2822();
}

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif
