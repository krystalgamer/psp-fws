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
#define HTTP_G_CACHE (*(SceHttpCacheState *)&D_0000F590)
#endif

#if FW_VERSION < 103
int sceHttpInit(SceSize pool_size) {
    int ret = 0x80431020;
    int i;

    if (HTTP_INITED()) {
        goto fail;
    }
    if (pool_size != 0) {
        ret = sceKernelCreateVpl("libhttp_pool", 2, 0, pool_size, NULL);
        if (ret < 0) {
            goto fail;
        }
        D_0000DCCC.vpl = ret;
        for (i = 0; i < 16; i++) {
        }
    }
    func_0000BBCC(&D_0000DD2C, 0, sizeof(SceHttpTmpl));
    func_0000BBCC(&D_0000DDB0, 0, sizeof(SceHttpConn));
    func_0000BBCC(&D_0000DF18, 0, sizeof(SceHttpReq));
    D_0000DDB0.id = 0x1000000;
    D_0000DF18.id = 0x2000000;
    D_0000DCCC.inited = 1;
    D_0000DD2C.id = 0;
    return 0;

fail:
    if (D_0000DCCC.vpl != 0) {
        sceKernelDeleteVpl(D_0000DCCC.vpl);
        D_0000DCCC.vpl = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 103
int sceHttpInit(SceSize pool_size) {
    int ret = 0x80431020;
    int i;

    if (HTTP_INITED()) {
        goto fail;
    }
    if (pool_size != 0) {
        ret = sceKernelCreateVpl("libhttp_pool", 2, 0, pool_size, NULL);
        if (ret < 0) {
            goto fail;
        }
        D_0000DCCC.vpl = ret;
        for (i = 0; i < 16; i++) {
        }
    }
    func_0000BBCC(&D_0000DD2C, 0, sizeof(SceHttpTmpl));
    func_0000BBCC(&D_0000DDB0, 0, sizeof(SceHttpConn));
    func_0000BBCC(&D_0000E7D8, 0, sizeof(SceHttpReq));
    D_0000DDB0.id = 0x1000000;
    D_0000E7D8.id = 0x2000000;
    D_0000DCCC.inited = 1;
    D_0000DD2C.id = 0;
    return 0;

fail:
    if (D_0000DCCC.vpl != 0) {
        sceKernelDeleteVpl(D_0000DCCC.vpl);
        D_0000DCCC.vpl = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/libhttp", D_00017A10);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A14);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A24);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A38);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A48);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A5C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A6C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A7C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A90);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017A9C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017AB0);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017AC8);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017AE0);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017AF4);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017B04);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017B14);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017B2C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017B34);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017E4C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017E54);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017E5C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017E78);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017E88);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017E8C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017EA4);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017EA8);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017EE0);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017EF0);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017F30);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017F38);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017F44);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017F54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libhttp", D_00016EB0);

INCLUDE_RODATA("nonmatchings/libhttp", D_00016EB8);
#endif

#if FW_VERSION < 150
s32 sceHttpEnd(void) {
    s32 var_a0;

    var_a0 = 0x80431001;
    if (HTTP_INITED()) {
        func_00009A38();
        func_000042D4();
        if (D_0000DCCC.vpl != 0) {
            sceKernelDeleteVpl(D_0000DCCC.vpl);
            D_0000DCCC.vpl = 0;
        }
        D_0000DCCC.inited = 0;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libhttp", D_00017310);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017318);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/libhttp", func_00000000);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", sceHttpIsRequestInCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSendRequestInCacheFirstMode);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpAbortRequest);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpReadData);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSendRequest);
#endif

#if FW_VERSION < 150
int sceHttpCreateTemplate(const unsigned char *user_agent, int http_ver, int netcnf) {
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
#if FW_VERSION < 102
    tmpl->resolver_timeo = 1000000;
#else
    tmpl->resolver_timeo = 3000000;
#endif
    tmpl->resolver_retry = 10;
    tmpl->unk24 = 1500;
    tmpl->unk28 = 6;
    tmpl->unk2C = 6;
    tmpl->redirect = 1;
#if FW_VERSION < 102
    tmpl->cache = 1;
#else
    tmpl->cache = 0;
#endif
    tmpl->cookie = 1;
    tmpl->auth = 1;
    return InsertNewHttpTmpl(tmpl);

fail:
    if (tmpl != NULL) {
        FreeHttpHederList(tmpl->header_list);
        _sceHttpFreeInternal(tmpl);
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateTemplate);
#endif

#if FW_VERSION < 150
int sceHttpDeleteTemplate(int tmpl_id) {
    SceHttpTmpl *tmpl;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = 0x80431100;
        if (tmpl_id != 0) {
            intr = sceKernelSuspendDispatchThread();
            ret = GetHttpTmpl(tmpl_id, &tmpl);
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
            sceKernelResumeDispatchThread(intr);
            if (ret >= 0) {
                func_00005798(tmpl);
                _sceHttpFreeInternal(tmpl);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDeleteTemplate);
#endif

#if FW_VERSION < 150
int sceHttpCreateConnection(int template_id, const unsigned char *server_name, unsigned char *scheme, unsigned short port, int keepalive) {
    int ret;
    unsigned char *name;
    SceSize len;

    ret = 0x80431001;
    if (!HTTP_INITED())
        goto out;
    ret = 0x804311FE;
    if (server_name == NULL)
        goto out;
    len = func_0000BE38((const char *)server_name) + 1;
    name = _sceHttpMallocInternal(len);
    if (name == NULL) {
        ret = 0x80431022;
        goto end;
    }
    func_0000BB98(name, (u8 *)server_name, len);
    ret = CreateConnection(template_id, name, scheme, NULL, NULL, port, keepalive, 0, NULL);
    if (ret >= 0)
        goto out;
end:
    if (name != NULL)
        _sceHttpFreeInternal(name);
out:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateConnection);
#endif

#if FW_VERSION < 150
int sceHttpSetProxy(int id, int activate_flag, int mode, const unsigned char *new_proxy_host, unsigned short new_proxy_port) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    char *copy = NULL;
    int ret = 0x80431001;

    if (HTTP_STATE() != 1) {
        goto end;
    }
    ret = HttpWhichId(id);
    if (ret < 0) {
        goto end;
    }
    if (ret == 0) {
        ret = GetHttpTmpl(id, &tmpl);
        if (ret < 0) {
            goto end;
        }
    } else if (ret == 0x1000000) {
        ret = GetHttpConnection(id, &con);
        if (ret < 0) {
            goto end;
        }
        tmpl = &con->tmpl;
        con->resolved = 0;
    } else {
        ret = 0x80431100;
        goto end;
    }
    if (activate_flag == 0) {
        tmpl->use_netcnf = 0;
        tmpl->proxy_status = 0;
    } else if (mode == 0) {
        ret = GetProxyInfoFromSystem(tmpl);
        if (ret < 0) {
            goto end;
        }
    } else if (mode == 1) {
        if (new_proxy_host == NULL) {
            ret = 0x804311FE;
            goto end;
        }
        if ((SceSize)(func_0000BE38((const char *)new_proxy_host) + 1) > 0x80) {
            ret = 0x80431104;
            goto end;
        }
        copy = _sceHttpMallocInternal(func_0000BE38((const char *)new_proxy_host) + 1);
        if (copy == NULL) {
            ret = 0x80431022;
            goto end;
        }
        func_0000C0DC(copy, (const char *)new_proxy_host);
        if (tmpl->proxy_host != NULL) {
            _sceHttpFreeInternal(tmpl->proxy_host);
        }
        tmpl->proxy_host = copy;
        tmpl->proxy_port = new_proxy_port;
        tmpl->proxy_status = mode;
        tmpl->use_netcnf = 0;
    }
    if (con != NULL) {
        con->reference_counter--;
    } else {
        tmpl->reference_counter--;
    }
    return ret;

end:
    if (con != NULL) {
        con->reference_counter--;
    } else {
        tmpl->reference_counter--;
    }
    if (copy != NULL) {
        _sceHttpFreeInternal(copy);
    }
    return ret;
}

int sceHttpGetProxy(int id, int *activate_flag, int *mode, char *proxy_host, SceSize len, unsigned short *proxy_port) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *conn = NULL;
    int ret = 0x80431001;

    if (D_0000DCCC.inited != 1)
        goto end;
    {
        if (activate_flag == NULL || mode == NULL || proxy_host == NULL || proxy_port == NULL) {
            ret = 0x804311FE;
            goto end;
        }
        ret = HttpWhichId(id);
        if (ret < 0)
            goto end;
        if (ret == 0) {
            ret = GetHttpTmpl(id, &tmpl);
            if (ret < 0)
                goto end;
        } else if (ret == 0x1000000) {
            ret = GetHttpConnection(id, &conn);
            if (ret < 0)
                goto end;
            tmpl = &conn->tmpl;
        } else {
            ret = 0x80431100;
            goto end;
        }
        if (tmpl->proxy_status == 1)
            *activate_flag = 1;
        else
            *activate_flag = 0;
        if (tmpl->use_netcnf == 1)
            *mode = 0;
        else
            *mode = 1;
        if (tmpl->proxy_status == 0)
            return 0;
        if (len < func_0000BE38(tmpl->proxy_host) + 1) {
            ret = 0x80431104;
            goto end;
        }
        func_0000C0DC(proxy_host, tmpl->proxy_host);
        *proxy_port = tmpl->proxy_port;
    }
end:
    if (conn != NULL)
        conn->reference_counter--;
    else
        tmpl->reference_counter--;
    return ret;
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
#endif

#if FW_VERSION == 100
int CreateConnection(int template_id, unsigned char *server_name, unsigned char *scheme, unsigned char *username, unsigned char *password, unsigned short port, int keepalive, int option, SceHttpReq *req) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    struct _SceHttpRecvBuf *rb;
    int ret;
    int intr;

    ret = SchemeToProtocol(scheme);
    if (ret < 0) {
        return ret;
    }
    con = _sceHttpMallocInternal(sizeof(SceHttpConn));
    if (con == NULL) {
        goto nomem;
    }
    func_0000BBCC(con, 0, sizeof(SceHttpConn));
    rb = &con->recv_buf;
    rb->byte_array = _sceHttpMallocInternal(1500);
    if (rb->byte_array == NULL) {
    nomem:
        ret = 0x80431022;
        goto fail;
    }
    rb->size = 1500;
    func_0000BBCC(rb->byte_array, 0, con->recv_buf.size);
    con->hostname = server_name;
    con->port = port;
    con->protocol = ret;
    con->status = 0;
    if (option == 100) {
        if (req->connection->redirect_list != NULL) {
            con->redirect_list = req->connection->redirect_list;
        }
        req->connection->redirect_list = con;
        req->redirect_con = con;
        ret = CopyHttpTmpl(&req->connection->tmpl, &con->tmpl);
    } else {
        intr = sceKernelSuspendDispatchThread();
        ret = GetHttpTmpl(template_id, &tmpl);
        if (tmpl != NULL) {
            ret = CopyHttpTmpl(tmpl, &con->tmpl);
            tmpl->reference_counter--;
        }
        sceKernelResumeDispatchThread(intr);
    }
    if (ret < 0) {
        goto fail;
    }
    if (username != NULL || password != NULL) {
        if (con->tmpl.username != NULL) {
            _sceHttpFreeInternal(con->tmpl.username);
        }
        if (con->tmpl.password != NULL) {
            _sceHttpFreeInternal(con->tmpl.password);
        }
        con->tmpl.username = (char *)username;
        con->tmpl.password = (char *)password;
    }
    con->tmpl.keep_alive = keepalive;
    ret = InsertNewHttpConnection(con);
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
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/libhttp", CreateConnection);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateConnectionWithURL);
#endif

#if FW_VERSION < 150
int sceHttpDeleteConnection(int connection_id) {
    SceHttpConn *con;
    SceHttpConn *p;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = 0x80431100;
        if (connection_id != 0x1000000) {
            intr = sceKernelSuspendDispatchThread();
            ret = GetHttpConnection(connection_id, &con);
            if (con != NULL) {
                p = con;
                if (p->reference_counter != 1) {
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
            sceKernelResumeDispatchThread(intr);
            if (ret >= 0) {
                p = con;
                while (p != NULL) {
                    con = p;
                    if (con->hostname != NULL) {
                        _sceHttpFreeInternal(con->hostname);
                        con->hostname = NULL;
                    }
                    func_00005798(&con->tmpl);
                    func_00006380(con);
                    _sceHttpFreeInternal(con->recv_buf.byte_array);
                    p = con->redirect_list;
                    _sceHttpFreeInternal(con);
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDeleteConnection);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateRequest);
#endif

#if FW_VERSION < 150
int sceHttpCreateRequestWithURL(int connection_id, int method, const unsigned char *url, SceULong64 content_length) {
    SceSize size = 0;
    SceUriElement100 elem = {0};
    void *buf;
    int ret = 0x80431001;

    if (HTTP_STATE() != 1) {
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
    ret = CreateRequest(connection_id, method, (unsigned char *)elem.path, (unsigned char *)elem.query,
                        (unsigned char *)elem.fragment, content_length, (unsigned char *)elem.username,
                        (unsigned char *)elem.password, (unsigned char *)elem.hostname);
fail:
    if (buf != NULL) {
        _sceHttpFreeInternal(buf);
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateRequestWithURL);
#endif

#if FW_VERSION == 100
int sceHttpDeleteRequest(int request_id) {
    SceHttpReq *req;
    SceHttpReq *next_req;
    SceHttpReq *prev_req;
    int ret = 0x80431001;
    int close_conn = 0;
    s32 state;

    if (D_0000DCCC.inited != 1)
        goto end;
    if (request_id == 0x02000000) {
        ret = 0x80431100;
        goto end;
    }

    state = sceKernelSuspendDispatchThread();
    ret = GetHttpReq(request_id, &req);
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
        if (req->connection->pipeline_counter != 0 && req->connection->pipeline_current_id == req->id) {
            req->connection->pipeline_counter = 0;
            req->connection->pipeline_current_id = 0;
            req->connection->unk14 = 0;
            close_conn = 1;
            if (req->pipeline_next != 0) {
                GetHttpReq(req->pipeline_next, &next_req);
                while (next_req != NULL) {
                    next_req->unk24 = 0;
                    next_req->reference_counter--;
                    next_req->status = 7;
                    GetHttpReq(next_req->pipeline_next, &next_req);
                }
            }
        } else if (req->connection->pipeline_counter != 0) {
            if (req->unk24 != 0) {
                GetHttpReq(req->unk24, &prev_req);
                if (prev_req != NULL) {
                    prev_req->unk48 = 1;
                    prev_req->reference_counter--;
                }
            }
            if (req->pipeline_next != 0) {
                GetHttpReq(req->pipeline_next, &next_req);
                while (next_req != NULL) {
                    next_req->unk24 = 0;
                    next_req->reference_counter--;
                    next_req->status = 7;
                    GetHttpReq(next_req->pipeline_next, &next_req);
                }
            }
        }
    }
    sceKernelResumeDispatchThread(state);

    if (close_conn == 1)
        func_00006380(req->connection);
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
    func_00005798(&req->tmpl);
    req->connection->reference_counter--;
    _sceHttpFreeInternal(req);
end:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
int sceHttpDeleteRequest(int request_id) {
    SceHttpReq *req;
    SceHttpReq *next_req;
    SceHttpReq *prev_req;
    int ret = 0x80431001;
    int close_conn = 0;
    SceHttpConn *conn = NULL;
    s32 state;

    if (D_0000DCCC.inited != 1)
        goto end;
    if (request_id == 0x02000000) {
        ret = 0x80431100;
        goto end;
    }

    state = sceKernelSuspendDispatchThread();
    ret = GetHttpReq(request_id, &req);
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
                GetHttpReq(req->pipeline_next, &next_req);
                while (next_req != NULL) {
                    next_req->unk24 = 0;
                    next_req->reference_counter--;
                    next_req->status = 7;
                    GetHttpReq(next_req->pipeline_next, &next_req);
                }
            }
        } else if (conn->pipeline_counter != 0) {
            if (req->unk24 != 0) {
                GetHttpReq(req->unk24, &prev_req);
                if (prev_req != NULL) {
                    prev_req->unk4C = 1;
                    prev_req->reference_counter--;
                }
            }
            if (req->pipeline_next != 0) {
                GetHttpReq(req->pipeline_next, &next_req);
                while (next_req != NULL) {
                    next_req->unk24 = 0;
                    next_req->reference_counter--;
                    next_req->status = 7;
                    GetHttpReq(next_req->pipeline_next, &next_req);
                }
            }
        }
    }
    sceKernelResumeDispatchThread(state);

    if (close_conn == 1 && conn != NULL)
        func_00006380(conn);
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
    func_00005798(&req->tmpl);
    req->connection->reference_counter--;
    _sceHttpFreeInternal(req);
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDeleteRequest);
#endif

#if FW_VERSION < 150
int sceHttpSetResolveTimeOut(int id, unsigned int usec) {
    SceHttpTmpl *tmpl = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = GetHttpTmpl(id, &tmpl);
        if (ret >= 0) {
            tmpl->resolver_timeo = usec;
            tmpl->reference_counter--;
        }
    }
    return ret;
}

int sceHttpSetConnectTimeOut(int id, unsigned int usec) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = GetHttpTmpl(id, &tmpl);
                if (ret >= 0) {
                    tmpl->connect_timeo = usec;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.connect_timeo = usec;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
    return ret;
}

int sceHttpSetSendTimeOut(int id, unsigned int usec) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = GetHttpTmpl(id, &tmpl);
                if (ret >= 0) {
                    tmpl->send_timeo = usec;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.send_timeo = usec;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
    return ret;
}

int sceHttpSetRecvTimeOut(int id, unsigned int usec) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = GetHttpTmpl(id, &tmpl);
                if (ret >= 0) {
                    tmpl->receive_timeo = usec;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.receive_timeo = usec;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
    return ret;
}

int sceHttpEnableKeepAlive(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = GetHttpTmpl(id, &tmpl);
                if (ret >= 0) {
                    tmpl->keep_alive = 1;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.keep_alive = 1;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
    return ret;
}

int sceHttpDisableKeepAlive(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = GetHttpTmpl(id, &tmpl);
                if (ret >= 0) {
                    tmpl->keep_alive = 0;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.keep_alive = 0;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
    return ret;
}

int sceHttpEnableCookie(int id) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = GetHttpTmpl(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->cookie = 1;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.cookie = 1;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = GetHttpReq(id, &req);
                if (req != NULL) {
                    req->tmpl.cookie = 1;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            sceKernelResumeDispatchThread(intr);
        }
    }
    return ret;
}

int sceHttpDisableCookie(int id) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = GetHttpTmpl(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->cookie = 0;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.cookie = 0;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = GetHttpReq(id, &req);
                if (req != NULL) {
                    req->tmpl.cookie = 0;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            sceKernelResumeDispatchThread(intr);
        }
    }
    return ret;
}

int sceHttpEnableAuth(int id) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = GetHttpTmpl(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->auth = 1;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.auth = 1;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = GetHttpReq(id, &req);
                if (req != NULL) {
                    req->tmpl.auth = 1;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            sceKernelResumeDispatchThread(intr);
        }
    }
    return ret;
}

int sceHttpDisableAuth(int id) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = GetHttpTmpl(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->auth = 0;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.auth = 0;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = GetHttpReq(id, &req);
                if (req != NULL) {
                    req->tmpl.auth = 0;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            sceKernelResumeDispatchThread(intr);
        }
    }
    return ret;
}

int sceHttpEnableRedirect(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = GetHttpTmpl(id, &tmpl);
                if (ret >= 0) {
                    tmpl->redirect = 1;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.redirect = 1;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
    return ret;
}

int sceHttpDisableRedirect(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = GetHttpTmpl(id, &tmpl);
                if (ret >= 0) {
                    tmpl->redirect = 0;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.redirect = 0;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
    return ret;
}

int sceHttpEndCache(void) {
    SceHttpCacheEntry *p;
    SceHttpCacheEntry *next;
    int ret = 0;

    if (HTTP_CACHE_STATE() != 1) {
        ret = 0x80431001;
    } else {
        p = D_0000DCCC.cache_list;
        while (p != NULL) {
            next = p->next;
            func_00003830(p);
            _sceHttpFreeInternal(p);
            p = next;
        }
        D_0000DCCC.cache_inited = 0;
        D_0000DCCC.cache_list = NULL;
        D_0000DCCC.cache_size = 0;
        D_0000DCCC.cache_used = 0;
    }
    return ret;
}

int sceHttpEnableCache(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    SceHttpReq *req;
    int ret;
    int intr;

    if (HTTP_STATE() != 1 || HTTP_CACHE_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = GetHttpTmpl(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->cache = 1;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.cache = 1;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = GetHttpReq(id, &req);
                if (req != NULL) {
                    req->tmpl.cache = 1;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            sceKernelResumeDispatchThread(intr);
        }
    }
    return ret;
}

int sceHttpDisableCache(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    SceHttpReq *req;
    int ret;
    int intr;

    if (HTTP_STATE() != 1 || HTTP_CACHE_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = GetHttpTmpl(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->cache = 0;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.cache = 0;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = GetHttpReq(id, &req);
                if (req != NULL) {
                    req->tmpl.cache = 0;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            sceKernelResumeDispatchThread(intr);
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
int sceHttpSendRequest(int request_id, void *data, SceSize datasize) {
    SceHttpReq *req = NULL;
    SceUriElement100 elem = {0};
    SceSize size;
    void *buf = NULL;
    s32 locked = 0;
    s32 ret;

    if (D_0000DCCC.inited != 1) {
        ret = 0x80431001;
        goto err;
    }
    ret = GetHttpReq(request_id, &req);
    if (ret < 0) {
        goto err;
    }
    if (req->unk14 == 1) {
        req->send_data = data;
        req->send_size = datasize;
    }
    func_00003FB0(req);
    if (req->cache_md5 != NULL && req->cache_md5->value != NULL) {
        ret = func_00003C90(req->cache_md5);
        if (ret >= 0) {
            s32 r;
            locked = 1;
            ret = sceUriParse(NULL, (const unsigned char *)req->cache_md5->value, NULL, &size, 0);
            if (ret < 0) {
                goto err;
            }
            buf = _sceHttpMallocInternal(size);
            if (buf == NULL) {
                ret = 0x80431022;
                goto err;
            }
            sceUriParse(&elem, (const unsigned char *)req->cache_md5->value, buf, NULL, size);
            if (elem.path != NULL) {
                if (req->path != NULL) {
                    _sceHttpFreeInternal(req->path);
                }
                req->path = _sceHttpMallocInternal(strlen(elem.path) + 1);
                if (req->path == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->path, elem.path);
            }
            if (elem.query != NULL) {
                if (req->query != NULL) {
                    _sceHttpFreeInternal(req->query);
                    req->query = NULL;
                }
                req->query = _sceHttpMallocInternal(strlen(elem.query) + 1);
                if (req->query == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->query, elem.query);
            }
            if (elem.fragment != NULL) {
                if (req->fragment != NULL) {
                    _sceHttpFreeInternal(req->fragment);
                }
                req->fragment = _sceHttpMallocInternal(strlen(elem.fragment) + 1);
                if (req->fragment == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->fragment, elem.fragment);
            }
            _sceHttpFreeInternal(buf);
            buf = NULL;
            r = CreateConnectionWithUrl(0, (const unsigned char *)req->cache_md5->value, req->tmpl.keep_alive, 100, req);
            func_00003CEC(req->cache_md5);
            if (r < 0) {
                func_00003C04(req->cache_md5);
            }
        }
    }
    ret = func_00006F94(req);
    if (ret < 0) {
        goto err;
    }
    ret = func_000031DC(req);
    if (ret < 0) {
        goto err;
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return 0;
err:
    if (locked == 1) {
        func_00003CEC(req->cache_md5);
    }
    if (buf != NULL) {
        _sceHttpFreeInternal(buf);
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
int sceHttpSendRequest(int request_id, void *data, SceSize datasize) {
    SceHttpReq *req = NULL;
    SceUriElement100 elem = {0};
    SceSize size;
    void *buf = NULL;
    s32 locked = 0;
    s32 ret;

    if (D_0000DCCC.inited != 1) {
        ret = 0x80431001;
        goto err;
    }
    ret = GetHttpReq(request_id, &req);
    if (ret < 0) {
        goto err;
    }
    if (req->unk14 == 1) {
        req->send_data = data;
        req->send_size = datasize;
    }
    func_00003FB0(req);
    if (req->cache_md5 != NULL && req->cache_md5->value != NULL) {
        ret = func_00003C90(req->cache_md5);
        if (ret >= 0) {
            locked = 1;
            ret = sceUriParse(NULL, (const unsigned char *)req->cache_md5->value, NULL, &size, 0);
            if (ret < 0) {
                goto err;
            }
            buf = _sceHttpMallocInternal(size);
            if (buf == NULL) {
                ret = 0x80431022;
                goto err;
            }
            sceUriParse(&elem, (const unsigned char *)req->cache_md5->value, buf, NULL, size);
            if (elem.path != NULL) {
                if (req->path != NULL) {
                    _sceHttpFreeInternal(req->path);
                }
                req->path = _sceHttpMallocInternal(strlen(elem.path) + 1);
                if (req->path == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->path, elem.path);
            }
            if (elem.query != NULL) {
                if (req->query != NULL) {
                    _sceHttpFreeInternal(req->query);
                    req->query = NULL;
                }
                req->query = _sceHttpMallocInternal(strlen(elem.query) + 1);
                if (req->query == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->query, elem.query);
            }
            if (elem.fragment != NULL) {
                if (req->fragment != NULL) {
                    _sceHttpFreeInternal(req->fragment);
                }
                req->fragment = _sceHttpMallocInternal(strlen(elem.fragment) + 1);
                if (req->fragment == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->fragment, elem.fragment);
            }
            _sceHttpFreeInternal(buf);
            buf = NULL;
            ret = CreateConnectionWithUrl(0, (const unsigned char *)req->cache_md5->value, req->tmpl.keep_alive, 100, req);
            func_00003CEC(req->cache_md5);
            if (ret < 0) {
                func_00003C04(req->cache_md5);
            }
        }
    }
    ret = func_00006F94(req);
    if (ret < 0) {
        goto err;
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return 0;
err:
    if (locked == 1) {
        func_00003CEC(req->cache_md5);
    }
    if (buf != NULL) {
        _sceHttpFreeInternal(buf);
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpSendRequest(int request_id, void *data, SceSize datasize) {
    SceHttpReq *req = NULL;
    SceUriElement100 elem = {0};
    SceSize size;
    void *buf = NULL;
    s32 locked = 0;
    s32 ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto err;
    }
    ret = func_00009638(request_id, &req);
    if (ret < 0) {
        goto err;
    }
    if (req->unk14 == 1) {
        req->send_data = data;
        req->send_size = datasize;
    }
    func_0000813C(req);
    if (req->cache_md5 != NULL && req->cache_md5->value != NULL) {
        ret = func_00008304(req->cache_md5);
        if (ret >= 0) {
            locked = 1;
            ret = sceUriParse(NULL, (const unsigned char *)req->cache_md5->value, NULL, &size, 0);
            if (ret < 0) {
                goto err;
            }
            buf = _sceHttpMallocInternal(size);
            if (buf == NULL) {
                ret = 0x80431022;
                goto err;
            }
            sceUriParse(&elem, (const unsigned char *)req->cache_md5->value, buf, NULL, size);
            if (elem.path != NULL) {
                if (req->path != NULL) {
                    _sceHttpFreeInternal(req->path);
                }
                req->path = _sceHttpMallocInternal(strlen(elem.path) + 1);
                if (req->path == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->path, elem.path);
            }
            if (elem.query != NULL) {
                if (req->query != NULL) {
                    _sceHttpFreeInternal(req->query);
                    req->query = NULL;
                }
                req->query = _sceHttpMallocInternal(strlen(elem.query) + 1);
                if (req->query == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->query, elem.query);
            }
            if (elem.fragment != NULL) {
                if (req->fragment != NULL) {
                    _sceHttpFreeInternal(req->fragment);
                }
                req->fragment = _sceHttpMallocInternal(strlen(elem.fragment) + 1);
                if (req->fragment == NULL) {
                    ret = 0x80431022;
                    goto err;
                }
                strcpy(req->fragment, elem.fragment);
            }
            _sceHttpFreeInternal(buf);
            buf = NULL;
            ret = CreateConnectionWithUrl(0, (const unsigned char *)req->cache_md5->value, req->tmpl.keep_alive, 1, req);
            func_00008360(req->cache_md5);
            if (ret < 0) {
                func_00007D38(req->cache_md5);
            }
        }
    }
    ret = func_00000000(req);
    if (ret < 0) {
        goto err;
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return 0;
err:
    if (locked == 1) {
        func_00008360(req->cache_md5);
    }
    if (buf != NULL) {
        _sceHttpFreeInternal(buf);
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
int sceHttpAbortRequest(int req_id) {
    SceHttpReq *req = NULL;
    int ret = 0x80431001;

    if (D_0000DCCC.inited == 1) {
        ret = GetHttpReq(req_id, &req);
        if (ret >= 0) {
            SceHttpConn *conn;
            if (req->redirect_con != NULL)
                conn = req->redirect_con;
            else
                conn = req->connection;
            switch (conn->status) {
            case 0:
                ret = 0x80431070;
                break;
            case 1:
                ret = sceNetResolverStop(conn->resolver_id);
                if (ret < 0)
                    sceNetInetSocketAbort(conn->sock_id);
                break;
            default:
                ret = sceNetInetSocketAbort(conn->sock_id);
                if (ret < 0) {
                    req->network_errno = sceNetInetGetErrno();
                    conn->network_errno = req->network_errno;
                    ret = 0x80431063;
                }
                break;
            }
        }
    }
    if (req != NULL)
        req->reference_counter--;
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int sceHttpAbortRequest(int req_id) {
    SceHttpReq *req = NULL;
    int ret;

#if FW_VERSION < 150
    if (D_0000DCCC.inited != 1) {
        ret = 0x80431001;
    } else {
        ret = GetHttpReq(req_id, &req);
#else
    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = func_00009638(req_id, &req);
#endif
        if (ret >= 0) {
            SceHttpConn *conn;
            if (req->redirect_con != NULL)
                conn = req->redirect_con;
            else
                conn = req->connection;
            switch (conn->status) {
            case 0:
                ret = 0x80431070;
                break;
            case 1:
                ret = sceNetResolverStop(conn->resolver_id);
                if (ret < 0)
                    sceNetInetSocketAbort(conn->sock_id);
                break;
            default:
                ret = sceNetInetSocketAbort(conn->sock_id);
                if (ret < 0) {
                    req->network_errno = sceNetInetGetErrno();
                    conn->network_errno = req->network_errno;
                    ret = 0x80431063;
                }
                break;
            }
        }
    }
    if (req != NULL)
        req->reference_counter--;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpAbortRequest);
#endif

#if FW_VERSION == 100
int sceHttpGetContentLength(int request_id, SceULong64 *content_length) {
    SceHttpReq *req;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = GetHttpReq(request_id, &req);
        if (ret >= 0) {
            ret = 0x80431065;
            if (req->status != 0) {
                ret = 0x80431063;
                if (req->status != 6) {
                    ret = 0x8043106C;
                    if (req->status != 7) {
                        ret = 0x80431071;
                        if (req->res.has_content_length != 0) {
                            *content_length = req->res.content_length;
                            ret = 0;
                        }
                    }
                }
            }
        }
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* the connection in use: the redirect's while one is open */
static inline SceHttpConn *reqConn(SceHttpReq *req) {
    if (req->redirect_con != NULL)
        return req->redirect_con;
    return req->connection;
}

int sceHttpGetContentLength(int request_id, SceULong64 *content_length) {
    SceHttpReq *req;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    ret = GetHttpReq(request_id, &req);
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
#if FW_VERSION >= 103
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
            ret = RecvResponseHeader(req);
            if (ret < 0)
                goto end;
        }
    }
#else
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
#endif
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
        ret = GetHttpReq(request_id, &req);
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
                            ret = RecvResponseHeader(req);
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
#endif

#if FW_VERSION == 100
int sceHttpGetStatusCode(int request_id, int *status_code) {
    SceHttpReq *req;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = GetHttpReq(request_id, &req);
        if (ret >= 0) {
            ret = 0x80431065;
            if (req->status != 0) {
                ret = 0x80431063;
                if (req->status != 6) {
                    ret = 0x8043106C;
                    if (req->status != 7) {
                        ret = 0;
                        *status_code = req->res.response_code;
                    }
                }
            }
        }
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION < 150
int sceHttpGetNetworkErrno(int request_id, int *err_num) {
    SceHttpReq *req = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = GetHttpReq(request_id, &req);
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
#endif

#if FW_VERSION < 103
int sceHttpGetAllHeader(int request_id, SceUChar8 **header, SceUInt32 *header_size) {
    SceHttpReq *req = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = GetHttpReq(request_id, &req);
        if (ret >= 0) {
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
            if (req->header_clone_buf == NULL) {
                ret = CloneHeader(req);
                if (ret < 0) {
                    goto end;
                }
            }
            *header = req->header_clone_buf;
            *header_size = req->res_header_size + 1;
        }
    }
end:
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION == 103
int sceHttpGetAllHeader(int request_id, SceUChar8 **header, SceUInt32 *header_size) {
    SceHttpReq *req = NULL;
    SceHttpConn *conn;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = GetHttpReq(request_id, &req);
        if (ret >= 0) {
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
                ret = RecvResponseHeader(req);
                if (ret < 0) {
                    goto end;
                }
            }
            if (req->header_clone_buf == NULL) {
                ret = CloneHeader(req);
                if (ret < 0) {
                    goto end;
                }
            }
            *header = req->header_clone_buf;
            *header_size = req->res_header_size + 1;
        }
    }
end:
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
int sceHttpReadData(int requestid, void *data, unsigned int datasize) {
    SceHttpReq *req;
    SceHttpConn *con;
    unsigned int total = 0;
    int eof = 0;
    int ret;

    if (D_0000DCCC.inited != 1) {
        ret = 0x80431001;
        goto out;
    }
    ret = GetHttpReq(requestid, &req);
    if (ret < 0) {
        goto out;
    }
    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else {
        con = req->connection;
    }
    if (req->status == 0) {
        ret = 0x80431065;
        goto out;
    }
    if (req->status == 6) {
        ret = 0x80431063;
        goto out;
    }
    if (req->status == 4) {
        ret = 0;
        goto out;
    }
    if (req->status == 7) {
        ret = 0x8043106C;
        goto out;
    }
    if (req->unk14 == 2) {
        ret = 0x8043106F;
        goto out;
    }
    if (req->from_cache == 1) {
        SceHttpCacheEntry *cache = req->cache_md5->cache;
        u32 remain = cache->size08 - req->unk44;
        if (remain < datasize) {
            datasize = remain;
        }
        memcpy(data, (u8 *)cache->buf1C + req->unk44, datasize);
        req->unk44 += datasize;
        if (req->cache_md5->cache->size08 == (u32)req->unk44) {
            func_00003D08(req->cache_md5);
        }
        req->reference_counter--;
        return datasize;
    }
    if ((req->res.has_content_length == 1 && req->res.content_length == req->total_body_recv) ||
        (req->res.has_content_length == 0 && req->status == 5)) {
        req->reference_counter--;
        return 0;
    }
    ret = 1;
    while (ret != 0 && total < datasize && (req->res.has_content_length == 0 || req->total_body_recv < req->res.content_length)) {
        u8 *dst = (u8 *)data + total;
        unsigned int chunk = datasize - total;
        if (req->res.has_content_length == 1) {
            if (req->res.content_length - req->total_body_recv < chunk) {
                chunk = (unsigned int)(req->res.content_length - req->total_body_recv);
            }
        }
        ret = func_000060F8(req, dst, chunk, 0);
        if (ret < 0) {
            goto out;
        }
        if (ret == 0) {
            eof = 1;
            break;
        }
        total += ret;
        req->total_body_recv += ret;
    }
    if (req->res.has_content_length == 1 && req->total_body_recv == req->res.content_length) {
        con->pipeline_counter--;
        con->pipeline_current_id = req->pipeline_next;
        if (req->cache_entry != NULL) {
            func_000038CC(req);
        }
    }
    if ((req->res.has_content_length == 1 && req->total_body_recv == req->res.content_length && con->tmpl.keep_alive == 0) || eof == 1) {
        func_00006380(con);
    }
    if (req->res.has_content_length == 1 && req->res.content_length == req->total_body_recv && req->unk48 == 1) {
        func_00006380(con);
    }
    ret = total;
out:
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpReadData);
#endif

#if FW_VERSION < 150
int sceHttpSetAuthInfoCB(int id, void *cbfunc) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                GetHttpTmpl(id, &tmpl);
                ret = 0x80431100;
                if (tmpl != NULL) {
                    tmpl->password_cb = cbfunc;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                GetHttpConnection(id, &con);
                ret = 0x80431100;
                if (con != NULL) {
                    con->tmpl.password_cb = cbfunc;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = GetHttpReq(id, &req);
                if (req == NULL) {
                    ret = 0x80431100;
                } else {
                    req->tmpl.password_cb = cbfunc;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            sceKernelResumeDispatchThread(intr);
        }
    }
    return ret;
}

int sceHttpAddExtraHeader(int id, const SceUChar8 *name, const SceUChar8 *value, int mode) {
    _SceHttpReqHeaderList *h;
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    SceHttpReq *req = NULL;
    _SceHttpReqHeaderList *p;
    _SceHttpReqHeaderList *last;
    int ret = 0x80431001;
    int intr;

    if (HTTP_STATE() != 1) {
        goto end;
    }
    if (mode == 0) {
        sceHttpDeleteHeader(id, name);
    }
    ret = CreateHttpExtraHeader(&h, name, value);
    if (ret < 0) {
        goto end;
    }
    ret = HttpWhichId(id);
    if (ret < 0) {
        goto end;
    }
    if (ret == 0) {
        ret = GetHttpTmpl(id, &tmpl);
        if (ret < 0) {
            goto end;
        }
    } else if (ret == 0x1000000) {
        ret = GetHttpConnection(id, &con);
        if (ret < 0) {
            goto end;
        }
        tmpl = &con->tmpl;
    } else if (ret == 0x2000000) {
        ret = GetHttpReq(id, &req);
        if (ret < 0) {
            goto end;
        }
        tmpl = &req->tmpl;
    } else {
        ret = 0x80431100;
        goto end;
    }
    intr = sceKernelSuspendDispatchThread();
    if (tmpl->header_lock == 1) {
        ret = 0x80431067;
    } else {
        tmpl->header_lock = 1;
    }
    sceKernelResumeDispatchThread(intr);
    if (ret < 0) {
        goto end;
    }
    last = NULL;
    for (p = tmpl->header_list; p != NULL; p = p->next) {
        last = p;
    }
    if (last == NULL) {
        tmpl->header_list = h;
    } else {
        last->next = h;
    }
    tmpl->header_lock = 0;
    if (req != NULL) {
        req->reference_counter--;
    } else if (con != NULL) {
        con->reference_counter--;
    } else {
        tmpl->reference_counter--;
    }
    return ret;

end:
    if (req != NULL) {
        req->reference_counter--;
    } else if (con != NULL) {
        con->reference_counter--;
    } else if (tmpl != NULL) {
        tmpl->reference_counter--;
    }
    FreeHttpHederList(h);
    return ret;
}

int sceHttpDeleteHeader(int id, const SceUChar8 *name) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    SceHttpReq *req = NULL;
    int ret = 0x80431001;
    int found = 0;
    int intr;

    if (HTTP_INITED()) {
        ret = 0x80431025;
        if (name != NULL) {
            ret = HttpWhichId(id);
            if (ret < 0) {
                goto end;
            }
            if (ret == 0) {
                ret = GetHttpTmpl(id, &tmpl);
                if (ret < 0) {
                    goto end;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret < 0) {
                    goto end;
                }
                tmpl = &con->tmpl;
            } else if (ret == 0x2000000) {
                ret = GetHttpReq(id, &req);
                if (ret < 0) {
                    goto end;
                }
                tmpl = &req->tmpl;
            } else {
                ret = 0x80431100;
                goto end;
            }
            intr = sceKernelSuspendDispatchThread();
            if (tmpl->header_lock == 1) {
                ret = 0x80431067;
            } else {
                tmpl->header_lock = 1;
            }
            sceKernelResumeDispatchThread(intr);
            if (ret >= 0) {
                do {
                    ret = DeleteHttpHeader(&tmpl->header_list, name);
                    if (ret > 0) {
                        found = 1;
                    }
                } while (ret >= 0);
                if (found == 1) {
                    ret = 0;
                }
                if (tmpl != NULL) {
                    tmpl->header_lock = 0;
                }
            }
        }
    }
end:
    if (req != NULL) {
        req->reference_counter--;
    } else if (con != NULL) {
        con->reference_counter--;
    } else if (tmpl != NULL) {
        tmpl->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00000DDC(SceUChar8 **out, SceHttpReq *request) {
    int ret = 0;
    int old;
    SceSize header_size;
    SceUChar8 *header;

    old = sceKernelSuspendDispatchThread();
    header_size = func_0000C26C(request, NULL, 1);
    header = _sceHttpMallocInternal(header_size);
    if (header == NULL) {
        ret = 0x80431022;
    } else {
        func_0000BBCC(header, 0, header_size);
        func_0000C26C(request, (char *)header, 0);
    }
    func_0000CD64(old);
    if (ret < 0) {
        if (header != NULL) {
            _sceHttpFreeInternal(header);
        }
    } else {
        *out = header;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/libhttp", func_00000DDC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSendRequest);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateTemplate);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpCreateTemplate(const unsigned char *arg0, int arg1, int arg2) {
    return func_0000A774((s32) arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDeleteTemplate);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceHttpDeleteTemplate(s32 arg0) {
    return func_0000A9B0(arg0);
}

int sceHttpCreateConnection(int template_id, const unsigned char *server_name, unsigned char *scheme, unsigned short port, int keepalive) {
    return func_00009E08(template_id, server_name, scheme, 0, 0, port, keepalive, 0, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateConnection);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCloneTemplate);

INCLUDE_ASM("nonmatchings/libhttp", sceHttp_A909F2AE);

INCLUDE_ASM("nonmatchings/libhttp", func_0000165C);

INCLUDE_ASM("nonmatchings/libhttp", func_000017A8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_00001AB4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libhttp", func_00001B70);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00001C10);

INCLUDE_ASM("nonmatchings/libhttp", func_00001FC8);

INCLUDE_RODATA("nonmatchings/libhttp", D_000173A4);

INCLUDE_RODATA("nonmatchings/libhttp", D_000173A8);
#endif

#if FW_VERSION == 103
int SchemeToProtocol(const unsigned char *scheme) {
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
#endif

#if FW_VERSION < 103
int SchemeToProtocol(const unsigned char *scheme) {
    char buf[16];
    int len;
    int i;
    int r;
    unsigned char c;
    int t;
    int ret = 0x804311FE;

    if (scheme != NULL) {
        len = func_0000BE38((const char *)scheme);
        ret = 0x80431061;
        if (len < 10) {
            for (i = 0; i < len; i++) {
                c = scheme[i];
                t = (D_0000DC35[c] << 4) & 0x20;
                t = c - t;
                buf[i] = t;
            }
            buf[i] = '\0';
            r = func_0000BC98(buf, "HTTP");
            ret = 0;
            if (r != 0) {
                ret = (func_0000BC98(buf, "HTTPS") == 0) ? 1 : 0x80431061;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
int CloneHeader(SceHttpReq *req) {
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
#endif

#if FW_VERSION == 100
s32 func_000031DC(SceHttpReq *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    temp_v0 = func_0000325C(arg0);
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00003614(arg0);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_000043A0(arg0);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000032B0(arg0);
                var_s0 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_00003668(arg0);
                }
            }
        }
    }
    return var_s0;
}
#endif

#if FW_VERSION < 150
int func_0000325C(SceHttpReq *req) {
    int ret = 0;

    if (req->status == 2) {
        return 0;
    }
    if (req->res.response_code >= 100 && req->res.response_code < 103) {
        ret = RecvResponseHeader(req);
    }
    return ret;
}
#endif

#if FW_VERSION == 100
static const SceUChar8 authorizationHeader[] = "Authorization";
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern const SceUChar8 D_0000D730[]; /* "Authorization" */

INCLUDE_RODATA("nonmatchings/libhttp", D_0000D730);
#endif

#if FW_VERSION == 103
s32 func_000032D4(SceHttpReq *req) {
    SceHttpAuth100 auth;
    char userBuf[256];
    char passBuf[256];
    void *entityBody;
    SceSize entitySize;
    int save;
    SceSize outLen = 0;
    char *realm = NULL;
    char *authVal = NULL;
    unsigned char *hostname = NULL;
    SceHttpConn *conn;
    char *user;
    char *pass;
    int ret;

    if (req->status == 2 || req->tmpl.auth == 0 || req->unk5C == 1 || req->res.response_code != 401 ||
        req->auth_count > req->tmpl.unk2C)
        return 0;
    if (req->redirect_con != NULL)
        conn = req->redirect_con;
    else
        conn = req->connection;
    ret = func_0000786C(&auth, req->res_header_buf, req->res_header_size);
    if (ret == 0x80431022)
        goto end;
    if (ret < 0)
        return 0;
    if ((req->tmpl.username == NULL || req->tmpl.username[0] == '\0') &&
        (req->tmpl.password == NULL || req->tmpl.password[0] == '\0') && req->tmpl.password_cb == NULL)
        return 0;
    if (req->tmpl.username != NULL && req->tmpl.username[0] != '\0' && req->tmpl.password != NULL &&
        req->tmpl.password[0] != '\0') {
        user = req->tmpl.username;
        pass = req->tmpl.password;
    } else {
        realm = _sceHttpMallocInternal(auth.realmLen + 1);
        if (realm == NULL) {
            ret = 0x80431022;
            goto err;
        }
        memcpy(realm, auth.realm, auth.realmLen);
        realm[auth.realmLen] = '\0';
        ret = req->tmpl.password_cb(req->id, auth.type, realm, userBuf, passBuf, 0,
                                     &entityBody, &entitySize, &save);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
        user = userBuf;
        pass = passBuf;
    }
    if (auth.type == 0) {
        ret = func_00007D88(NULL, &outLen, 0, user, pass, auth.proxy);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
        authVal = _sceHttpMallocInternal(outLen);
        if (authVal == NULL) {
            ret = 0x80431022;
            goto err;
        }
        ret = func_00007D88(authVal, NULL, outLen, user, pass, auth.proxy);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
    } else if (auth.type == 1) {
        ret = func_00007F54(NULL, &outLen, 0, user, pass, req->path, req->unk14, NULL, 0, &auth);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
        authVal = _sceHttpMallocInternal(outLen);
        if (authVal == NULL) {
            ret = 0x80431022;
            goto err;
        }
        ret = func_00007F54(authVal, NULL, outLen, user, pass, req->path, req->unk14, NULL, 0, &auth);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
    }
    if (auth.proxy == 1) {
        ret = sceHttpAddExtraHeader(req->id, (const SceUChar8 *)"Proxy-Authorization", (const SceUChar8 *)authVal, 0);
    } else {
        ret = sceHttpAddExtraHeader(req->id, D_0000D730, (const SceUChar8 *)authVal, 0);
    }
    if (ret == 0x80431022)
        goto err;
    if (ret < 0) {
        ret = 0;
        goto err;
    }
    ret = func_00003AA8(req);
    if (ret < 0)
        goto err;
    req->auth_count++;
    req->status = 0;
    req->total_body_recv = 0;
    if (req->pipeline_next != 0) {
        hostname = _sceHttpMallocInternal(strlen(conn->hostname) + 1);
        if (hostname == NULL) {
            ret = 0x80431022;
            goto err;
        }
        strcpy((char *)hostname, conn->hostname);
        if (conn->protocol == 1)
            ret = CreateConnection(0, hostname, (unsigned char *)"https", NULL, NULL, conn->port, conn->tmpl.keep_alive, 0x65, req);
        else
            ret = CreateConnection(0, hostname, (unsigned char *)"http", NULL, NULL, conn->port, conn->tmpl.keep_alive, 0x65, req);
        if (ret < 0)
            goto err;
    }
    ret = func_00006F94(req);
    if (ret < 0)
        goto err;
    ret = func_000031DC(req);
    if (ret < 0)
        goto err;
    if (authVal != NULL)
        _sceHttpFreeInternal(authVal);
    if (realm != NULL)
        _sceHttpFreeInternal(realm);
end:
    return ret;
err:
    if (authVal != NULL)
        _sceHttpFreeInternal(authVal);
    if (realm != NULL)
        _sceHttpFreeInternal(realm);
    if (hostname != NULL)
        _sceHttpFreeInternal(hostname);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_000032B0(SceHttpReq *req) {
    SceHttpAuth100 auth;
    char userBuf[256];
    char passBuf[256];
    void *entityBody;
    SceSize entitySize;
    int save;
    SceSize outLen = 0;
    char *realm = NULL;
    char *authVal = NULL;
    unsigned char *hostname = NULL;
    SceHttpConn *conn;
    char *user;
    char *pass;
    int ret;

    if (req->status == 2 || req->tmpl.auth == 0 || req->res.response_code != 401 ||
        req->auth_count > req->tmpl.unk2C)
        return 0;
    if (req->redirect_con != NULL)
        conn = req->redirect_con;
    else
        conn = req->connection;
    ret = func_0000786C(&auth, req->res_header_buf, req->res_header_size);
    if (ret == 0x80431022)
        goto end;
    if (ret < 0)
        return 0;
    if ((req->tmpl.username == NULL || req->tmpl.username[0] == '\0') &&
        (req->tmpl.password == NULL || req->tmpl.password[0] == '\0') && req->tmpl.password_cb == NULL)
        return 0;
    if (req->tmpl.username != NULL && req->tmpl.username[0] != '\0' && req->tmpl.password != NULL &&
        req->tmpl.password[0] != '\0') {
        user = req->tmpl.username;
        pass = req->tmpl.password;
    } else {
        realm = _sceHttpMallocInternal(auth.realmLen + 1);
        if (realm == NULL) {
            ret = 0x80431022;
            goto err;
        }
        memcpy(realm, auth.realm, auth.realmLen);
        realm[auth.realmLen] = '\0';
        ret = req->tmpl.password_cb(req->id, auth.type, realm, userBuf, passBuf, 0,
                                     &entityBody, &entitySize, &save);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
        user = userBuf;
        pass = passBuf;
    }
    if (auth.type == 0) {
        ret = func_00007D88(NULL, &outLen, 0, user, pass, auth.proxy);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
        authVal = _sceHttpMallocInternal(outLen);
        if (authVal == NULL) {
            ret = 0x80431022;
            goto err;
        }
        ret = func_00007D88(authVal, NULL, outLen, user, pass, auth.proxy);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
    } else if (auth.type == 1) {
        ret = func_00007F54(NULL, &outLen, 0, user, pass, req->path, req->unk14, NULL, 0, &auth);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
        authVal = _sceHttpMallocInternal(outLen);
        if (authVal == NULL) {
            ret = 0x80431022;
            goto err;
        }
        ret = func_00007F54(authVal, NULL, outLen, user, pass, req->path, req->unk14, NULL, 0, &auth);
        if (ret < 0) {
            ret = 0;
            goto err;
        }
    }
    if (auth.proxy == 1) {
        ret = sceHttpAddExtraHeader(req->id, (const SceUChar8 *)"Proxy-Authorization", (const SceUChar8 *)authVal, 0);
    } else {
        ret = sceHttpAddExtraHeader(req->id, D_0000D730, (const SceUChar8 *)authVal, 0);
    }
    if (ret == 0x80431022)
        goto err;
    if (ret < 0) {
        ret = 0;
        goto err;
    }
    ret = func_00003AA8(req);
    if (ret < 0)
        goto err;
    req->auth_count++;
    req->status = 0;
    req->total_body_recv = 0;
    if (req->pipeline_next != 0) {
        hostname = _sceHttpMallocInternal(strlen(conn->hostname) + 1);
        if (hostname == NULL) {
            ret = 0x80431022;
            goto err;
        }
        strcpy((char *)hostname, conn->hostname);
        if (conn->protocol == 1)
            ret = CreateConnection(0, hostname, (unsigned char *)"https", NULL, NULL, conn->port, conn->tmpl.keep_alive, 0x65, req);
        else
            ret = CreateConnection(0, hostname, (unsigned char *)"http", NULL, NULL, conn->port, conn->tmpl.keep_alive, 0x65, req);
        if (ret < 0)
            goto err;
    }
    ret = func_00006F94(req);
    if (ret < 0)
        goto err;
    ret = func_000031DC(req);
    if (ret < 0)
        goto err;
    if (authVal != NULL)
        _sceHttpFreeInternal(authVal);
    if (realm != NULL)
        _sceHttpFreeInternal(realm);
end:
    return ret;
err:
    if (authVal != NULL)
        _sceHttpFreeInternal(authVal);
    if (realm != NULL)
        _sceHttpFreeInternal(realm);
    if (hostname != NULL)
        _sceHttpFreeInternal(hostname);
    return ret;
}
#endif

#if FW_VERSION == 100
/* answers a 401 with the credentials of the template or of the password callback, then sends the request again */
s32 func_000032B0(SceHttpReq *req) {
    SceHttpAuth100 auth;
    char userBuf[256];
    char passBuf[256];
    void *entityBody;
    SceSize entitySize;
    int save;
    SceSize outLen = 0;
    char *realm = NULL;
    char *authVal = NULL;
    char *user;
    char *pass;
    int ret;

    if (req->status == 2 || req->tmpl.auth == 0 || req->res.response_code != 401 ||
        req->auth_count > req->tmpl.unk2C)
        return 0;
    ret = func_0000786C(&auth, req->res_header_buf, req->res_header_size);
    if (ret == 0x80431022)
        goto end;
    if (ret < 0)
        return 0;
    if ((req->tmpl.username == NULL || req->tmpl.username[0] == '\0') &&
        (req->tmpl.password == NULL || req->tmpl.password[0] == '\0') && req->tmpl.password_cb == NULL)
        return 0;
    if (req->tmpl.username != NULL && req->tmpl.username[0] != '\0' && req->tmpl.password != NULL &&
        req->tmpl.password[0] != '\0') {
        user = req->tmpl.username;
        pass = req->tmpl.password;
    } else {
        realm = _sceHttpMallocInternal(auth.realmLen + 1);
        if (realm == NULL) {
            ret = 0x80431022;
            goto end;
        }
        memcpy(realm, auth.realm, auth.realmLen);
        realm[auth.realmLen] = '\0';
        ret = req->tmpl.password_cb(req->id, auth.type, realm, userBuf, passBuf, 0,
                                     &entityBody, &entitySize, &save);
        if (ret < 0) {
            ret = 0;
            goto end;
        }
        user = userBuf;
        pass = passBuf;
    }
    if (auth.type == 0) {
        ret = func_00007D88(NULL, &outLen, 0, user, pass, auth.proxy);
        if (ret < 0) {
            ret = 0;
            goto end;
        }
        authVal = _sceHttpMallocInternal(outLen);
        if (authVal == NULL) {
            ret = 0x80431022;
            goto end;
        }
        ret = func_00007D88(authVal, NULL, outLen, user, pass, auth.proxy);
        if (ret < 0) {
            ret = 0;
            goto end;
        }
    } else if (auth.type == 1) {
        ret = func_00007F54(NULL, &outLen, 0, user, pass, req->path, req->unk14, NULL, 0, &auth);
        if (ret < 0) {
            ret = 0;
            goto end;
        }
        authVal = _sceHttpMallocInternal(outLen);
        if (authVal == NULL) {
            ret = 0x80431022;
            goto end;
        }
        ret = func_00007F54(authVal, NULL, outLen, user, pass, req->path, req->unk14, NULL, 0, &auth);
        if (ret < 0) {
            ret = 0;
            goto end;
        }
    }
    if (auth.proxy == 1) {
        ret = sceHttpAddExtraHeader(req->id, (const SceUChar8 *)"Proxy-Authorization", (const SceUChar8 *)authVal, 0);
    } else {
        ret = sceHttpAddExtraHeader(req->id, authorizationHeader, (const SceUChar8 *)authVal, 0);
    }
    if (ret == 0x80431022)
        goto end;
    if (ret < 0) {
        ret = 0;
        goto end;
    }
    ret = func_00003AA8(req);
    if (ret < 0)
        goto end;
    req->status = 0;
    req->total_body_recv = 0;
    req->auth_count++;
    ret = func_00006F94(req);
    if (ret < 0)
        goto end;
    ret = func_000031DC(req);
end:
    if (authVal != NULL)
        _sceHttpFreeInternal(authVal);
    if (realm != NULL)
        _sceHttpFreeInternal(realm);
    return ret;
}
#endif

#if FW_VERSION < 103
int func_00003614(SceHttpReq *req) {
    if (req->tmpl.cookie != 0) {
        func_000092D4(req->res_header_buf, req->res_header_size, req->connection->hostname, req->path);
        func_00006658(req);
    }
    return 0;
}
#endif

#if FW_VERSION == 103
int func_00003614(SceHttpReq *req) {
    if (req->tmpl.cookie != 0) {
        if (func_000092D4(req->res_header_buf, req->res_header_size, req->connection->hostname, req->path) == 0x80431022) {
            func_00009A38();
        }
        func_00006658(req);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
void func_00003668(SceHttpReq *req) {
    SceHttpConn *conn;
    SceHttpCacheEntry *ce;
    SceSize need;
    SceSize cl;

    if (req->status != 2 && req->tmpl.cache == 1 && req->res.response_code == 304) {
        req->res.content_length = req->cache_md5->cache->size08;
        req->unk44 = 0;
        req->res.has_content_length = 1;
        req->from_cache = 1;
        return;
    }
#if FW_VERSION >= 102
    if (req->status == 2)
        return;
#endif
    if (D_0000DCCC.cache_inited != 1)
        return;
    if (req->redirect_con != NULL)
        conn = req->redirect_con;
    else
        conn = req->connection;
    if (req->res.has_content_length != 1)
        return;
    if (conn->protocol == 1)
        return;
    if (req->res.content_length > 0xFFFFFFFFULL)
        goto end;
    cl = (SceSize)req->res.content_length;
    need = cl + req->res_header_size + sizeof(SceHttpCacheEntry);
    if (D_0000DCCC.cache_size < need)
        goto end;
    if (D_0000DCCC.cache_size < D_0000DCCC.cache_used + need) {
        if ((u32)func_00005DE0(need) < need)
            return;
    }
    ce = _sceHttpMallocInternal(sizeof(SceHttpCacheEntry));
    if (ce == NULL)
        return;
    memset(ce, 0, sizeof(SceHttpCacheEntry));
    ce->buf18 = _sceHttpMallocInternal(req->res_header_size);
    if (ce->buf18 == NULL)
        goto err;
    ce->buf1C = _sceHttpMallocInternal(cl);
    if (ce->buf1C == NULL)
        goto err;
    memcpy(ce->buf18, req->res_header_buf, req->res_header_size);
    ce->size0C = req->res_header_size;
    ce->size08 = cl;
    ce->unk14 = 0;
    if (sceRtcGetCurrentTick(&ce->tick) < 0)
        goto err;
    req->cache_entry = ce;
    D_0000DCCC.cache_used += need;
end:
    return;
err:
    if (ce != NULL) {
        func_00003830(ce);
        _sceHttpFreeInternal(ce);
    }
}
#endif

#if FW_VERSION == 100
/* func_00003668 unified above for < 150 */
#endif

#if FW_VERSION < 150
int func_00003830(SceHttpCacheEntry *entry) {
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

void func_000038CC(SceHttpReq *req) {
    SceHttpCacheEntry *entry = req->cache_entry;
    SceHttpCacheEntry *p;
    SceHttpCacheEntry *old;
    SceHttpMd5Entry *m;
    int intr;

    if (entry == NULL) {
        return;
    }
    if (req->cache_key == NULL) {
        func_00003A24(entry);
        req->cache_entry = NULL;
        return;
    }
    intr = sceKernelSuspendDispatchThread();
    p = D_0000DCCC.cache_list;
    if (p == NULL) {
        D_0000DCCC.cache_list = entry;
    } else {
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = entry;
        entry->prev = p;
    }
    req->cache_entry = NULL;
    sceKernelResumeDispatchThread(intr);
    func_00003D28(req->cache_key, &m);
    if (m == NULL) {
        func_00003E34(req->cache_key, &m);
        if (m == NULL) {
            func_00003A24(entry);
            return;
        }
        m->cache = entry;
        func_00003EEC(m);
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
    sceKernelResumeDispatchThread(intr);
    if (old != NULL) {
        func_00003A24(old);
    }
}

int func_00003A24(SceHttpCacheEntry *entry) {
    int ret = 0;
    int size;

    if (entry != NULL) {
        if (entry->prev != NULL) {
            entry->prev->next = entry->next;
        }
        if (entry->next != NULL) {
            entry->next->prev = entry->prev;
        }
        size = func_00003830(entry);
        _sceHttpFreeInternal(entry);
        size += 0x40;
        D_0000DCCC.cache_used -= size;
        ret = size;
    }
    return ret;
}
#endif

#if FW_VERSION == 103
int func_00003AA8(SceHttpReq *req) {
    u8 buf[0x80];
    int ret = 0;
    SceHttpConn *conn = reqConn(req);

    if (req->unk14 != 2) {
        if (req->res.has_content_length == 1) {
            SceULong64 rem = req->res.content_length - req->total_body_recv;
            while (rem != 0) {
                if (rem < 0x80)
                    ret = func_000060F8(req, buf, (SceSize)rem, 0);
                else
                    ret = func_000060F8(req, buf, 0x80, 0);
                if (ret < 0)
                    goto end;
                if (ret == 0)
                    break;
                rem -= ret;
            }
        } else {
            do {
                if (req->res.chunked == 1)
                    ret = func_000063E0(req, buf, 0x80, 0);
                else
                    ret = func_000060F8(req, buf, 0x80, 0);
                if (ret < 0)
                    goto end;
            } while (ret != 0 && req->status != 4);
        }
    }
    if (req->res.unk10 == 1) {
        func_00006380(conn);
    } else {
        conn->pipeline_counter--;
        conn->pipeline_current_id = req->pipeline_next;
    }
end:
    req->unk48 = 0;
    return ret;
}
#endif

#if FW_VERSION == 100
int func_00003AA8(SceHttpReq *req) {
    u8 buf[0x80];
    int ret = 0;

    if (req->unk14 == 2)
        return 0;
    if (req->res.has_content_length == 1) {
        SceULong64 rem = req->res.content_length - req->total_body_recv;
        while (rem != 0) {
            if (rem < 0x80)
                ret = func_000060F8(req, buf, (SceSize)rem, 0);
            else
                ret = func_000060F8(req, buf, 0x80, 0);
            if (ret < 0)
                goto end;
            if (ret == 0) {
                ret = 0x80431064;
                goto end;
            }
            rem -= ret;
        }
        if (req->redirect_con != NULL) {
            req->redirect_con->pipeline_counter--;
            req->redirect_con->pipeline_current_id = req->pipeline_next;
        } else {
            req->connection->pipeline_counter--;
            req->connection->pipeline_current_id = req->pipeline_next;
        }
        goto end;
    }
    do {
        ret = func_000060F8(req, buf, 0x80, 0);
        if (ret < 0)
            return 0;
    } while (ret != 0);
end:
    return ret;
}
#endif

#if FW_VERSION == 102
int func_00003AA8(SceHttpReq *req) {
    u8 buf[0x80];
    int ret = 0;

    if (req->unk14 == 2)
        return 0;
    if (req->res.has_content_length == 1) {
        SceULong64 rem = req->res.content_length - req->total_body_recv;
        while (rem != 0) {
            if (rem < 0x80)
                ret = func_000060F8(req, buf, (SceSize)rem, 0);
            else
                ret = func_000060F8(req, buf, 0x80, 0);
            if (ret < 0)
                goto end;
            if (ret == 0) {
                ret = 0x80431064;
                goto end;
            }
            rem -= ret;
        }
    } else {
        do {
            if (req->res.chunked == 1)
                ret = func_000062E8(req, buf, 0x80, 0);
            else
                ret = func_000060F8(req, buf, 0x80, 0);
            if (ret < 0)
                return 0;
        } while (ret != 0);
    }
    if (req->redirect_con != NULL) {
        req->redirect_con->pipeline_counter--;
        req->redirect_con->pipeline_current_id = req->pipeline_next;
    } else {
        req->connection->pipeline_counter--;
        req->connection->pipeline_current_id = req->pipeline_next;
    }
end:
    req->unk48 = 0;
    return ret;
}
#endif

#if FW_VERSION < 150
void func_00003C04(SceHttpMd5Entry *entry) {
    s32 intr;
    s32 ret;

    ret = 0;
    if (entry != NULL) {
        intr = sceKernelSuspendDispatchThread();
        if ((entry->unk04 == 0) && (entry->status != 1)) {
            entry->status = 1;
            ret = 1;
        }
        sceKernelResumeDispatchThread(intr);
        if (ret == 1) {
            _sceHttpFreeInternal(entry->value);
            entry->value = NULL;
            if (entry->status == ret) {
                entry->status = 0;
            }
        }
    }
}

s32 func_00003C90(SceHttpMd5Entry *entry) {
    s32 intr;
    s32 ret;

    ret = 0;
    intr = sceKernelSuspendDispatchThread();
    if (entry->status == 1) {
        ret = -1;
    } else {
        entry->unk04++;
    }
    sceKernelResumeDispatchThread(intr);
    return ret;
}

void func_00003CEC(SceHttpMd5Entry *entry) {
    if (entry != NULL) {
        entry->unk04--;
    }
}

void func_00003D08(SceHttpConnObj *arg0) {
    SceHttpParent *temp_a1;
    if (arg0 != NULL) {
        temp_a1 = (SceHttpParent *)(arg0->parent);
        temp_a1->count = (s32) (temp_a1->count - 1);
    }
}

void func_00003D28(const char *key, SceHttpMd5Entry **out) {
    u8 digest[16];
    SceHttpMd5Entry *entry;
    SceHttpMd5Entry *found = NULL;
    s32 i;
    s32 state;

    sceKernelUtilsMd5Digest((u8 *)key, strlen(key), digest);
    entry = D_0000DCCC.md5_table[digest[0] >> 4];
    for (i = 0; i < 16; i++) {
    }
    state = sceKernelSuspendDispatchThread();
    while (entry != NULL) {
        s32 cmp = memcmp(entry->digest, digest, 16);
        if (cmp != 0) {
            if (cmp >= 0)
                break;
            entry = entry->next;
        } else {
            if (strcmp(entry->key, key) == 0 && entry->status != 1) {
                entry->reference_counter++;
                found = entry;
                break;
            }
        }
    }
    sceKernelResumeDispatchThread(state);
    *out = found;
}

void func_00003E34(const char *key, SceHttpMd5Entry **out) {
    char *copy;
    SceHttpMd5Entry *entry;

    copy = _sceHttpMallocInternal(func_0000BE38(key) + 1);
    if (copy == NULL) {
        return;
    }
    func_0000C0DC(copy, key);
    entry = _sceHttpMallocInternal(sizeof(SceHttpMd5Entry));
    if (entry == NULL) {
        _sceHttpFreeInternal(copy);
        return;
    }
    func_0000BBCC(entry, 0, sizeof(SceHttpMd5Entry));
    sceKernelUtilsMd5Digest((u8 *)key, func_0000BE38(key), entry->digest);
    entry->key = copy;
    *out = entry;
}

void func_00003EEC(SceHttpMd5Entry *entry) {
    SceHttpMd5Entry *prev = NULL;
    SceHttpMd5Entry *p;
    int idx;
    int intr;

    if (entry == NULL) {
        return;
    }
    idx = entry->digest[0] >> 4;
    intr = sceKernelSuspendDispatchThread();
    p = D_0000DCCC.md5_table[idx];
    while (p != NULL && func_0000BB58(p->digest, entry->digest, 16) > 0) {
        prev = p;
        p = p->next;
    }
    if (prev != NULL) {
        prev->next = entry;
        entry->next = p;
    } else {
        D_0000DCCC.md5_table[idx] = entry;
    }
    sceKernelResumeDispatchThread(intr);
}

void func_00003FB0(SceHttpReq *req) {
    SceUriElement100 elem;
    char schemeHttp[] = "http";
    char schemeHttps[] = "https";
    char datebuf[0x30];
    SceSize required;
    _SceHttpReqHeaderList *hdr;
    SceHttpConn *conn;
    char *url;
    SceHttpMd5Entry *md5;

    memset(&elem, 0, sizeof(elem));
    required = 0;
    conn = req->connection;
    if (conn->protocol == 1)
        elem.scheme = schemeHttps;
    else
        elem.scheme = schemeHttp;
    elem.username = req->tmpl.username;
    elem.password = req->tmpl.password;
    elem.hostname = conn->hostname;
    elem.port = conn->port;
    elem.path = req->path;
    elem.query = req->query;
    elem.fragment = req->fragment;
    if (sceUriBuild(NULL, &required, 0, &elem, 0xFFFF) < 0)
        return;
    url = _sceHttpMallocInternal(required);
    if (url == NULL)
        return;
    if (sceUriBuild(url, NULL, required, &elem, 0xFFFF) < 0)
        goto cleanup;
    func_00003D28(url, &req->cache_md5);
    md5 = req->cache_md5;
    if (md5 != NULL && md5->cache != NULL) {
        s32 state = sceKernelSuspendDispatchThread();
        SceHttpCacheEntry *ce = md5->cache;
        int err = 0;
        if (ce->status == 1)
            err = -1;
        else
            ce->reference_counter++;
        sceKernelResumeDispatchThread(state);
        if (err > 0)
            goto cleanup;
        if (sceRtcFormatRFC2822(datebuf, &req->cache_md5->cache->tick, 0) > 0)
            goto cleanup;
        if (CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"If-Modified-Since", (const SceUChar8 *)datebuf) < 0)
            goto cleanup;
        if (req->tmpl.header_list == NULL) {
            req->tmpl.header_list = hdr;
        } else {
            hdr->next = req->tmpl.header_list;
            req->tmpl.header_list = hdr;
        }
    }
cleanup:
    if (url != NULL)
        _sceHttpFreeInternal(url);
}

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

void func_000042D4(void) {
    SceHttpMd5Entry *e;
    SceHttpMd5Entry *next;
    int i;

    for (i = 0; i < 16; i++) {
        e = D_0000DCCC.md5_table[i];
        while (e != NULL) {
            if (e->unk30 != NULL) {
                _sceHttpFreeInternal(e->unk30);
                e->unk30 = NULL;
            }
            if (e->value != NULL) {
                _sceHttpFreeInternal(e->value);
                e->value = NULL;
            }
            if (e->key != NULL) {
                _sceHttpFreeInternal(e->key);
                e->key = NULL;
            }
            next = e->next;
            _sceHttpFreeInternal(e);
            e = next;
        }
        D_0000DCCC.md5_table[i] = NULL;
    }
}
#endif

#if FW_VERSION == 100
/* follows a redirect: takes over the Location URL (or the proxy of a 305) and sends the request again */
s32 func_000043A0(SceHttpReq *req) {
    SceUriElement100 elem;
    SceSize size = 0;
    char *host = NULL;
    void *pool = NULL;
    char *url = NULL;
    char *str;
    int ret;

    if (req->status == 2 || req->connection->tmpl.redirect != 1 || req->redirect_count > req->tmpl.unk28 ||
        ((req->res.response_code < 300 || req->res.response_code > 303) && req->res.response_code != 305 &&
         req->res.response_code != 307))
        return 0;
    if (req->res.response_code == 303) {
        if (req->unk14 != 2)
            req->unk14 = 0;
    }
    ret = func_00003AA8(req);
    if (ret < 0)
        goto end;
    if (req->res.location == NULL) {
        ret = 0x80431064;
        goto end;
    }
    url = _sceHttpMallocInternal(req->res.location_len + 1);
    if (url == NULL) {
        ret = 0x80431022;
        goto end;
    }
    memcpy(url, req->res.location, req->res.location_len);
    url[req->res.location_len] = '\0';
    req->total_body_recv = 0;
    req->status = 0;
    req->redirect_count++;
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
    DeleteHttpHeader(&req->tmpl.header_list, authorizationHeader);
    ret = sceUriParse(NULL, url, NULL, &size, 0);
    if (ret < 0) {
        req->path = url;
    } else {
        pool = _sceHttpMallocInternal(size);
        if (pool == NULL) {
            ret = 0x80431022;
            goto end;
        }
        sceUriParse(&elem, url, pool, NULL, size);
        size = func_0000BE38(elem.path) + 1;
        str = _sceHttpMallocInternal(size);
        if (str == NULL) {
            ret = 0x80431022;
            goto end;
        }
        func_0000C0DC(str, elem.path);
        req->path = str;
        size = func_0000BE38(elem.query) + 1;
        str = _sceHttpMallocInternal(size);
        if (str == NULL) {
            ret = 0x80431022;
            goto end;
        }
        func_0000C0DC(str, elem.query);
        req->query = str;
        size = func_0000BE38(elem.fragment) + 1;
        str = _sceHttpMallocInternal(size);
        if (str == NULL) {
            ret = 0x80431022;
            goto end;
        }
        func_0000C0DC(str, elem.fragment);
        req->fragment = str;
        if (req->res.response_code != 305) {
            ret = CreateConnectionWithUrl(0, url, req->connection->tmpl.keep_alive, 100, req);
            if (ret < 0)
                goto end;
            if (req->res.response_code == 301)
                func_00006EA4(NULL, url);
        } else {
            host = _sceHttpMallocInternal(func_0000BE38(elem.hostname) + 1);
            if (host == NULL) {
                ret = 0x80431022;
                goto end;
            }
            func_0000C0DC(host, elem.hostname);
            ret = CreateConnectionWithUrl(0, NULL, req->tmpl.keep_alive, 100, req);
            if (ret < 0)
                goto end;
            req->redirect_con->tmpl.proxy_status = 1;
            req->redirect_con->tmpl.proxy_host = host;
            req->redirect_con->tmpl.proxy_port = elem.port;
            req->redirect_con->tmpl.use_netcnf = 0;
        }
        if (pool != NULL) {
            _sceHttpFreeInternal(pool);
            pool = NULL;
        }
    }
    if (url != NULL) {
        _sceHttpFreeInternal(url);
        url = NULL;
    }
    ret = func_00006F94(req);
    if (ret < 0)
        goto end;
    ret = func_000031DC(req);
    if (ret >= 0)
        return ret;
end:
    str = NULL; /* never read again; needed to reproduce the original code */
    if (pool != NULL)
        _sceHttpFreeInternal(pool);
    if (url != NULL)
        _sceHttpFreeInternal(url);
    if (host != NULL)
        _sceHttpFreeInternal(host);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/libhttp", func_000043A0);

int func_000048D8(SceHttpReq *req) { /* reads the response header up to the empty line */
    SceSize i;
    int ret;
    u32 state = 0;
    unsigned char *buf = req->res_header_buf;

    for (i = 0; i < req->tmpl.unk24; i++) {
        ret = func_000060F8(req, &buf[i], 1, 0);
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
            state = (buf[i] == '\r') ? 0x66 : 0;
            break;
        case 0x66:
            state = (buf[i] == '\n') ? 0x67 : 0;
            break;
        case 0x67:
            break;
        default:
            if (buf[i] == '\r')
                state = 0x64;
            break;
        }
        if (state == 0x67) {
            req->res_header_size = i + 1;
            break;
        }
    }
    if (state == 0x67) {
        for (i = 0; i < req->res_header_size; i++) {
        }
        return 0;
    }
    ret = 0x80431064;
end:
    return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/libhttp", D_0000E198);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
int RecvResponseHeader(SceHttpReq *req) {
    char numbuf[32];
    const unsigned char *value;
    SceSize valueLen;
    unsigned char *buf;
    SceHttpResHeader *res;
    int ret;
#if FW_VERSION >= 103
    SceHttpConn *conn;
#endif

    if (req == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    buf = req->res_header_buf;
    value = NULL;
    res = &req->res;
    valueLen = 0;
#if FW_VERSION >= 103
    conn = reqConn(req);
#endif
    ret = func_000048D8(req);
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
#if FW_VERSION >= 103
    if (ret < 0 || (ret = func_0000BF6C((const char *)res->connection, "close", res->connection_len)) == 0) {
        res->unk10 = 1;
        conn->will_close = 1;
    }
#endif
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
            if (func_0000BED4((const char *)coding, "chunked", 7) == 0)
                res->chunked = 1;
        }
    }
    req->status = 3;
    ret = func_000031DC(req);
    if (ret < 0)
        goto end;
    return req->res_header_size;
end:
    return ret;
}
#endif

#if FW_VERSION == 100
/* reads the response header byte by byte up to the empty line, then parses the status line and the known fields */
int RecvResponseHeader(SceHttpReq *req) {
    char numbuf[32];
    const unsigned char *value;
    SceSize valueLen;
    unsigned char *buf;
    SceHttpResHeader *res;
    SceSize i;
    unsigned int state; /* 100: after '\r', 101: "\r\n", 102: "\r\n\r", 103: end of the header */
    int ret;

    if (req == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    buf = req->res_header_buf;
    state = 0;
    value = NULL;
    res = &req->res;
    valueLen = 0;
    for (i = 0; i < req->tmpl.unk24; i++) {
        ret = func_000060F8(req, buf + i, 1, 0);
        if (ret == 0) {
            ret = 0x80431064;
            buf[i] = '\0';
            goto end;
        }
        if (ret < 0)
            goto end;
        switch (state) {
        case 100:
            state = buf[i] == '\n' ? 101 : 0;
            break;
        case 101:
            state = buf[i] == '\r' ? 102 : 0;
            break;
        case 102:
            state = buf[i] == '\n' ? 103 : 0;
            break;
        case 103:
            break;
        default:
            if (buf[i] == '\r')
                state = 100;
            break;
        }
        if (state == 103) {
            req->res_header_size = i + 1;
            break;
        }
    }
    if (state != 103) {
        ret = 0x80431064;
        goto end;
    }
    if (req->unk14 == 2) {
        if (req->redirect_con != NULL) {
            req->redirect_con->pipeline_counter--;
            req->redirect_con->pipeline_current_id = req->pipeline_next;
        } else {
            req->connection->pipeline_counter--;
            req->connection->pipeline_current_id = req->pipeline_next;
        }
    }
    /* empty loop in the original (probably a removed debug print) */
    for (i = 0; i < req->res_header_size; i++)
        ;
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
        sceParseHttpResponseHeader(buf, req->res_header_size, "Connection", &res->connection,
                                   &req->res.connection_len);
    } else {
        sceParseHttpResponseHeader(buf, req->res_header_size, "Proxy-Connection", &res->connection,
                                   &req->res.connection_len);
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
        res->has_content_length = 0;
    }
    return req->res_header_size;
end:
    return ret;
}
#endif

#if FW_VERSION < 103
int GetHttpReq(int target_id, SceHttpReq **dst) {
    SceHttpReq *p = &D_0000DF18;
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
            ret = 0;
            *dst = p;
            p->reference_counter++;
            break;
        }
        if (target_id < p->id) {
            ret = 0x80431100;
            *dst = NULL;
            break;
        }
        p = p->next;
    }
    sceKernelResumeDispatchThread(intr);
    if (p == NULL) {
        ret = 0x80431100;
    }
end:
    return ret;
}
#endif

#if FW_VERSION == 103
int GetHttpReq(int target_id, SceHttpReq **dst) {
    SceHttpReq *p = &D_0000E7D8;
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
            ret = 0;
            *dst = p;
            p->reference_counter++;
            break;
        }
        if (target_id < p->id) {
            ret = 0x80431100;
            *dst = NULL;
            break;
        }
        p = p->next;
    }
    sceKernelResumeDispatchThread(intr);
    if (p == NULL) {
        ret = 0x80431100;
    }
end:
    return ret;
}
#endif

#if FW_VERSION < 150
int GetHttpConnection(int target_id, SceHttpConn **dst) {
    SceHttpConn *p = &D_0000DDB0;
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
            ret = 0;
            *dst = p;
            p->reference_counter++;
            break;
        }
        if (target_id < p->id) {
            ret = 0x80431100;
            *dst = NULL;
            break;
        }
        p = p->next;
    }
    sceKernelResumeDispatchThread(intr);
    if (p == NULL) {
        ret = 0x80431100;
    }
end:
    return ret;
}

int GetHttpTmpl(int target_id, SceHttpTmpl **dst) {
    SceHttpTmpl *p = &D_0000DD2C;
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
            ret = 0;
            *dst = p;
            p->reference_counter++;
            break;
        }
        if (target_id < p->id) {
            ret = 0x80431100;
            *dst = NULL;
            break;
        }
        p = p->next;
    }
    sceKernelResumeDispatchThread(intr);
    if (p == NULL) {
        *dst = NULL;
        ret = 0x80431100;
    }
end:
    return ret;
}

int InsertNewHttpTmpl(SceHttpTmpl *new_template) {
    SceHttpTmpl *p = &D_0000DD2C;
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
    sceKernelResumeDispatchThread(intr);
    return ret;
}

int InsertNewHttpConnection(SceHttpConn *new_connection) {
    SceHttpConn *p = &D_0000DDB0;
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
    sceKernelResumeDispatchThread(intr);
    return ret;
}
#endif

#if FW_VERSION < 103
int InsertNewHttpReq(SceHttpReq *new_request) {
    SceHttpReq *p = &D_0000DF18;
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
    sceKernelResumeDispatchThread(intr);
    return ret;
}
#endif

#if FW_VERSION == 103
int InsertNewHttpReq(SceHttpReq *new_request) {
    SceHttpReq *p = &D_0000E7D8;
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
    sceKernelResumeDispatchThread(intr);
    return ret;
}
#endif

#if FW_VERSION < 150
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
    sceKernelResumeDispatchThread(intr);
    if (ret < 0) {
        FreeHttpHederList(head);
    } else {
        *out = head;
        return ret;
    }
    return ret;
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

void func_00005798(SceHttpTmpl *tmpl) {
    if (tmpl->header_list != NULL) {
        FreeHttpHederList(tmpl->header_list);
        tmpl->header_list = NULL;
    }
    if (tmpl->proxy_host != NULL) {
        _sceHttpFreeInternal(tmpl->proxy_host);
        tmpl->proxy_host = NULL;
    }
    if (tmpl->username != NULL) {
        _sceHttpFreeInternal(tmpl->username);
        tmpl->username = NULL;
    }
    if (tmpl->password != NULL) {
        _sceHttpFreeInternal(tmpl->password);
        tmpl->password = NULL;
    }
}
#endif

#if FW_VERSION == 100
#define BUILD_HDR_SET_LIT(s) do { \
    total = sizeof(s) - 1; \
    if (!calc_only) { \
        func_0000BBF8(header, (s)); \
    } \
} while (0)

#define BUILD_HDR_ADD_LIT(s) do { \
    total += sizeof(s) - 1; \
    if (!calc_only) { \
        func_0000BBF8(header, (s)); \
    } \
} while (0)

#define BUILD_HDR_ADD_DYN(s) do { \
    total += func_0000BE38(s); \
    if (!calc_only) { \
        func_0000BBF8(header, (s)); \
    } \
} while (0)

SceSize BuildHttpHeader(SceHttpReq *req, char *header, unsigned short calc_only) {
    SceSize total;
    SceHttpConn *conn;
    _SceHttpReqHeaderList *hdr;

    if (req->redirect_con != NULL) {
        conn = req->redirect_con;
    } else {
        conn = req->connection;
    }

    switch (req->unk14) {
    case 0:
        BUILD_HDR_SET_LIT("GET");
        break;
    case 7:
        BUILD_HDR_SET_LIT("CONNECT");
        break;
    case 5:
        BUILD_HDR_SET_LIT("DELETE");
        break;
    case 2:
        BUILD_HDR_SET_LIT("HEAD");
        break;
    case 3:
        BUILD_HDR_SET_LIT("OPTIONS");
        break;
    case 1:
        BUILD_HDR_SET_LIT("POST");
        break;
    case 4:
        BUILD_HDR_SET_LIT("PUT");
        break;
    case 6:
        BUILD_HDR_SET_LIT("TRACE");
        break;
    default:
        total = 0;
        goto done;
    }

    BUILD_HDR_ADD_LIT(" ");

    if (conn->tmpl.proxy_status == 1 && conn->tmpl.proxy_host != NULL) {
        if (conn->protocol == 0) {
            BUILD_HDR_ADD_LIT("http://");
        } else {
            BUILD_HDR_ADD_LIT("https://");
        }
        BUILD_HDR_ADD_DYN(conn->hostname);
    }

    if (*(u8 *)req->path == 0) {
        BUILD_HDR_ADD_LIT("/");
    } else {
        BUILD_HDR_ADD_DYN(req->path);
    }

    if (req->query != NULL && req->query[0] != '\0') {
        BUILD_HDR_ADD_DYN(req->query);
    }

    if (req->fragment != NULL && req->fragment[0] != '\0') {
        BUILD_HDR_ADD_DYN(req->fragment);
    }

    BUILD_HDR_ADD_LIT(" ");

    total += 8;
    if (!calc_only) {
        if (conn->tmpl.http_ver == 0) {
            func_0000BBF8(header, "HTTP/1.0");
        } else {
            func_0000BBF8(header, "HTTP/1.1");
        }
    }

    BUILD_HDR_ADD_LIT("\r\n");

    for (hdr = req->tmpl.header_list; hdr != NULL; hdr = hdr->next) {
        BUILD_HDR_ADD_DYN((const char *)hdr->field_name);
        BUILD_HDR_ADD_LIT(": ");
        if (hdr->field_value != NULL) {
            BUILD_HDR_ADD_DYN((const char *)hdr->field_value);
        }
        BUILD_HDR_ADD_LIT("\r\n");
    }

    if (*(s32 *)((u8 *)req + 0x50) != 0) {
        BUILD_HDR_ADD_DYN(*(const char **)((u8 *)req + 0x60));
        BUILD_HDR_ADD_LIT("\r\n");
    }

    if (*(s32 *)((u8 *)req + 0x4C) != 0) {
        BUILD_HDR_ADD_LIT("Cookie: ");
        BUILD_HDR_ADD_DYN(*(const char **)((u8 *)req + 0x64));
        BUILD_HDR_ADD_LIT("\r\n");
    }

    if (req->connection->tmpl.keep_alive != 0) {
        if (req->connection->tmpl.proxy_host != NULL) {
            BUILD_HDR_ADD_LIT("Proxy-Connection: Keep-Alive");
        } else {
            BUILD_HDR_ADD_LIT("Connection: Keep-Alive");
        }
    } else {
        if (req->connection->tmpl.proxy_host != NULL) {
            BUILD_HDR_ADD_LIT("Proxy-Connection: close");
        } else {
            BUILD_HDR_ADD_LIT("Connection: close");
        }
    }

    BUILD_HDR_ADD_LIT("\r\n");

    if (req->unk14 == 1 || req->unk14 == 4) {
        char len_buf[21];
        BUILD_HDR_ADD_LIT("Content-Length: ");
        memset(len_buf, 0, sizeof(len_buf));
        _HttpI64toa(len_buf, *(SceUInt64 *)((u8 *)req + 0x00));
        BUILD_HDR_ADD_DYN(len_buf);
        BUILD_HDR_ADD_LIT("\r\n");
    }

    total += 3;
    if (!calc_only) {
        func_0000BBF8(header, "\r\n");
    }

done:
    return total;
}

#undef BUILD_HDR_SET_LIT
#undef BUILD_HDR_ADD_LIT
#undef BUILD_HDR_ADD_DYN
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/libhttp", BuildHttpHeader);
#endif

#if FW_VERSION < 150
u32 func_00005DE0(u32 size) {
    u32 freed = 0;
    SceHttpCacheEntry *next;
    SceHttpCacheEntry *p;

    for (p = D_0000DCCC.cache_list; p != NULL && freed < size; p = next) {
        next = p->next;
        if (p->reference_counter == 0 && p->status != 1) {
            p->status = 1;
            freed += func_00003A24(p);
        }
    }
    return freed;
}

void *_sceHttpMallocInternal(SceSize size) {
    void *ptr;

    if (D_0000DCC0.malloc_func == NULL) {
        if (sceKernelTryAllocateVpl(D_0000DCCC.vpl, size, &ptr) < 0) {
            ptr = NULL;
        }
    } else {
        ptr = D_0000DCC0.malloc_func(size);
    }
    if (ptr != NULL) {
        D_0000DD28++;
    }
    return ptr;
}

void _sceHttpFreeInternal(void *ptr) {
    if (D_0000DCC0.free_func == NULL) {
        sceKernelFreeVpl(D_0000DCCC.vpl, ptr);
    } else {
        D_0000DCC0.free_func(ptr);
    }
    D_0000DD28--;
}

int sceHttpSetMallocFunction(SceHttpMallocFunction malloc_func, SceHttpFreeFunction free_func, SceHttpReallocFunction reallc_func) {
    int ret = 0;

    if (malloc_func == NULL || free_func == NULL || reallc_func == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    if (D_0000DD28 > 0) {
        ret = 0x80431021;
        goto end;
    }
    if (D_0000DCCC.vpl != 0) {
        ret = sceKernelDeleteVpl(D_0000DCCC.vpl);
        if (ret < 0) {
            goto end;
        }
        D_0000DCCC.vpl = 0;
    }
    D_0000DCC0.free_func = (SceHttpFreeFunction100)free_func;
    D_0000DCC0.malloc_func = (SceHttpMallocFunction100)malloc_func;
    D_0000DCC0.realloc_func = (SceHttpReallocFunction100)reallc_func;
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

void _HttpI64toa(char *str, const SceUInt64 val) {
    if (val != 0) {
        __HttpI64toa(&str, val / 10);
        *str = val % 10 + '0';
        str++;
    }
}
#endif

#if FW_VERSION == 103
int func_000063E0(SceHttpReq *req, u8 *buf, SceSize len, int flag) {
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
            ret = func_0000734C(req, &req->unk48, flag);
            if (ret < 0)
                goto err;
            if (req->unk48 == 0) {
                ret = func_000074C0(req, flag);
                if (ret < 0)
                    goto err;
                if (req->res.unk10 == 1)
                    func_00006380(conn);
                req->res.chunked = 0;
                req->status = 4;
                continue;
            }
        }
        n = size;
        if (size >= (SceSize)req->unk48)
            n = req->unk48;
        ret = func_000060F8(req, buf + total, n, flag);
        if (ret < 0)
            goto err;
        total += ret;
        size -= ret;
        req->unk48 -= ret;
        if (req->unk48 == 0) {
            ret = func_00007520(req, flag);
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

#if FW_VERSION == 102
int func_000062E8(SceHttpReq *req, u8 *buf, SceSize size, int flag) {
    SceSize n;
    int ret;
    int total = 0;

    if (req->status != 3)
        return 0;
    while (size != 0 && req->status == 3) {
        if (req->unk48 == 0) {
            ret = func_0000734C(req, &req->unk48, flag);
            if (ret < 0)
                goto err;
            if (req->unk48 == 0) {
                ret = func_000074C0(req, flag);
                if (ret < 0)
                    goto err;
                req->status = 4;
                continue;
            }
        }
        n = size;
        if (size >= (SceSize)req->unk48)
            n = req->unk48;
        ret = func_000060F8(req, buf + total, n, flag);
        if (ret < 0)
            goto err;
        total += ret;
        size -= ret;
        req->unk48 -= ret;
        if (req->unk48 == 0) {
            ret = func_00007520(req, flag);
            if (ret < 0)
                goto err;
        }
    }
    return total;
err:
    return ret;
}
#endif

#if FW_VERSION < 150
int func_000060F8(SceHttpReq *req, void *buf, SceSize len, int flags) {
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
            r = func_000064A8(con, rb->byte_array, rb->size, flags);
            if (r == (s32)0x80431075) {
                func_00006380(con);
                req->status = 5;
                goto out;
            }
            if (r < 0) {
                s32 err = sceNetInetGetErrno();
                req->network_errno = err;
                con->network_errno = err;
                ret = (req->network_errno == 11) ? 0x80431068 : 0x80431063;
                func_00006380(con);
                req->status = 6;
                goto out;
            }
            if (r == 0) {
                rb->exhaust = 1;
                func_00006380(con);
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

#if FW_VERSION < 103
void func_00006380(SceHttpConn *con) {
    SceHttpReq *req;
    int intr;

    intr = sceKernelSuspendDispatchThread();
    con->status = 6;
    if (con->pipeline_counter >= 2) {
        GetHttpReq(con->pipeline_current_id, &req);
        while (req != NULL) {
            req->unk24 = 0;
            req->reference_counter--;
            req->status = 7;
            GetHttpReq(req->pipeline_next, &req);
        }
    }
    sceKernelResumeDispatchThread(intr);
    if (con->protocol == 1) {
        func_000097A4(con);
    }
    sceNetInetClose(con->sock_id);
    func_0000BBCC(con->recv_buf.byte_array, 0, con->recv_buf.size);
    con->recv_buf.current = 0;
    con->recv_buf.data_tail = 0;
    con->recv_buf.exhaust = 0;
    con->pipeline_counter = 0;
    con->status = 0;
}
#endif

#if FW_VERSION == 103
void func_00006380(SceHttpConn *con) {
    SceHttpReq *req;
    int intr;

    intr = sceKernelSuspendDispatchThread();
    con->status = 6;
    if (con->pipeline_counter >= 2) {
        GetHttpReq(con->pipeline_current_id, &req);
        while (req != NULL) {
            req->unk24 = 0;
            req->reference_counter--;
            req->status = 7;
            GetHttpReq(req->pipeline_next, &req);
        }
    }
    sceKernelResumeDispatchThread(intr);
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
#endif

#if FW_VERSION < 150
s32 func_0000646C(SceHttpConn *con, const void *buf, u32 len, s32 flags) {
    if (con->protocol != 1) {
        return sceNetInetSend(con->sock_id, buf, len, flags);
    } else {
        return func_0000B598(con);
    }
}

s32 func_000064A8(SceHttpConn *con, void *buf, u32 len, s32 flags) {
    if (con->protocol != 1) {
        return sceNetInetRecv(con->sock_id, buf, len, flags);
    } else {
        return func_0000B484((s32) con, (s32) buf, (s32) len);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateConnectionWithURL);
#endif

#if FW_VERSION < 201
s32 sceHttpCreateConnectionWithURL(s32 arg0, void *arg1, s32 arg2) {
    return CreateConnectionWithUrl(arg0, (s32) arg1, arg2, 0, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDeleteConnection);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceHttpDeleteConnection(s32 arg0) {
    return func_0000A370(arg0);
}
#endif

#if FW_VERSION < 150
int sceHttpCreateRequest(int connection_id, int method, const unsigned char *path, SceULong64 content_length) {
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = CreateRequest(connection_id, method, path, NULL, NULL, content_length, NULL, NULL, NULL);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateRequest);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpCreateRequest(int connection_id, int method, const unsigned char *path, SceULong64 content_length) {
    return func_0000992C(connection_id, method, path, content_length);
}

int sceHttpCreateRequestWithURL(int connection_id, int method, const unsigned char *url, SceULong64 content_length) {
    return func_000091B0(connection_id, method, url, content_length);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCreateRequestWithURL);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDeleteRequest);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpCloneTemplate);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceHttpDeleteRequest(s32 arg0) {
    return func_00009300(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttp_A909F2AE);

INCLUDE_ASM("nonmatchings/libhttp", func_000015DC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000017A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000172C);
#endif

#if FW_VERSION < 150
s32 sceHttpInitCache(u32 arg0) {
    s32 var_v0;

    var_v0 = 0x80431020;
    if (HTTP_CACHE_STATE() != 1) {
        D_0000DCCC.cache_inited = 1;
        D_0000DCCC.cache_size = arg0;
        var_v0 = 0;
    }
    return var_v0;
}

void *_sceHttpReallocInternal(void *ptr, SceSize size) {
    void *ret = NULL;

    if (D_0000DCC0.realloc_func != NULL) {
        ret = D_0000DCC0.realloc_func(ptr, size);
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
#endif

#if FW_VERSION == 103
s32 func_000031DC(SceHttpReq *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    temp_v0 = func_0000325C(arg0);
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00003614(arg0);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_000043A0(arg0);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000032D4(arg0);
                var_s0 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_00003668(arg0);
                }
            }
        }
    }
    return var_s0;
}
#endif

#if FW_VERSION == 102
s32 func_000031DC(SceHttpReq *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    temp_v0 = func_0000325C(arg0);
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00003614(arg0);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_000043A0(arg0);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000032B0(arg0);
                var_s0 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_00003668(arg0);
                }
            }
        }
    }
    return var_s0;
}
#endif

#if FW_VERSION < 150
int func_00006658(SceHttpReq *req) {
    void *list;
    SceSize size = 0;
    char *buf;
    unsigned char *host;
    int ret;

    if (req->redirect_con == NULL) {
        host = req->connection->hostname;
    } else {
        host = req->redirect_con->hostname;
    }
    ret = func_00008FB4(&list, host);
    if (ret < 0) {
        return ret;
    }
    ret = func_0000907C(NULL, list, req->path, &size, 0);
    if (ret < 0) {
        return ret;
    }
    buf = _sceHttpMallocInternal(size);
    if (buf == NULL) {
        ret = 0x80431022;
        goto end;
    }
    ret = func_0000907C(buf, list, req->path, NULL, size);
    if (ret < 0)
        goto end;
    ret = sceHttpAddExtraHeader(req->id, (const SceUChar8 *)"Cookie", (const SceUChar8 *)buf, 0);
end:
    if (buf != NULL)
        _sceHttpFreeInternal(buf);
    return ret;
}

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
    sceKernelResumeDispatchThread(state);
    if (ret < 0) {
        goto err_req;
    }

#if FW_VERSION == 103
    {
        extern const SceUChar8 D_0000E198[];
        if (hostname != NULL && func_0000BC98(con->hostname, (const char *)hostname) != 0) {
            ret = CreateHttpExtraHeader(&hdr, D_0000E198, hostname);
        } else {
            ret = CreateHttpExtraHeader(&hdr, D_0000E198, (const SceUChar8 *)con->hostname);
        }
    }
#else
    if (hostname != NULL && func_0000BC98(con->hostname, (const char *)hostname) != 0) {
        ret = CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"Host", hostname);
    } else {
        ret = CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"Host", (const SceUChar8 *)con->hostname);
    }
#endif
    if (ret < 0) {
        goto err_req;
    }
#if FW_VERSION == 102
    GetProxyInfoFromSystem(&req->tmpl);
#endif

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

int CreateConnectionWithUrl(int template_id, const unsigned char *uri, int keepalive, int option, SceHttpReq *req) {
    SceSize size = 0;
    SceUriElement100 elem = {0};
    void *buf;
    unsigned char *host = NULL;
    unsigned char *user = NULL;
    unsigned char *pass = NULL;
    SceSize len;
    int ret;

    ret = sceUriParse(NULL, uri, NULL, &size, 0);
    if (ret < 0) {
        return ret;
    }
    buf = _sceHttpMallocInternal(size);
    if (buf == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    sceUriParse(&elem, uri, buf, NULL, size);
    if (elem.hostname != NULL) {
        len = func_0000BE38(elem.hostname) + 1;
        host = _sceHttpMallocInternal(len);
        if (host == NULL) {
            ret = 0x80431022;
            goto fail;
        }
        func_0000BB98(host, (u8 *)elem.hostname, len);
    }
    if (elem.username != NULL) {
        len = func_0000BE38(elem.username) + 1;
        user = _sceHttpMallocInternal(len);
        if (user == NULL) {
            ret = 0x80431022;
            goto fail;
        }
        func_0000BB98(user, (u8 *)elem.username, len);
    }
    if (elem.password != NULL) {
        len = func_0000BE38(elem.password) + 1;
        pass = _sceHttpMallocInternal(len);
        if (pass == NULL) {
            ret = 0x80431022;
            goto fail;
        }
        func_0000BB98(pass, (u8 *)elem.password, len);
    }
    ret = CreateConnection(template_id, host, (unsigned char *)elem.scheme, user, pass, elem.port, keepalive, option, req);
    if (ret < 0) {
        goto fail;
    }
    if (buf != NULL) {
        _sceHttpFreeInternal(buf);
    }
    return ret;

fail:
    if (buf != NULL) {
        _sceHttpFreeInternal(buf);
    }
    if (user != NULL) {
        _sceHttpFreeInternal(user);
    }
    if (pass != NULL) {
        _sceHttpFreeInternal(pass);
    }
    return ret;
}

int DeleteHttpHeader(_SceHttpReqHeaderList **header_list, const SceUChar8 *name) {
    _SceHttpReqHeaderList *cur;
    int ret = 0;
    int found = 0;
    _SceHttpReqHeaderList *prev = NULL;

    if (header_list == NULL || name == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    cur = *header_list;
    while (cur != NULL) {
        if (func_0000BD18((const char *)cur->field_name, (const char *)name) == 0) {
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                *header_list = cur->next;
            }
            _sceHttpFreeInternal(cur->field_name);
            _sceHttpFreeInternal(cur->field_value);
            _sceHttpFreeInternal(cur);
            found = 1;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    if (found == 0) {
        ret = 0x80431025;
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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

INCLUDE_ASM("nonmatchings/libhttp", func_0000734C);

s32 func_000074C0(SceHttpReq *req, s32 flags) {
    s32 ret;

    ret = func_00007520(req, flags);
loop:
    if (ret != 2) {
        ret = func_00007520(req, flags);
        if (ret >= 0) {
            goto loop;
        }
        return ret;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/libhttp", func_00007520);
#endif

#if FW_VERSION == 102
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
    ret = _try_connect(req);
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
    }
end:
    if (hdr != NULL) {
        _sceHttpFreeInternal(hdr);
    }
    return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/libhttp", func_00006F94);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/libhttp", func_00007B1C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/libhttp", _try_connect);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* The string is in .rodata twice: the original starts another source file before here (in 1.00 that split is
   libhttp_100_6EA4.c). An array keeps this copy apart from RecvResponseHeader's. */
static const unsigned char k_wwwAuthenticate[] = "WWW-Authenticate";
#else
#define k_wwwAuthenticate (const unsigned char *)"WWW-Authenticate"
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int func_0000786C(SceHttpAuth100 *auth, unsigned char *header, SceSize size) {
    unsigned char *value = NULL;
    SceSize len;
    int proxy = 0;
    int ret;

    ret = sceParseHttpResponseHeader(header, size, k_wwwAuthenticate, &value, &len);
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000786C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00001BB4);

INCLUDE_ASM("nonmatchings/libhttp", func_00001F6C);

INCLUDE_RODATA("nonmatchings/libhttp", D_0001710C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017110);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00001AF8);

INCLUDE_ASM("nonmatchings/libhttp", func_00001E9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
static inline int compareKeyword(const char *str, const char *keyword) {
    return func_0000BF6C(str, keyword, func_0000BE38(keyword));
}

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
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/libhttp", D_000173B0);

INCLUDE_RODATA("nonmatchings/libhttp", D_000173B8);

INCLUDE_RODATA("nonmatchings/libhttp", D_000173C0);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libhttp", D_000173C8);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/libhttp", D_00017CB4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libhttp", D_0000D96C);

INCLUDE_RODATA("nonmatchings/libhttp", D_0000D974);

INCLUDE_RODATA("nonmatchings/libhttp", D_0000D97C);

INCLUDE_RODATA("nonmatchings/libhttp", D_0000D988);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libhttp", D_00016F58);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libhttp", D_0000D98C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/libhttp", D_000173D0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000020E0);

INCLUDE_ASM("nonmatchings/libhttp", func_000022B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00001FFC);

INCLUDE_ASM("nonmatchings/libhttp", func_000021CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libhttp", D_00017004);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000026A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000025C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION == 150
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
    if (user == NULL || pass == NULL || digest.realm == NULL || digest.qop == NULL || digest.nonce == NULL) {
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
#endif

#if FW_VERSION == 102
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
    if (user == NULL || pass == NULL || digest.realm == NULL || digest.qop == NULL || digest.nonce == NULL) {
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
#endif

#if FW_VERSION == 103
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
    if (user == NULL || pass == NULL || digest.realm == NULL || digest.qop == NULL || digest.nonce == NULL) {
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
#endif

#if FW_VERSION == 151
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

int func_00001AC0(SceHttpDigest100 *digest, SceHttpAuth100 *auth);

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

    ret = func_00001AC0(&digest, auth);
    if (ret < 0) {
        goto out_free;
    }
    if (user == NULL || pass == NULL || digest.realm == NULL || digest.qop == NULL || digest.nonce == NULL) {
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
#endif

#if FW_VERSION == 152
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

int func_00001AC0(SceHttpDigest100 *digest, SceHttpAuth100 *auth);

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

    ret = func_00001AC0(&digest, auth);
    if (ret < 0) {
        goto out_free;
    }
    if (user == NULL || pass == NULL || digest.realm == NULL || digest.qop == NULL || digest.nonce == NULL) {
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libhttp", func_00001AC0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
static const char k_md5[] = "md5";

static const char k_auth[] = "auth";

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
        if (func_0000BF6C(algBuf, D_0001746C, strlen(D_0001746C)) == 0) {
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
            if (func_0000BF6C(&qopBuf[pos], D_0000DA48, strlen(D_0000DA48)) == 0) {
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
        memcpy(buf, D_0001746C, 9);
        pos = 9;
    } else {
        digest->alg = buf;
        pos = 4;
        memcpy(buf, k_md5, 4);
    }

    if (hasAuthInt == 1) {
        digest->qop = buf + pos;
        memcpy(buf + pos, D_0000DA48, 9);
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern const char D_0001746C[];
extern const char D_0000DA48[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000CD9C(SceKernelUtilsMd5Context *ctx);
s32 func_0000CDB8(SceKernelUtilsMd5Context *ctx, u8 *data, u32 size);
s32 func_0000CDD4(SceKernelUtilsMd5Context *ctx, u8 *digest);
#define HTTP_MD5_INIT   func_0000CD9C
#define HTTP_MD5_UPDATE func_0000CDB8
#define HTTP_MD5_RESULT func_0000CDD4
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#define HTTP_MD5_INIT   sceKernelUtilsMd5BlockInit
#define HTTP_MD5_UPDATE sceKernelUtilsMd5BlockUpdate
#define HTTP_MD5_RESULT sceKernelUtilsMd5BlockResult
#endif

#if FW_VERSION == 102
#define HTTP_DIGEST_CMP strcmp
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#define HTTP_DIGEST_CMP func_0000BD18
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000088E8(const char *alg, const char *user, const char *realm, const char *pass,
                   const char *nonce, const char *cnonce, char *ha1_hex) {
    SceKernelUtilsMd5Context ctx;
    u8 ha1[16];

    HTTP_MD5_INIT(&ctx);
    HTTP_MD5_UPDATE(&ctx, (u8 *)user, strlen(user));
    HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
    HTTP_MD5_UPDATE(&ctx, (u8 *)realm, strlen(realm));
    HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
    HTTP_MD5_UPDATE(&ctx, (u8 *)pass, strlen(pass));
    HTTP_MD5_RESULT(&ctx, ha1);
    if (HTTP_DIGEST_CMP(alg, D_0001746C) == 0) {
        HTTP_MD5_INIT(&ctx);
        HTTP_MD5_UPDATE(&ctx, ha1, 16);
        HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
        HTTP_MD5_UPDATE(&ctx, (u8 *)nonce, strlen(nonce));
        HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
        HTTP_MD5_UPDATE(&ctx, (u8 *)cnonce, strlen(cnonce));
        HTTP_MD5_RESULT(&ctx, ha1);
    }
    func_00008EBC(ha1, ha1_hex);
}

void func_00008A80(const char *ha1, const char *nonce, const char *nonce_count, const char *cnonce,
                   const char *qop, const char *method, const char *digest_uri, const char *hentity,
                   char *response) {
    SceKernelUtilsMd5Context ctx;
    u8 ha2[16];
    u8 resp_hash[16];
    char ha2_hex[33];

    HTTP_MD5_INIT(&ctx);
    HTTP_MD5_UPDATE(&ctx, (u8 *)method, strlen(method));
    HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
    HTTP_MD5_UPDATE(&ctx, (u8 *)digest_uri, strlen(digest_uri));
    if (HTTP_DIGEST_CMP(qop, D_0000DA48) == 0) {
        HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
        HTTP_MD5_UPDATE(&ctx, (u8 *)hentity, 32);
    }
    HTTP_MD5_RESULT(&ctx, ha2);
    func_00008EBC(ha2, ha2_hex);

    HTTP_MD5_INIT(&ctx);
    HTTP_MD5_UPDATE(&ctx, (u8 *)ha1, 32);
    HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
    HTTP_MD5_UPDATE(&ctx, (u8 *)nonce, strlen(nonce));
    HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
    if (*qop != '\0') {
        HTTP_MD5_UPDATE(&ctx, (u8 *)nonce_count, strlen(nonce_count));
        HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
        HTTP_MD5_UPDATE(&ctx, (u8 *)cnonce, strlen(cnonce));
        HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
        HTTP_MD5_UPDATE(&ctx, (u8 *)qop, strlen(qop));
        HTTP_MD5_UPDATE(&ctx, (u8 *)":", 1);
        HTTP_MD5_UPDATE(&ctx, (u8 *)ha2_hex, 32);
        HTTP_MD5_RESULT(&ctx, resp_hash);
    }
    func_00008EBC(resp_hash, response);
}

#undef HTTP_MD5_INIT
#undef HTTP_MD5_UPDATE
#undef HTTP_MD5_RESULT
#undef HTTP_DIGEST_CMP
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000088E8);

INCLUDE_ASM("nonmatchings/libhttp", func_00008A80);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00008CB0(int val, char *out) {
    SceKernelUtilsMd5Context ctx;
    u8 digest[16];

    sceKernelUtilsMd5BlockInit(&ctx);
    sceKernelUtilsMd5BlockUpdate(&ctx, (u8 *)&val, 4);
    sceKernelUtilsMd5BlockResult(&ctx, digest);
    func_00008EBC(digest, out);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00008CB0(int val, char *out) {
    SceKernelUtilsMd5Context ctx;
    u8 digest[16];

    func_0000CD9C(&ctx);
    func_0000CDB8(&ctx, (u8 *)&val, 4);
    func_0000CDD4(&ctx, digest);
    func_00008EBC(digest, out);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
int func_00008D10(u8 *data, u32 size, char *out) {
    SceKernelUtilsMd5Context ctx;
    u8 digest[16];

    if (data == NULL || out == NULL) {
        return 0x804311FE;
    }
    func_0000CD9C(&ctx);
    func_0000CDB8(&ctx, data, size);
    func_0000CDD4(&ctx, digest);
    func_00008EBC(digest, out);
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00008D10);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpFlushAuthList);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000302C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00002F78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00003020);

INCLUDE_ASM("nonmatchings/libhttp", func_000030DC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00003264);

INCLUDE_ASM("nonmatchings/libhttp", func_00003424);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000031B4);

INCLUDE_ASM("nonmatchings/libhttp", func_00003378);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libhttp", D_0000DA48);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000365C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000035B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000037D4);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpLoadAuthList);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSaveAuthList);

INCLUDE_ASM("nonmatchings/libhttp", func_00003ECC);

INCLUDE_ASM("nonmatchings/libhttp", func_00003F08);

INCLUDE_ASM("nonmatchings/libhttp", func_00003F48);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00004034);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/libhttp", D_0000DA48);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000213C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000230C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libhttp", D_0001746C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00008DA4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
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
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00008EBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00004198);

INCLUDE_ASM("nonmatchings/libhttp", func_00004280);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00002704);

INCLUDE_ASM("nonmatchings/libhttp", func_00002B38);

INCLUDE_ASM("nonmatchings/libhttp", func_00002CC8);

INCLUDE_ASM("nonmatchings/libhttp", func_00002EFC);

INCLUDE_ASM("nonmatchings/libhttp", func_00002F5C);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpFlushAuthList);

INCLUDE_ASM("nonmatchings/libhttp", func_00003088);

INCLUDE_ASM("nonmatchings/libhttp", func_0000312C);

INCLUDE_ASM("nonmatchings/libhttp", func_000031E8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_00003244);

INCLUDE_ASM("nonmatchings/libhttp", func_000032EC);

INCLUDE_ASM("nonmatchings/libhttp", func_0000339C);

INCLUDE_ASM("nonmatchings/libhttp", func_000035BC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libhttp", func_000032C0);

INCLUDE_ASM("nonmatchings/libhttp", func_00003480);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libhttp", D_0001747C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_0000382C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libhttp", func_000036B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_000038CC);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpLoadAuthList);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSaveAuthList);

INCLUDE_ASM("nonmatchings/libhttp", func_00003FA4);

INCLUDE_ASM("nonmatchings/libhttp", func_00003FE0);

INCLUDE_ASM("nonmatchings/libhttp", func_00004020);

INCLUDE_ASM("nonmatchings/libhttp", func_00004090);

INCLUDE_ASM("nonmatchings/libhttp", func_000041FC);

INCLUDE_ASM("nonmatchings/libhttp", func_00004274);

INCLUDE_ASM("nonmatchings/libhttp", func_0000435C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSaveSystemCookie);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpLoadSystemCookie);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetCookie);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpAddCookie);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_000050F4(void *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_a0;
    void *temp_s0;
    SceHttpHdrNode *var_s1;
    var_s1 = (SceHttpHdrNode *)(arg0);
    if (arg0 != NULL) {
        do {
            temp_v1 = var_s1->unk0;
            if (temp_v1 != 0) {
                _sceHttpFreeInternal(temp_v1);
                var_s1->unk0 = 0;
            }
            temp_v1_2 = var_s1->unk4;
            if (temp_v1_2 != 0) {
                _sceHttpFreeInternal(temp_v1_2);
                var_s1->unk4 = 0;
            }
            temp_s0 = var_s1->next;
            var_s1->next = NULL;
            temp_a0 = var_s1;
            var_s1 = (SceHttpHdrNode *)(temp_s0);
            _sceHttpFreeInternal((s32) temp_a0);
        } while (temp_s0 != NULL);
    }
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libhttp", func_000050F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000050CC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00005208);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000051BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpFlushCookie);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000055CC);

INCLUDE_ASM("nonmatchings/libhttp", func_00005624);

INCLUDE_ASM("nonmatchings/libhttp", func_0000575C);

INCLUDE_ASM("nonmatchings/libhttp", func_00005748);

INCLUDE_ASM("nonmatchings/libhttp", func_000059F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000558C);

INCLUDE_ASM("nonmatchings/libhttp", func_000055E4);

INCLUDE_ASM("nonmatchings/libhttp", func_00005718);

INCLUDE_ASM("nonmatchings/libhttp", func_00005748);

INCLUDE_ASM("nonmatchings/libhttp", func_000059C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00005C50);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00005CD4);

INCLUDE_ASM("nonmatchings/libhttp", func_00005F20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00005CB0);

INCLUDE_ASM("nonmatchings/libhttp", func_00005EFC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00006228);

INCLUDE_ASM("nonmatchings/libhttp", func_00006380);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000063E0);

INCLUDE_ASM("nonmatchings/libhttp", func_000069E8);

INCLUDE_ASM("nonmatchings/libhttp", func_00006DF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000063DC);

INCLUDE_ASM("nonmatchings/libhttp", func_000069D0);

INCLUDE_ASM("nonmatchings/libhttp", func_00006DD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00007230);

INCLUDE_ASM("nonmatchings/libhttp", func_000072A0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000734C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00007324);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000073D0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000074C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000074A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000075C4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00007634);

INCLUDE_ASM("nonmatchings/libhttp", func_000077C0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/libhttp", func_00007644);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/libhttp", func_0000761C_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libhttp", func_0000761C_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000077A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000078AC);

INCLUDE_ASM("nonmatchings/libhttp", func_0000795C);

INCLUDE_RODATA("nonmatchings/libhttp", D_000170A4);

INCLUDE_ASM("nonmatchings/libhttp", func_000079E8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00007AFC);

INCLUDE_ASM("nonmatchings/libhttp", func_00007BD0);

INCLUDE_ASM("nonmatchings/libhttp", func_00007D60);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00007AE8);

INCLUDE_ASM("nonmatchings/libhttp", func_00007BC8);

INCLUDE_ASM("nonmatchings/libhttp", func_00007D5C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00007F10);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000080A0);

INCLUDE_ASM("nonmatchings/libhttp", func_0000878C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000080A8);

INCLUDE_ASM("nonmatchings/libhttp", func_00008790);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libhttp", func_000027A4);
#endif

#if FW_VERSION == 102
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
#endif

#if FW_VERSION == 103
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
    if (total == 0) {
        ret = 0x80431025;
        goto end;
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define _sceHttpMallocInternal _sceHttpMallocInternal
#define _sceHttpFreeInternal _sceHttpFreeInternal
#define func_000097F8 func_00002F44
#define sceRtcGetCurrentTick func_0000CE0C
#define sceRtcTickAddSeconds func_0000CE28
#define sceRtcParseDateTime func_0000CE44
#define D_0000E0A4 D_0000F194
#define D_0000E0A8 D_0000F198
#define D_0000E0AC D_0000F19C
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libhttp", func_00002F44);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009A38(void) {
    func_00009E68(D_0000E0A0);
    D_0000E0A0 = NULL;
}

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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libhttp", func_00003908);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/libhttp", func_0000A094);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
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
#endif

#if FW_VERSION == 152
int func_0000A67C(void *ssl, void **cert_out, void **key_out) {
    int count;
    void *issuer;
    int i;
    int found = 0;

    *cert_out = NULL;
    *key_out = NULL;
    count = SSL_get_client_CA_list_count(ssl);
    if (D_0000E0B0 == NULL) {
        goto fail;
    }
    issuer = SSLCERT_get_issuer_name(D_0000E0B0);
    if (issuer == NULL) {
        goto fail;
    }
    for (i = 0; i < count; i++) {
        void *ca = SSL_get_client_CA_list_item(ssl, i);
        if (ca == NULL) {
            goto fail;
        }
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
fail:
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00005174);

INCLUDE_ASM("nonmatchings/libhttp", func_00005264);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpFlushCookie);

INCLUDE_ASM("nonmatchings/libhttp", func_00005628);

INCLUDE_ASM("nonmatchings/libhttp", func_00005680);

INCLUDE_ASM("nonmatchings/libhttp", func_000057B8);

INCLUDE_ASM("nonmatchings/libhttp", func_000057E4);

INCLUDE_ASM("nonmatchings/libhttp", func_00005A54);

void func_00005CD0(void *arg0, void *arg1) {
    void *temp_s0;
    void *temp_s0_2;
    struct Unk_func_00005CD0_var_a0 *var_a0;
    struct Unk_func_00005CD0_var_s1 *var_s1;

    var_s1 = arg1;
    var_a0 = arg0;
    if (var_a0 != NULL) {
        do {
            temp_s0 = var_a0->unk7C;
            func_0000B2C0((s32) var_a0);
            var_a0 = temp_s0;
        } while (temp_s0 != NULL);
    }
    if (var_s1 != NULL) {
        do {
            temp_s0_2 = var_s1->unk4;
            func_000057E4(var_s1->unk0);
            func_0000B2C0((s32) var_s1);
            var_s1 = temp_s0_2;
        } while (temp_s0_2 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/libhttp", func_00005D30);

INCLUDE_ASM("nonmatchings/libhttp", func_00005F7C);

INCLUDE_ASM("nonmatchings/libhttp", func_00006290);

INCLUDE_ASM("nonmatchings/libhttp", func_000063E4);

INCLUDE_ASM("nonmatchings/libhttp", func_0000643C);

INCLUDE_ASM("nonmatchings/libhttp", func_00006A44);

INCLUDE_ASM("nonmatchings/libhttp", func_00006E54);

INCLUDE_ASM("nonmatchings/libhttp", func_000072B4);

INCLUDE_ASM("nonmatchings/libhttp", func_00007324);

INCLUDE_ASM("nonmatchings/libhttp", func_000073A8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/libhttp", func_000075FC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/libhttp", func_00007454);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00007524);

INCLUDE_ASM("nonmatchings/libhttp", func_00007640);

INCLUDE_ASM("nonmatchings/libhttp", func_00007690);

INCLUDE_ASM("nonmatchings/libhttp", func_0000781C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000791C);

INCLUDE_ASM("nonmatchings/libhttp", func_000079CC);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017510);

INCLUDE_ASM("nonmatchings/libhttp", func_00007A58);

INCLUDE_ASM("nonmatchings/libhttp", func_00007B58);

INCLUDE_ASM("nonmatchings/libhttp", func_00007C2C);

INCLUDE_ASM("nonmatchings/libhttp", func_00007DBC);

INCLUDE_ASM("nonmatchings/libhttp", func_00007F64);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/libhttp", func_000082B8);

INCLUDE_ASM("nonmatchings/libhttp", func_000089A0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/libhttp", func_000080FC);

INCLUDE_ASM("nonmatchings/libhttp", func_000087E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
        D_0000E0B4 = PEM_ASN1_read_bio(d2i_PrivateKey, "PRIVATE KEY", bio, NULL, NULL);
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsInit);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libhttp", D_0000DAEC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
        D_0000E0B4 = PEM_ASN1_read_bio(d2i_PrivateKey, "PRIVATE KEY", bio, NULL, NULL);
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsInitWithPath);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsLoadDefaultCert);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#undef _sceHttpMallocInternal
#undef _sceHttpFreeInternal
#undef D_0000E0A4
#undef D_0000E0A8
#undef D_0000E0AC
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00009040);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
int func_000092A4(void) {
    int i;
    int ret = 0x80431001;

    if (D_0001A194 == 1) {
        if (D_0001A19C != NULL) {
            for (i = 0; i < D_0001A198; i++) {
                if (D_0001A19C[i] != NULL) {
                    SSLCERT_free(D_0001A19C[i]);
                }
            }
            _sceHttpFreeInternal(D_0001A19C);
            D_0001A19C = NULL;
        }
        if (D_0001A1A0 != NULL) {
            SSLCERT_free(D_0001A1A0);
            D_0001A1A0 = NULL;
        }
        if (D_0001A1A4 != NULL) {
            EVP_PKEY_free(D_0001A1A4);
            D_0001A1A4 = NULL;
        }
        D_0001A194 = 0;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpsEnd(void) {
    int i;
    int ret = 0x80431001;

    if (D_0000F194 == 1) {
        if (D_0000F19C != NULL) {
            for (i = 0; i < D_0000F198; i++) {
                if (D_0000F19C[i] != NULL) {
                    SSLCERT_free(D_0000F19C[i]);
                }
            }
            _sceHttpFreeInternal(D_0000F19C);
            D_0000F19C = NULL;
        }
        if (D_0000E0B0 != NULL) {
            SSLCERT_free(D_0000E0B0);
            D_0000E0B0 = NULL;
        }
        if (D_0000E0B4 != NULL) {
            EVP_PKEY_free(D_0000E0B4);
            D_0000E0B4 = NULL;
        }
        D_0000F194 = 0;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000909C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsEnableOptionPrivate);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpsDisableOptionPrivate);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsEnableOption);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceHttpsEnableOption(s32 arg0) {
    s32 temp_a1;

    temp_a1 = arg0 & 2;
    if (temp_a1 != 0) {
        D_0000F0F4 = 1;
    }
    if (arg0 & 1) {
        D_0000F0F0 = 1;
    }
    if (temp_a1 != 0) {
        D_0000F0F4 = 1;
    }
    if (arg0 & 4) {
        D_0000F0F8 = 1;
    }
    if (arg0 & 8) {
        D_0000F0FC = 1;
    }
    if (arg0 & 0x10) {
        D_0000F100 = 1;
    }
    if (arg0 & 0x20) {
        D_0000F104 = 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceHttpsEnableOption(s32 arg0) {
    s32 temp_a1;

    temp_a1 = arg0 & 2;
    if (temp_a1 != 0) {
        D_0000DC24 = 1;
    }
    if (arg0 & 1) {
        D_0000DC20 = 1;
    }
    if (temp_a1 != 0) {
        D_0000DC24 = 1;
    }
    if (arg0 & 4) {
        D_0000DC28 = 1;
    }
    if (arg0 & 8) {
        D_0000DC2C = 1;
    }
    if (arg0 & 0x10) {
        D_0000DC30 = 1;
    }
    return 0;
}

s32 sceHttpsDisableOption(s32 arg0) {
    s32 temp_a1;

    temp_a1 = arg0 & 2;
    if (temp_a1 != 0) {
        D_0000DC24 = 0;
    }
    if (arg0 & 1) {
        D_0000DC20 = 0;
    }
    if (temp_a1 != 0) {
        D_0000DC24 = 0;
    }
    if (arg0 & 4) {
        D_0000DC28 = 0;
    }
    if (arg0 & 8) {
        D_0000DC2C = 0;
    }
    if (arg0 & 0x10) {
        D_0000DC30 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceHttpsDisableOption(s32 arg0) {
    s32 temp_a1;

    temp_a1 = arg0 & 2;
    if (temp_a1 != 0) {
        D_0000F0F4 = 0;
    }
    if (arg0 & 1) {
        D_0000F0F0 = 0;
    }
    if (temp_a1 != 0) {
        D_0000F0F4 = 0;
    }
    if (arg0 & 4) {
        D_0000F0F8 = 0;
    }
    if (arg0 & 8) {
        D_0000F0FC = 0;
    }
    if (arg0 & 0x10) {
        D_0000F100 = 0;
    }
    if (arg0 & 0x20) {
        D_0000F104 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsDisableOption);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/libhttp", func_0000B944);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_00009498);

INCLUDE_ASM("nonmatchings/libhttp", func_000095D4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000928C);

INCLUDE_ASM("nonmatchings/libhttp", func_000095D0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/libhttp", func_00009544);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/libhttp", func_000094F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libhttp", func_00004C44);

s32 func_00005004(s32 con, s32 arg1, s32 arg2) {
    s32 ret;
    s32 err;

    if (arg2 == 0) {
        ret = SSL_reuse(*(void **)((u8 *)con + 0x48));
        if (ret == 1)
            return 0;
        return 0x80431075;
    }
    ret = SSL_read(*(void **)((u8 *)con + 0x48), (void *)arg1, arg2);
    err = SSL_get_error(*(void **)((u8 *)con + 0x48), ret);
    switch (err) {
    case 1:
        if (*(s32 *)((u8 *)con + 0x24) == 0) {
            *(s32 *)((u8 *)con + 0x24) = 0x80435061;
        }
        ret = 0x80431075;
        break;
    case 5:
        if (*(s32 *)((u8 *)con + 0x24) == 0) {
            *(s32 *)((u8 *)con + 0x24) = 0x80435062;
        }
        *(s32 *)((u8 *)con + 0x150) = 1;
        break;
    case 6:
        *(s32 *)((u8 *)con + 0x150) = 1;
        break;
    case 0:
    case 2:
    case 3:
    case 4:
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00005004);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000050DC(s32 con) {
    s32 ret = SSL_write(*(s32 *)((u8 *)con + 0x48));
    switch (SSL_get_error(*(void **)((u8 *)con + 0x48), ret)) {
    case 1:
        if (*(s32 *)((u8 *)con + 0x24) == 0) {
            *(s32 *)((u8 *)con + 0x24) = 0x80435061;
        }
        ret = 0x80431075;
        break;
    case 5:
        if (*(s32 *)((u8 *)con + 0x24) == 0) {
            *(s32 *)((u8 *)con + 0x24) = 0x80435062;
        }
        ret = 0x80431075;
        break;
    case 0:
    case 2:
    case 3:
    case 4:
    case 6:
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000050DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000B484(s32 con, s32 arg1, s32 arg2) {
    s32 ret;
    s32 err;

    if (arg2 == 0) {
        ret = SSL_reuse(*(void **)((u8 *)con + 0x40));
        if (ret == 1)
            return 0;
        return 0x80431075;
    }
    ret = SSL_read(*(void **)((u8 *)con + 0x40), (void *)arg1, arg2);
    err = SSL_get_error(*(void **)((u8 *)con + 0x40), ret);
    switch (err) {
    case 1:
    case 2:
    case 3:
        break;
    case 5:
    case 6:
        *(s32 *)((u8 *)con + 0x148) = 1;
        break;
    default:
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libhttp", func_000092E8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000962C);

INCLUDE_ASM("nonmatchings/libhttp", func_00009700);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/libhttp", func_000097A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000097A4(SceHttpConnObj *obj) {
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = obj->ssl_v2;
    if (temp_v1 != 0) {
        SSL_shutdown(temp_v1);
        SSL_clear(obj->ssl_v2);
        SSL_set_session(obj->ssl_v2, 0);
        SSL_set_bio(obj->ssl_v2, 0, 0);
        SSL_free(obj->ssl_v2);
        obj->ssl_v2 = 0;
    }
    temp_v1_2 = obj->bio_v2;
    if (temp_v1_2 != 0) {
        SSL_CTX_free(temp_v1_2);
        obj->bio_v2 = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceHttpsGetSslError(s32 reqid, s32 *err, s32 *detail) {
    SceHttpReq *req;
    s32 ret;

    if (D_0000F194 != 1) {
        ret = 0x80431001;
    } else if (err == NULL || detail == NULL) {
        ret = 0x804311FE;
    } else {
        ret = func_00009638(reqid, &req);
        if (ret >= 0) {
            *err = req->ssl_error;
            *detail = req->ssl_detail;
        }
    }
    if (req != NULL) {
        req->reference_counter--;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsGetSslError);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpsSetSslCallback);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpsGetCaList);
#endif

#if FW_VERSION == 271
s32 func_00009A80(void) {
    return D_0001A334;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsEnd);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00009AC0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000B598(SceHttpConnObj *arg0) {
    s32 var_v0;

    var_v0 = SSL_write(arg0->ssl);
    if (var_v0 < 0) {
        var_v0 = 0x80431075;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000B5C4);
#endif

#if FW_VERSION >= 282
s32 func_00009ADC(void) {
    return D_0001A5C4;
}

INCLUDE_ASM("nonmatchings/libhttp", sceHttpsEnd);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/libhttp", sceHttpsEnableOption);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpsDisableOption);

INCLUDE_ASM("nonmatchings/libhttp", func_000097A4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00009B1C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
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
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libhttp", func_00009CA4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/libhttp", func_0000A02C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_0000D1A8(const char *s1, const char *s2, int n);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#if FW_VERSION >= 151
                if ((int)strlen(host) == dataLen && func_0000D1A8(data, host, dataLen) == 0) {
#else
                if ((int)strlen(host) == dataLen && func_0000BED4(data, host, dataLen) == 0) {
#endif
                    matched = 1;
                }
            }
            for (j = 0; j < dataLen; j++) {
            }
        }
    }
#if FW_VERSION >= 151
    {
        int ret = -1;
        if (matched != 0)
            ret = 0;
        return ret;
    }
#else
    return -(matched ^ 1);
#endif
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", func_00009D54);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00009E18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000A260);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000A43C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000A480);

INCLUDE_ASM("nonmatchings/libhttp", func_0000A4B4);

INCLUDE_ASM("nonmatchings/libhttp", func_0000AE54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005778(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    temp_v0 = func_000057F8(arg0);
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00005CAC(arg0);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_00005EF4(arg0);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_0000584C(arg0);
                var_s0 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_00005D20((SceHttpReq *)arg0);
                }
            }
        }
    }
    return var_s0;
}

int func_000057F8(SceHttpReq *req) {
    int ret = 0;

    if (req->status == 2) {
        return 0;
    }
    if (req->res.response_code >= 100 && req->res.response_code < 103) {
        ret = func_0000C9A0(req);
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/libhttp", D_0000ED38);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libhttp", D_0000F640);

INCLUDE_RODATA("nonmatchings/libhttp", D_0000F648);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000B3BC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000B040);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000B46C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libhttp", func_0000584C);

s32 func_00005CAC(SceHttpReqObj *obj) {
    s32 ret;

    if (obj->unkDC != 0) {
#if FW_VERSION == 152
        SceHttpReqSub *sub;
        if (obj->sub2 != NULL) {
            sub = obj->sub2;
        } else {
            sub = obj->sub;
        }
        ret = func_000092D4(obj->unk84, obj->unk3C,
                            sub->unk34, obj->unk78);
#else
        ret = func_000092D4(obj->unk84, obj->unk3C,
                            obj->sub->unk34, obj->unk78);
#endif
        if (ret == 0x80431022)
            func_00009A38();
        func_0000BF98((SceHttpReq *)obj);
    }
    return 0;
}

void func_00005D20(SceHttpReq *req) {
    SceHttpConn *conn;
    SceHttpCacheEntry *ce;
    SceSize need;
    SceSize cl;

    if (req->status != 2 && req->tmpl.cache == 1 && req->res.response_code == 304) {
        req->res.content_length = req->cache_md5->cache->size08;
        req->unk44 = 0;
        req->res.has_content_length = 1;
        req->from_cache = 1;
        return;
    }
    if (req->status == 2)
        return;
    if (func_0000BA58() != 1)
        return;
    if (req->redirect_con != NULL)
        conn = req->redirect_con;
    else
        conn = req->connection;
    if (req->res.has_content_length != 1)
        return;
    if (conn->protocol == 1)
        return;
    if (req->res.content_length > 0xFFFFFFFFULL)
        goto end;
    cl = (SceSize)req->res.content_length;
    need = cl + req->res_header_size + sizeof(SceHttpCacheEntry);
    if (func_0000BA64() < need)
        goto end;
    if (func_0000BA64() < func_0000BA74() + need) {
        if ((u32)func_0000B8F8(need) < need)
            return;
    }
    ce = _sceHttpMallocInternal(sizeof(SceHttpCacheEntry));
    if (ce == NULL)
        return;
    memset(ce, 0, sizeof(SceHttpCacheEntry));
    ce->buf18 = _sceHttpMallocInternal(req->res_header_size);
    if (ce->buf18 == NULL)
        goto err;
    ce->buf1C = _sceHttpMallocInternal(cl);
    if (ce->buf1C == NULL)
        goto err;
    memcpy(ce->buf18, req->res_header_buf, req->res_header_size);
    ce->size0C = req->res_header_size;
    ce->size08 = cl;
    ce->unk14 = 0;
    if (func_0000CE0C(&ce->tick) < 0)
        goto err;
    req->cache_entry = ce;
    func_0000BA84(need);
end:
    return;
err:
    if (ce != NULL) {
        func_0000B98C(ce);
        _sceHttpFreeInternal(ce);
    }
}

INCLUDE_ASM("nonmatchings/libhttp", func_00005EF4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/libhttp", func_00006664);

INCLUDE_ASM("nonmatchings/libhttp", func_00006734);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *_sceHttpMallocInternal(SceSize size) {
    void *ptr;

    if (D_0000F1A8.malloc_func == NULL) {
        if (sceKernelTryAllocateVpl(D_0000F1B4, size, &ptr) < 0) {
            ptr = NULL;
        }
    } else {
        ptr = D_0000F1A8.malloc_func(size);
    }
    if (ptr != NULL) {
        D_0000F1B8++;
    }
    return ptr;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00006320);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void _sceHttpFreeInternal(void *ptr) {
    if (ptr != NULL)
        D_0000F1B8--;
    if (D_0000F1A8.free_func == NULL) {
        sceKernelFreeVpl(D_0000F1B4, ptr);
    } else {
        D_0000F1A8.free_func(ptr);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", _sceHttpFreeInternal);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00006388);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpSetMallocFunction(SceHttpMallocFunction malloc_func, SceHttpFreeFunction free_func, SceHttpReallocFunction reallc_func) {
    int ret = 0;

    if (malloc_func == NULL || free_func == NULL || reallc_func == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    if (D_0000F1B8 > 0) {
        ret = 0x80431021;
        goto end;
    }
    if (D_0000F1B4 != 0) {
        ret = sceKernelDeleteVpl(D_0000F1B4);
        if (ret < 0) {
            goto end;
        }
        D_0000F1B4 = 0;
    }
    D_0000F1A8.free_func = (SceHttpFreeFunction100)free_func;
    D_0000F1A8.malloc_func = (SceHttpMallocFunction100)malloc_func;
    D_0000F1A8.realloc_func = (SceHttpReallocFunction100)reallc_func;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetMallocFunction);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B7D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000649C(SceSize pool_size) {
    s32 ret;

    if (pool_size != 0) {
        ret = sceKernelCreateVpl("libhttp_pool", 2, 0, pool_size, NULL);
        if (ret >= 0) {
            D_0000F1B4 = ret;
        } else {
            if (D_0000F1B4 != 0) {
                sceKernelDeleteVpl(D_0000F1B4);
                D_0000F1B4 = 0;
            }
            return ret;
        }
    }
    return 0;
}

void *func_00006524(void *ptr, SceSize size) {
    void *ret = NULL;

    if (D_0000F1A8.realloc_func != NULL) {
        ret = D_0000F1A8.realloc_func(ptr, size);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00006558);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006558(void) {
    if (D_0000F1B4 != 0) {
        sceKernelDeleteVpl(D_0000F1B4);
        D_0000F1B4 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000B90C);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetResolveRetry);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpSetResolveTimeOut(int id, unsigned int usec) {
    SceHttpTmpl *tmpl = NULL;
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = func_0000AB3C(id, &tmpl);
        if (ret >= 0) {
            tmpl->resolver_timeo = usec;
            tmpl->reference_counter--;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetResolveTimeOut);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpSetConnectTimeOut(int id, unsigned int usec) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret >= 0) {
                    tmpl->connect_timeo = usec;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.connect_timeo = usec;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetConnectTimeOut);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpSetSendTimeOut(int id, unsigned int usec) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret >= 0) {
                    tmpl->send_timeo = usec;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.send_timeo = usec;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetSendTimeOut);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpSetRecvTimeOut(int id, unsigned int usec) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret >= 0) {
                    tmpl->receive_timeo = usec;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.receive_timeo = usec;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetRecvTimeOut);
#endif

#if FW_VERSION == 152
int sceHttpSetResHeaderMaxSize(int id, unsigned int header_size) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret >= 0) {
                    tmpl->unk24 = header_size;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.unk24 = header_size;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetResHeaderMaxSize);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetRecvBlockSize);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetCacheContentLengthMaxSize);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpEnableKeepAlive(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret >= 0) {
                    tmpl->keep_alive = 1;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.keep_alive = 1;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableKeepAlive);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpDisableKeepAlive(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret >= 0) {
                    tmpl->keep_alive = 0;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.keep_alive = 0;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableKeepAlive);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpEnableCookie(int id) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = func_0000AB3C(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->cookie = 1;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.cookie = 1;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = func_00009638(id, &req);
                if (req != NULL) {
                    req->tmpl.cookie = 1;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            func_0000CD64(intr);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableCookie);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpDisableCookie(int id) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = func_0000AB3C(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->cookie = 0;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.cookie = 0;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = func_00009638(id, &req);
                if (req != NULL) {
                    req->tmpl.cookie = 0;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            func_0000CD64(intr);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableCookie);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpEnableAuth(int id) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = func_0000AB3C(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->auth = 1;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.auth = 1;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = func_00009638(id, &req);
                if (req != NULL) {
                    req->tmpl.auth = 1;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            func_0000CD64(intr);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableAuth);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpDisableAuth(int id) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = func_0000AB3C(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->auth = 0;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.auth = 0;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = func_00009638(id, &req);
                if (req != NULL) {
                    req->tmpl.auth = 0;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            func_0000CD64(intr);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableAuth);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpEnableRedirect(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret >= 0) {
                    tmpl->redirect = 1;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.redirect = 1;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableRedirect);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpDisableRedirect(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    int ret;

    if (HTTP_STATE() != 1) {
        ret = 0x80431001;
        goto end;
    }
    {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret >= 0) {
                    tmpl->redirect = 0;
                    tmpl->reference_counter--;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret >= 0) {
                    con->tmpl.redirect = 0;
                    con->reference_counter--;
                }
            } else {
                ret = 0x80431100;
            }
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableRedirect);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpChangeHttpVersion);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpEnableCache(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    SceHttpReq *req;
    int ret;
    int intr;

    if (HTTP_STATE() != 1 || HTTP_CACHE_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = func_0000AB3C(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->cache = 1;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.cache = 1;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = func_00009638(id, &req);
                if (req != NULL) {
                    req->tmpl.cache = 1;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            func_0000CD64(intr);
        }
    }
    return ret;
}

int sceHttpDisableCache(int id) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    SceHttpReq *req;
    int ret;
    int intr;

    if (HTTP_STATE() != 1 || HTTP_CACHE_STATE() != 1) {
        ret = 0x80431001;
    } else {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                ret = func_0000AB3C(id, &tmpl);
                if (tmpl != NULL) {
                    tmpl->cache = 0;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                ret = GetHttpConnection(id, &con);
                if (con != NULL) {
                    con->tmpl.cache = 0;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = func_00009638(id, &req);
                if (req != NULL) {
                    req->tmpl.cache = 0;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            func_0000CD64(intr);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableCache);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpSetAuthInfoCB(int id, void *cbfunc) {
    SceHttpTmpl *tmpl;
    SceHttpConn *con;
    SceHttpReq *req;
    int ret = 0x80431001;
    int intr;

    if (HTTP_INITED()) {
        ret = HttpWhichId(id);
        if (ret >= 0) {
            intr = sceKernelSuspendDispatchThread();
            switch (ret) {
            case 0:
                func_0000AB3C(id, &tmpl);
                ret = 0x80431100;
                if (tmpl != NULL) {
                    tmpl->password_cb = cbfunc;
                    ret = 0;
                    tmpl->reference_counter--;
                }
                break;
            case 0x1000000:
                GetHttpConnection(id, &con);
                ret = 0x80431100;
                if (con != NULL) {
                    con->tmpl.password_cb = cbfunc;
                    ret = 0;
                    con->reference_counter--;
                }
                break;
            case 0x2000000:
                ret = func_00009638(id, &req);
                if (req == NULL) {
                    ret = 0x80431100;
                } else {
                    req->tmpl.password_cb = cbfunc;
                    req->reference_counter--;
                }
                break;
            default:
                ret = 0x80431100;
                break;
            }
            func_0000CD64(intr);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetAuthInfoCB);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetAuthInfoCallback);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetRedirectCallback);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetCookieSendCallback);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetCookieRecvCallback);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000CE58);

INCLUDE_ASM("nonmatchings/libhttp", func_0000D02C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000D11C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000D040);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpAddExtraHeader(int id, const SceUChar8 *name, const SceUChar8 *value, int mode) {
    _SceHttpReqHeaderList *h;
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    SceHttpReq *req = NULL;
    _SceHttpReqHeaderList *p;
    _SceHttpReqHeaderList *last;
    int ret = 0x80431001;
    int intr;

    if (HTTP_STATE() != 1) {
        goto end;
    }
    if (mode == 0) {
        sceHttpDeleteHeader(id, name);
    }
    ret = CreateHttpExtraHeader(&h, name, value);
    if (ret < 0) {
        goto end;
    }
    ret = HttpWhichId(id);
    if (ret < 0) {
        goto end;
    }
    if (ret == 0) {
        ret = func_0000AB3C(id, &tmpl);
        if (ret < 0) {
            goto end;
        }
    } else if (ret == 0x1000000) {
        ret = GetHttpConnection(id, &con);
        if (ret < 0) {
            goto end;
        }
        tmpl = &con->tmpl;
    } else if (ret == 0x2000000) {
        ret = func_00009638(id, &req);
        if (ret < 0) {
            goto end;
        }
        tmpl = &req->tmpl;
    } else {
        ret = 0x80431100;
        goto end;
    }
    intr = sceKernelSuspendDispatchThread();
    if (tmpl->header_lock == 1) {
        ret = 0x80431067;
    } else {
        tmpl->header_lock = 1;
    }
    func_0000CD64(intr);
    if (ret < 0) {
        goto end;
    }
    last = NULL;
    for (p = tmpl->header_list; p != NULL; p = p->next) {
        last = p;
    }
    if (last == NULL) {
        tmpl->header_list = h;
    } else {
        last->next = h;
    }
    tmpl->header_lock = 0;
    if (req != NULL) {
        req->reference_counter--;
    } else if (con != NULL) {
        con->reference_counter--;
    } else {
        tmpl->reference_counter--;
    }
    return ret;

end:
    if (req != NULL) {
        req->reference_counter--;
    } else if (con != NULL) {
        con->reference_counter--;
    } else if (tmpl != NULL) {
        tmpl->reference_counter--;
    }
    FreeHttpHederList(h);
    return ret;
}

int func_0000761C(_SceHttpReqHeaderList **header_list, const SceUChar8 *name) {
    _SceHttpReqHeaderList *cur;
    int ret = 0;
    int found = 0;
    _SceHttpReqHeaderList *prev = NULL;

    if (header_list == NULL || name == NULL) {
        ret = 0x804311FE;
        goto end;
    }
    cur = *header_list;
    while (cur != NULL) {
        if (func_0000BD18((const char *)cur->field_name, (const char *)name) == 0) {
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                *header_list = cur->next;
            }
            _sceHttpFreeInternal(cur->field_name);
            _sceHttpFreeInternal(cur->field_value);
            _sceHttpFreeInternal(cur);
            found = 1;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    if (found == 0) {
        ret = 0x80431025;
        goto end;
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000761C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000D350);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceHttpDeleteHeader(int id, const SceUChar8 *name) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    SceHttpReq *req = NULL;
    int ret = 0x80431001;
    int found = 0;
    int intr;

    if (HTTP_INITED()) {
        ret = 0x80431025;
        if (name != NULL) {
            ret = HttpWhichId(id);
            if (ret < 0) {
                goto end;
            }
            if (ret == 0) {
                ret = func_0000AB3C(id, &tmpl);
                if (ret < 0) {
                    goto end;
                }
            } else if (ret == 0x1000000) {
                ret = GetHttpConnection(id, &con);
                if (ret < 0) {
                    goto end;
                }
                tmpl = &con->tmpl;
            } else if (ret == 0x2000000) {
                ret = func_00009638(id, &req);
                if (ret < 0) {
                    goto end;
                }
                tmpl = &req->tmpl;
            } else {
                ret = 0x80431100;
                goto end;
            }
            intr = sceKernelSuspendDispatchThread();
            if (tmpl->header_lock == 1) {
                ret = 0x80431067;
            } else {
                tmpl->header_lock = 1;
            }
            func_0000CD64(intr);
            if (ret >= 0) {
                do {
                    ret = func_0000761C(&tmpl->header_list, name);
                    if (ret > 0) {
                        found = 1;
                    }
                } while (ret >= 0);
                if (found == 1) {
                    ret = 0;
                }
                if (tmpl != NULL) {
                    tmpl->header_lock = 0;
                }
            }
        }
    }
end:
    if (req != NULL) {
        req->reference_counter--;
    } else if (con != NULL) {
        con->reference_counter--;
    } else if (tmpl != NULL) {
        tmpl->reference_counter--;
    }
    return ret;
}

int sceHttpSetProxy(int id, int activate_flag, int mode, const unsigned char *new_proxy_host, unsigned short new_proxy_port) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *con = NULL;
    char *copy = NULL;
    int ret = 0x80431001;

    if (HTTP_STATE() != 1) {
        goto end;
    }
    ret = HttpWhichId(id);
    if (ret < 0) {
        goto end;
    }
    if (ret == 0) {
        ret = func_0000AB3C(id, &tmpl);
        if (ret < 0) {
            goto end;
        }
    } else if (ret == 0x1000000) {
        ret = GetHttpConnection(id, &con);
        if (ret < 0) {
            goto end;
        }
        tmpl = &con->tmpl;
        con->resolved = 0;
    } else {
        ret = 0x80431100;
        goto end;
    }
    if (activate_flag == 0) {
        tmpl->use_netcnf = 0;
        tmpl->proxy_status = 0;
    } else if (mode == 0) {
        ret = GetProxyInfoFromSystem(tmpl);
        if (ret < 0) {
            goto end;
        }
    } else if (mode == 1) {
        if (new_proxy_host == NULL) {
            ret = 0x804311FE;
            goto end;
        }
        if ((SceSize)(func_0000BE38((const char *)new_proxy_host) + 1) > 0x80) {
            ret = 0x80431104;
            goto end;
        }
        copy = _sceHttpMallocInternal(func_0000BE38((const char *)new_proxy_host) + 1);
        if (copy == NULL) {
            ret = 0x80431022;
            goto end;
        }
        func_0000C0DC(copy, (const char *)new_proxy_host);
        if (tmpl->proxy_host != NULL) {
            _sceHttpFreeInternal(tmpl->proxy_host);
        }
        tmpl->proxy_host = copy;
        tmpl->proxy_port = new_proxy_port;
        tmpl->proxy_status = mode;
        tmpl->use_netcnf = 0;
    }
    if (con != NULL) {
        con->reference_counter--;
    } else {
        tmpl->reference_counter--;
    }
    return ret;

end:
    if (con != NULL) {
        con->reference_counter--;
    } else {
        tmpl->reference_counter--;
    }
    if (copy != NULL) {
        _sceHttpFreeInternal(copy);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetProxy);
#endif

#if FW_VERSION == 150
int sceHttpGetProxy(int id, int *activate_flag, int *mode, char *proxy_host, SceSize len, unsigned short *proxy_port) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *conn = NULL;
    int ret = 0x80431001;

    if (func_00008510() != 1)
        goto end;
    {
        if (activate_flag == NULL || mode == NULL || proxy_host == NULL || proxy_port == NULL) {
            ret = 0x804311FE;
            goto end;
        }
        ret = HttpWhichId(id);
        if (ret < 0)
            goto end;
        if (ret == 0) {
            ret = func_0000AB3C(id, &tmpl);
            if (ret < 0)
                goto end;
        } else if (ret == 0x1000000) {
            ret = GetHttpConnection(id, &conn);
            if (ret < 0)
                goto end;
            tmpl = &conn->tmpl;
        } else {
            ret = 0x80431100;
            goto end;
        }
        if (tmpl->proxy_status == 1)
            *activate_flag = 1;
        else
            *activate_flag = 0;
        if (tmpl->use_netcnf == 1)
            *mode = 0;
        else
            *mode = 1;
        if (tmpl->proxy_status == 0)
            return 0;
        if (len < strlen(tmpl->proxy_host) + 1) {
            ret = 0x80431104;
            goto end;
        }
        strcpy(proxy_host, tmpl->proxy_host);
        *proxy_port = tmpl->proxy_port;
    }
end:
    if (conn != NULL)
        conn->reference_counter--;
    else
        tmpl->reference_counter--;
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int sceHttpGetProxy(int id, int *activate_flag, int *mode, char *proxy_host, SceSize len, unsigned short *proxy_port) {
    SceHttpTmpl *tmpl = NULL;
    SceHttpConn *conn = NULL;
    int proxyStatus;
    int ret = 0x80431001;

    if (func_00008510() != 1)
        goto end;
    {
        if (activate_flag == NULL || mode == NULL || proxy_host == NULL || proxy_port == NULL) {
            ret = 0x804311FE;
            goto end;
        }
        ret = HttpWhichId(id);
        if (ret < 0)
            goto end;
        if (ret == 0) {
            ret = func_0000AB3C(id, &tmpl);
            if (ret < 0)
                goto end;
        } else if (ret == 0x1000000) {
            ret = GetHttpConnection(id, &conn);
            if (ret < 0)
                goto end;
            tmpl = &conn->tmpl;
        } else {
            ret = 0x80431100;
            goto end;
        }
        proxyStatus = tmpl->proxy_status;
        if (proxyStatus == 1)
            *activate_flag = 1;
        else
            *activate_flag = 0;
        if (tmpl->use_netcnf == 1)
            *mode = 0;
        else
            *mode = 1;
        if (proxyStatus == 0)
            return 0;
        if (len < strlen(tmpl->proxy_host) + 1) {
            ret = 0x80431104;
            goto end;
        }
        strcpy(proxy_host, tmpl->proxy_host);
        *proxy_port = tmpl->proxy_port;
    }
end:
    if (conn != NULL)
        conn->reference_counter--;
    else
        tmpl->reference_counter--;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetProxy);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableExternalCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpAddExtraHeader);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDeleteHeader);

INCLUDE_ASM("nonmatchings/libhttp", func_0000DAF4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000DA8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000DCBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000DD64);

INCLUDE_ASM("nonmatchings/libhttp", func_0000DE04);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000DC4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000DE80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000E064);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00007C58(void) {
    SceHttpMd5Entry *e;
    SceHttpMd5Entry *next;
    int i;

    for (i = 0; i < 16; i++) {
        e = D_0000F1BC[i];
        while (e != NULL) {
            if (e->unk30 != NULL) {
                _sceHttpFreeInternal(e->unk30);
                e->unk30 = NULL;
            }
            if (e->value != NULL) {
                _sceHttpFreeInternal(e->value);
                e->value = NULL;
            }
            if (e->key != NULL) {
                _sceHttpFreeInternal(e->key);
                e->key = NULL;
            }
            next = e->next;
            _sceHttpFreeInternal(e);
            e = next;
        }
        D_0000F1BC[i] = NULL;
    }
}

void func_00007D38(SceHttpConnObj *arg0) {
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    if (arg0 != NULL) {
        temp_a0 = sceKernelSuspendDispatchThread();
        if ((arg0->state == 0) && (arg0->sockOrFlag != 1)) {
            arg0->sockOrFlag = 1;
            var_s1 = 1;
        }
        func_0000CD64(temp_a0);
        if (var_s1 == 1) {
            _sceHttpFreeInternal(arg0->data);
            arg0->data = NULL;
            if (arg0->sockOrFlag == var_s1) {
                arg0->sockOrFlag = 0;
            }
        }
    }
}

void func_00007DC4(const char *key, SceHttpMd5Entry **out) {
    u8 digest[16];
    SceHttpMd5Entry *entry;
    SceHttpMd5Entry *found = NULL;
    s32 i;
    s32 state;

    sceKernelUtilsMd5Digest((u8 *)key, strlen(key), digest);
    entry = D_0000F1BC[digest[0] >> 4];
    for (i = 0; i < 16; i++) {
    }
    state = sceKernelSuspendDispatchThread();
    while (entry != NULL) {
        s32 cmp = memcmp(entry->digest, digest, 16);
        if (cmp != 0) {
            if (cmp >= 0)
                break;
            entry = entry->next;
        } else {
            if (strcmp(entry->key, key) == 0 && entry->status != 1) {
                entry->reference_counter++;
                found = entry;
                break;
            }
#if FW_VERSION >= 152
            entry = entry->next;
#endif
        }
    }
    func_0000CD64(state);
    *out = found;
}

void func_00003E34(const char *key, SceHttpMd5Entry **out) {
    char *copy;
    SceHttpMd5Entry *entry;

    copy = _sceHttpMallocInternal(func_0000BE38(key) + 1);
    if (copy == NULL) {
        return;
    }
    func_0000C0DC(copy, key);
    entry = _sceHttpMallocInternal(sizeof(SceHttpMd5Entry));
    if (entry == NULL) {
        _sceHttpFreeInternal(copy);
        return;
    }
    func_0000BBCC(entry, 0, sizeof(SceHttpMd5Entry));
    sceKernelUtilsMd5Digest((u8 *)key, func_0000BE38(key), entry->digest);
    entry->key = copy;
    *out = entry;
}

void func_00007F88(SceHttpMd5Entry *entry) {
    SceHttpMd5Entry *prev = NULL;
    SceHttpMd5Entry *p;
    int idx;
    int intr;

    if (entry == NULL) {
        return;
    }
    idx = entry->digest[0] >> 4;
    intr = sceKernelSuspendDispatchThread();
    p = D_0000F1BC[idx];
    while (p != NULL && func_0000BB58(p->digest, entry->digest, 16) > 0) {
        prev = p;
        p = p->next;
    }
    if (prev != NULL) {
        prev->next = entry;
        entry->next = p;
    } else {
        D_0000F1BC[idx] = entry;
    }
    func_0000CD64(intr);
}

void func_00007DC4(const char *key, SceHttpMd5Entry **out);
void func_00007F88(SceHttpMd5Entry *entry);
void func_0000837C(SceHttpMd5Entry *entry, const char *value);

void func_0000804C(const char *key, const char *value) {
    SceHttpMd5Entry *entry;
    char *copy = NULL;

    func_00007DC4(key, &entry);
    if (entry == NULL) {
        func_00003E34(key, &entry);
        if (entry == NULL) {
            goto err;
        }
        copy = _sceHttpMallocInternal(strlen(value) + 1);
        if (copy == NULL) {
            goto err;
        }
        strcpy(copy, value);
        entry->value = copy;
        func_00007F88(entry);
    } else {
        func_0000837C(entry, value);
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

s32 func_0000BA9C(SceHttpMd5Entry *m);

void func_0000813C(SceHttpReq *req) {
    SceUriElement100 elem;
    char schemeHttp[] = "http";
    char schemeHttps[] = "https";
    char datebuf[0x30];
    SceSize required;
    _SceHttpReqHeaderList *hdr;
    SceHttpConn *conn;
    char *url;
    SceHttpMd5Entry *md5;

    memset(&elem, 0, sizeof(elem));
    required = 0;
    conn = req->connection;
    if (conn->protocol == 1)
        elem.scheme = schemeHttps;
    else
        elem.scheme = schemeHttp;
    elem.username = req->tmpl.username;
    elem.password = req->tmpl.password;
    elem.hostname = conn->hostname;
    elem.port = conn->port;
    elem.path = req->path;
    elem.query = req->query;
    elem.fragment = req->fragment;
    if (sceUriBuild(NULL, &required, 0, &elem, 0xFFFF) < 0)
        return;
    url = _sceHttpMallocInternal(required);
    if (url == NULL)
        return;
    if (sceUriBuild(url, NULL, required, &elem, 0xFFFF) < 0)
        goto cleanup;
    func_00007DC4(url, &req->cache_md5);
    md5 = req->cache_md5;
    if (md5 != NULL && md5->cache != NULL) {
        if (func_0000BA9C(req->cache_md5) > 0)
            goto cleanup;
        if (func_0000CE60(datebuf, &req->cache_md5->cache->tick, 0) > 0)
            goto cleanup;
        if (CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"If-Modified-Since", (const SceUChar8 *)datebuf) < 0)
            goto cleanup;
        if (req->tmpl.header_list == NULL) {
            req->tmpl.header_list = hdr;
        } else {
            hdr->next = req->tmpl.header_list;
            req->tmpl.header_list = hdr;
        }
    }
cleanup:
    if (url != NULL)
        _sceHttpFreeInternal(url);
}

s32 func_00008304(SceHttpConnObj *arg0) {
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    temp_a0 = sceKernelSuspendDispatchThread();
    if (arg0->sockOrFlag == 1) {
        var_s1 = -1;
    } else {
        arg0->state = (s32) (arg0->state + 1);
    }
    func_0000CD64(temp_a0);
    return var_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00008304);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E10C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E154);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E220);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E2DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00008360(SceHttpConnObj *arg0) {
    if (arg0 != NULL) {
        arg0->state = (s32) (arg0->state - 1);
    }
}

void func_0000837C(SceHttpMd5Entry *entry, const char *value) {
    char *copy;
    char *old = NULL;

    if (entry == NULL)
        return;
    copy = _sceHttpMallocInternal(strlen(value) + 1);
    if (copy == NULL) {
        strcpy(copy, value);
        {
            s32 state = sceKernelSuspendDispatchThread();
            if (entry->status != 1 && entry->unk04 == 0) {
                old = entry->value;
                entry->value = copy;
            }
            func_0000CD64(state);
        }
        if (old != NULL)
            _sceHttpFreeInternal(old);
        return;
    }
    _sceHttpFreeInternal(copy);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpInit);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceHttpInit(u32 arg0) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0x80431020;
    if ((D_0000F1FC != 1) && (func_0000AF34(), func_0000A73C(), func_000098F0(), var_v1 = func_0000649C((s32) arg0), var_v0 = 0, (var_v1 >= 0))) {
        D_0000F1FC = 1;
    } else {
        var_v0 = var_v1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnd);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceHttpEnd(void) {
    s32 var_a0;

    var_a0 = 0x80431001;
    if (D_0000F1FC == 1) {
        func_00009A38();
        func_00007C58();
        func_00006558();
        D_0000F1FC = 0;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_00008510(void) {
    return D_0000F1FC;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00008510);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", module_reboot_before);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000E37C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E504);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E758);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E8C8);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E910);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000851C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E758);

INCLUDE_ASM("nonmatchings/libhttp", func_00008944);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/libhttp", func_0000EBC0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/libhttp", func_00008AB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00008AF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00008C5C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000EEA8);

INCLUDE_ASM("nonmatchings/libhttp", func_0000EF7C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000EDEC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00008E84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00008F68);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000EF58);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000F114);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000091B0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000F2CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00009300);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00009638);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000F7AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00009700);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000F9C8);

INCLUDE_ASM("nonmatchings/libhttp", func_000098F0);

INCLUDE_ASM("nonmatchings/libhttp", func_0000992C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000FA4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000099C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00010024);

INCLUDE_ASM("nonmatchings/libhttp", func_000100E4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000100A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000101F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000A370);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0001057C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000A4C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000A584);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00010700);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000A64C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000A73C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0001083C);

INCLUDE_ASM("nonmatchings/libhttp", func_0001092C);

INCLUDE_ASM("nonmatchings/libhttp", func_00010B54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000109A8);

INCLUDE_ASM("nonmatchings/libhttp", func_0000A774);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/libhttp", func_00010DD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000A9B0);

INCLUDE_ASM("nonmatchings/libhttp", func_0000AAAC);

INCLUDE_ASM("nonmatchings/libhttp", func_0000AB3C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00010E90);

INCLUDE_ASM("nonmatchings/libhttp", func_00010F4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000AC04);

INCLUDE_ASM("nonmatchings/libhttp", func_00010FF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000AF34);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00011244);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000AF68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libhttp", D_0000EDF0);

INCLUDE_RODATA("nonmatchings/libhttp", D_0000EDF4);

INCLUDE_RODATA("nonmatchings/libhttp", D_0000EE04);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B068);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000113B4);

INCLUDE_ASM("nonmatchings/libhttp", func_00011548);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00011480);

INCLUDE_ASM("nonmatchings/libhttp", func_00011618);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00011804);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B4AC);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B560);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000118F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
int func_0000B590(int id) {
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00011A08);

INCLUDE_ASM("nonmatchings/libhttp", func_00011A54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_0000B5DC(char **pStr, const SceUInt64 val) {
    if (val != 0) {
        func_0000B5DC(pStr, val / 10);
        **pStr = val % 10 + '0';
        (*pStr)++;
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000B5DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpInitCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpFlushCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEndCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpInitExternalCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpFlushExternalCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEndExternalCache);

INCLUDE_ASM("nonmatchings/libhttp", func_00011F88);

INCLUDE_ASM("nonmatchings/libhttp", func_00011FA4);

INCLUDE_ASM("nonmatchings/libhttp", func_00012058);

INCLUDE_ASM("nonmatchings/libhttp", func_0001210C);

INCLUDE_ASM("nonmatchings/libhttp", func_00012228);

INCLUDE_ASM("nonmatchings/libhttp", func_0001244C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00012404);

INCLUDE_ASM("nonmatchings/libhttp", func_0001253C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000124E4);

INCLUDE_ASM("nonmatchings/libhttp", func_00012610);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00012780);

INCLUDE_ASM("nonmatchings/libhttp", func_000127FC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000127E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000128BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00012974);

INCLUDE_ASM("nonmatchings/libhttp", func_00012998);

INCLUDE_ASM("nonmatchings/libhttp", func_00012B40);

INCLUDE_ASM("nonmatchings/libhttp", func_00012C04);

INCLUDE_ASM("nonmatchings/libhttp", func_00012C98);

INCLUDE_ASM("nonmatchings/libhttp", func_00012D0C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00012CF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00012DC0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00012E6C);

INCLUDE_ASM("nonmatchings/libhttp", func_00012FB4);

INCLUDE_ASM("nonmatchings/libhttp", func_00013044);

s32 func_000130E4(void) {
    return D_0001AC9C;
}

INCLUDE_ASM("nonmatchings/libhttp", func_000130F0);

s32 func_0000BA58(void) {
    return D_0000F590;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000BA64(void) {
    return M2C_VFIELD(&D_0000F590, s32, 8);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000BA64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0001311C);

INCLUDE_ASM("nonmatchings/libhttp", func_000131D8);

INCLUDE_ASM("nonmatchings/libhttp", func_00013238);

INCLUDE_ASM("nonmatchings/libhttp", func_00013470);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetContentLength);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetStatusCode);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetNetworkErrno);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetNetworkPspError);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetAllHeader);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00013A74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00013AA0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00013C58);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00013CF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00013D2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00013E4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_0000C1F0(_SceHttpReqHeaderList *list) {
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
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_0000C1F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libhttp", D_00017250);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_00014010);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/libhttp", func_000141FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/libhttp", func_00014044);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000C828);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017360);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017368);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017370);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017378);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017388);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017394);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000146FC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/libhttp", func_000148F8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00014BE8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/libhttp", func_000146D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00014D30);

INCLUDE_ASM("nonmatchings/libhttp", func_00014DA4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0001517C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000CCD8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000150B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_00014F78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000CD48(void) {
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

INCLUDE_ASM("nonmatchings/libhttp", func_000151B0);

INCLUDE_ASM("nonmatchings/libhttp", func_00015238);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libhttp", func_000153F0);

INCLUDE_ASM("nonmatchings/libhttp", func_0001559C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libhttp", func_000152A0);

INCLUDE_ASM("nonmatchings/libhttp", func_00015448);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_000155F0);

INCLUDE_ASM("nonmatchings/libhttp", func_00015644);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00009E74);

INCLUDE_ASM("nonmatchings/libhttp", func_0000A048);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_0000A248);
#endif

#if FW_VERSION >= 282
void func_0000A08C(s32 arg0) {
    if (func_0000A0C0() >= 0) {
        func_0000AA9C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/libhttp", func_0000A0C0);

INCLUDE_ASM("nonmatchings/libhttp", func_0000AA9C);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017598);

INCLUDE_RODATA("nonmatchings/libhttp", D_000175A0);

INCLUDE_ASM("nonmatchings/libhttp", func_0000AFEC);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B09C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B25C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B2C0);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetMallocFunction);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B3E4);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B4CC);

INCLUDE_ASM("nonmatchings/libhttp", func_0000B50C);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetResolveRetry);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetResolveTimeOut);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetConnectTimeOut);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetSendTimeOut);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetRecvTimeOut);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableNagle);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableNagle);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetResHeaderMaxSize);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetRecvBlockSize);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetCacheContentLengthMaxSize);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableKeepAlive);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableKeepAlive);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableCookie);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableCookie);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableAuth);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableAuth);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableProxyAuth);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableProxyAuth);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/libhttp", sceHttp_D80BE761);

INCLUDE_ASM("nonmatchings/libhttp", sceHttp_C0E69162);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableRedirect);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableRedirect);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpChangeHttpVersion);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDisableCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetAuthInfoCB);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetAuthInfoCallback);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetRedirectCallback);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetCookieSendCallback);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetCookieRecvCallback);

INCLUDE_ASM("nonmatchings/libhttp", func_0000D08C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000D260);

INCLUDE_ASM("nonmatchings/libhttp", func_0000D350);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpSetProxy);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetProxy);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnableExternalCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpAddExtraHeader);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpDeleteHeader);

INCLUDE_ASM("nonmatchings/libhttp", func_0000DAF8);

INCLUDE_ASM("nonmatchings/libhttp", func_0000DCC0);

INCLUDE_ASM("nonmatchings/libhttp", func_0000DD64);

INCLUDE_ASM("nonmatchings/libhttp", func_0000DE04);

INCLUDE_ASM("nonmatchings/libhttp", func_0000DE80);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E058);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E0C0);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E100);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E148);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E214);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E2D0);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpInit);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEnd);

s32 func_0000E568(void) {
    return D_0001AA44;
}

INCLUDE_ASM("nonmatchings/libhttp", module_reboot_before);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E5B0);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E738);

INCLUDE_ASM("nonmatchings/libhttp", func_0000E98C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000EAFC);

INCLUDE_ASM("nonmatchings/libhttp", func_0000EB44);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_0000F280);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000ECD0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000EF08);

INCLUDE_ASM("nonmatchings/libhttp", func_0000EFE4);

INCLUDE_ASM("nonmatchings/libhttp", func_0000F05C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/libhttp", func_0000F7C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000F18C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/libhttp", func_0000F81C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_0000F824);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_0000F1C8);

INCLUDE_ASM("nonmatchings/libhttp", func_0000F404);

INCLUDE_ASM("nonmatchings/libhttp", func_0000F53C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000F954);

INCLUDE_ASM("nonmatchings/libhttp", func_0000FA1C);

INCLUDE_ASM("nonmatchings/libhttp", func_0000FAD8);

INCLUDE_ASM("nonmatchings/libhttp", func_0000FBE4);

INCLUDE_ASM("nonmatchings/libhttp", func_0000FC20);

INCLUDE_ASM("nonmatchings/libhttp", func_0000FCBC);

INCLUDE_ASM("nonmatchings/libhttp", func_00010138);

INCLUDE_ASM("nonmatchings/libhttp", func_00010200);

INCLUDE_ASM("nonmatchings/libhttp", func_00010314);

INCLUDE_ASM("nonmatchings/libhttp", func_000106A4);

INCLUDE_ASM("nonmatchings/libhttp", func_000107EC);

INCLUDE_ASM("nonmatchings/libhttp", func_000108A8);

INCLUDE_ASM("nonmatchings/libhttp", func_00010970);

void func_00010A74(void) {
    sceNetMemset(&D_0001AE08, 0, 0x194);
    D_0001AE08 = 0x01000000;
}

INCLUDE_ASM("nonmatchings/libhttp", func_00010AAC);

INCLUDE_ASM("nonmatchings/libhttp", func_00010B9C);

INCLUDE_ASM("nonmatchings/libhttp", func_00010DC4);

INCLUDE_ASM("nonmatchings/libhttp", func_00010EAC);

INCLUDE_ASM("nonmatchings/libhttp", func_00010FA8);

INCLUDE_ASM("nonmatchings/libhttp", func_00011038);

INCLUDE_ASM("nonmatchings/libhttp", func_00011100);

INCLUDE_ASM("nonmatchings/libhttp", func_000111BC);

void func_00011484(void) {
    sceNetMemset(&D_0001AF9C, 0, 0xB0);
    D_0001AF9C = 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_00011B9C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_000114B8);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017628);

INCLUDE_RODATA("nonmatchings/libhttp", D_0001762C);

INCLUDE_RODATA("nonmatchings/libhttp", D_0001763C);

INCLUDE_ASM("nonmatchings/libhttp", func_000115B4);

INCLUDE_ASM("nonmatchings/libhttp", func_00011628);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/libhttp", func_0001227C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/libhttp", func_000117BC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_000119A4);

INCLUDE_ASM("nonmatchings/libhttp", func_00011A84);

void func_00011B3C(struct Unk_func_00011B3C_0 *arg0, struct Unk_func_00011B3C_1 *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk28;
    if (temp_v0 != 0) {
        arg1->unk34 = temp_v0;
        arg0->unk28 = 0;
    }
    temp_v0_2 = arg0->unk2C;
    if (temp_v0_2 != 0) {
        arg1->unk38 = temp_v0_2;
        arg0->unk2C = 0;
    }
}

INCLUDE_ASM("nonmatchings/libhttp", func_00011B6C);

INCLUDE_ASM("nonmatchings/libhttp", func_00011BB8);

INCLUDE_ASM("nonmatchings/libhttp", func_00011C04);

INCLUDE_ASM("nonmatchings/libhttp", func_00011C58);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpInitCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpFlushCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEndCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpInitExternalCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpFlushExternalCache);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpEndExternalCache);

INCLUDE_ASM("nonmatchings/libhttp", func_0001211C);

INCLUDE_ASM("nonmatchings/libhttp", func_00012138);

INCLUDE_ASM("nonmatchings/libhttp", func_000121EC);

INCLUDE_ASM("nonmatchings/libhttp", func_000122A0);

INCLUDE_ASM("nonmatchings/libhttp", func_000123BC);

INCLUDE_ASM("nonmatchings/libhttp", func_000125E0);

INCLUDE_ASM("nonmatchings/libhttp", func_00012678);

INCLUDE_ASM("nonmatchings/libhttp", func_000127B0);

INCLUDE_ASM("nonmatchings/libhttp", func_00012920);

INCLUDE_ASM("nonmatchings/libhttp", func_0001299C);

INCLUDE_ASM("nonmatchings/libhttp", func_00012A5C);

INCLUDE_ASM("nonmatchings/libhttp", func_00012B20);

INCLUDE_ASM("nonmatchings/libhttp", func_00012B44);

INCLUDE_ASM("nonmatchings/libhttp", func_00012CEC);

INCLUDE_ASM("nonmatchings/libhttp", func_00012DB0);

INCLUDE_ASM("nonmatchings/libhttp", func_00012E3C);

INCLUDE_ASM("nonmatchings/libhttp", func_00012EB0);

INCLUDE_ASM("nonmatchings/libhttp", func_00012F64);

INCLUDE_ASM("nonmatchings/libhttp", func_0001301C);

INCLUDE_ASM("nonmatchings/libhttp", func_00013164);

INCLUDE_ASM("nonmatchings/libhttp", func_000131F4);

s32 func_00013294(void) {
    return D_0001B0CC;
}

INCLUDE_ASM("nonmatchings/libhttp", func_000132A0);

s32 func_000132B0(void) {
    return D_0001B0E0;
}

INCLUDE_ASM("nonmatchings/libhttp", func_000132BC);

INCLUDE_ASM("nonmatchings/libhttp", func_000132CC);

INCLUDE_ASM("nonmatchings/libhttp", func_00013388);

INCLUDE_ASM("nonmatchings/libhttp", func_000133E4);

INCLUDE_ASM("nonmatchings/libhttp", func_0001361C);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetContentLength);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetStatusCode);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetNetworkErrno);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetNetworkPspError);

INCLUDE_ASM("nonmatchings/libhttp", sceHttpGetAllHeader);
#endif

#if FW_VERSION >= 302
INCLUDE_ASM("nonmatchings/libhttp", func_00014444);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00013CE8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_00014660);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libhttp", func_00013E98);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00013F6C);

INCLUDE_ASM("nonmatchings/libhttp", func_0001408C);

INCLUDE_ASM("nonmatchings/libhttp", func_00014208);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/libhttp", D_00017F84);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libhttp", D_00017684);

INCLUDE_ASM("nonmatchings/libhttp", func_00014284);

INCLUDE_ASM("nonmatchings/libhttp", func_000147F8);
#endif

#if FW_VERSION >= 302
INCLUDE_ASM("nonmatchings/libhttp", func_0001524C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 302
INCLUDE_RODATA("nonmatchings/libhttp", D_00017794);

INCLUDE_RODATA("nonmatchings/libhttp", D_0001779C);

INCLUDE_RODATA("nonmatchings/libhttp", D_000177A4);

INCLUDE_RODATA("nonmatchings/libhttp", D_000177AC);

INCLUDE_RODATA("nonmatchings/libhttp", D_000177BC);

INCLUDE_RODATA("nonmatchings/libhttp", D_000177C8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libhttp", func_000151E0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libhttp", func_00014970);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libhttp", func_00014C48);

INCLUDE_ASM("nonmatchings/libhttp", func_0001500C);

INCLUDE_ASM("nonmatchings/libhttp", func_00015080);

INCLUDE_ASM("nonmatchings/libhttp", func_000151D4);

INCLUDE_ASM("nonmatchings/libhttp", func_000152A8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 302
INCLUDE_ASM("nonmatchings/libhttp", func_00015324);
#endif

#if FW_VERSION >= 282
void func_00015428(void) {
    sceKernelCpuSuspendIntr();
}

void func_00015444(void) {
    sceKernelCpuResumeIntr();
}

void func_00015460(void) {
    sceKernelUtilsMd5Digest();
}

void func_0001547C(void) {
    sceKernelUtilsMd5BlockInit();
}

void func_00015498(void) {
    sceKernelUtilsMd5BlockUpdate();
}

void func_000154B4(void) {
    sceKernelUtilsMd5BlockResult();
}

void func_000154D0(void) {
    sceNetInetInetPton();
}

void func_000154EC(void) {
    sceRtcGetCurrentTick();
}

void func_00015508(void) {
    sceRtcTickAddSeconds();
}

void func_00015524(void) {
    sceRtcParseDateTime();
}

void func_00015540(void) {
    sceRtcFormatRFC2822();
}

INCLUDE_ASM("nonmatchings/libhttp", func_0001555C);

INCLUDE_ASM("nonmatchings/libhttp", func_000155FC);

INCLUDE_ASM("nonmatchings/libhttp", func_00015664);

INCLUDE_ASM("nonmatchings/libhttp", func_00015810);

INCLUDE_ASM("nonmatchings/libhttp", func_000159BC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", func_00015A10);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libhttp", func_00015690);

INCLUDE_ASM("nonmatchings/libhttp", func_000156D0);

INCLUDE_ASM("nonmatchings/libhttp", func_00015710);

INCLUDE_ASM("nonmatchings/libhttp", func_00015730);

INCLUDE_ASM("nonmatchings/libhttp", func_000157F0);
#endif

#if FW_VERSION >= 282
void func_00015A40(void) {
    sceHttpStorageClose();
}

INCLUDE_ASM("nonmatchings/libhttp", func_00015A5C);

INCLUDE_ASM("nonmatchings/libhttp", func_00015A9C);

INCLUDE_ASM("nonmatchings/libhttp", func_00015ADC);

INCLUDE_ASM("nonmatchings/libhttp", func_00015B00);

INCLUDE_ASM("nonmatchings/libhttp", func_00015BC0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libhttp", __udivdi3);

INCLUDE_ASM("nonmatchings/libhttp", __umoddi3);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libhttp", D_00017414);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017430);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017530);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libhttp", D_00017848);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017860);

INCLUDE_RODATA("nonmatchings/libhttp", D_00017960);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/libhttp", D_000179D0);
#endif
