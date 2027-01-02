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

/* 1.00-1.03: the API and connection functions; the second object starts at func_00006EA4 (1.00, libhttp_100_6EA4.c)
   or func_0000786C (1.02/1.03, libhttp.c): from there on the string literals are pooled again */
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
        ret = 0x80431022;
        goto fail;
    }
    func_0000BBCC(con, 0, sizeof(SceHttpConn));
    rb = &con->recv_buf;
    rb->byte_array = _sceHttpMallocInternal(1500);
    if (rb->byte_array == NULL) {
        ret = 0x80431022;
        goto fail;
    }
    rb->size = 1500;
    func_0000BBCC(rb->byte_array, 0, con->recv_buf.size);
    con->hostname = server_name;
    con->port = port;
    con->protocol = ret;
    con->status = 0;
    if (option == 100 || option == 101) {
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

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#if FW_VERSION == 103
    if (req->status == 2) {
        if (con->pipeline_current_id != req->id) {
            ret = 0x8043106E;
            goto out;
        }
        ret = RecvResponseHeader(req);
        if (ret < 0) {
            goto out;
        }
    }
#endif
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
#if FW_VERSION == 102
    while (ret != 0 && total < datasize && (req->res.has_content_length == 0 || req->total_body_recv < req->res.content_length)) {
#else
    while (ret != 0 && total < datasize && req->status != 4 && (req->res.has_content_length == 0 || req->total_body_recv < req->res.content_length)) {
#endif
        u8 *dst = (u8 *)data + total;
        unsigned int chunk = datasize - total;
        if (req->res.has_content_length == 1) {
            if (req->res.content_length - req->total_body_recv < chunk) {
                chunk = (unsigned int)(req->res.content_length - req->total_body_recv);
            }
        }
        if (req->res.chunked == 1) {
#if FW_VERSION == 102
            ret = func_000062E8(req, dst, chunk, 0);
#else
            ret = func_000063E0(req, dst, chunk, 0);
#endif
        } else {
            ret = func_000060F8(req, dst, chunk, 0);
        }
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
#if FW_VERSION == 103
        if (req->res.unk10 == 1) {
            func_00006380(con);
        }
#endif
        req->status = 4;
    }
    if ((req->res.has_content_length == 1 && req->total_body_recv == req->res.content_length && con->tmpl.keep_alive == 0) || eof == 1) {
        func_00006380(con);
    }
    if (req->res.has_content_length == 1 && req->res.content_length == req->total_body_recv && req->unk4C == 1) {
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

INCLUDE_RODATA("nonmatchings/libhttp_api", D_0000D730);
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
/* the settings a redirect follows */
#if FW_VERSION == 102
#define HTTP_REDIRECT_TMPL req->connection->tmpl
#else
#define HTTP_REDIRECT_TMPL req->tmpl
#endif

s32 func_000043A0(SceHttpReq *req) {
    SceUriElement100 elem;
    SceSize size = 0;
    char *host = NULL;
    void *pool = NULL;
    char *url = NULL;
    char *str;
    int ret;

    if (req->status == 2 || HTTP_REDIRECT_TMPL.redirect != 1 || req->redirect_count > req->tmpl.unk28 ||
        ((req->res.response_code < 300 || req->res.response_code > 303) && req->res.response_code != 305 &&
         req->res.response_code != 307))
        return 0;
    if (req->res.response_code == 303 && req->unk14 != 2)
        req->unk14 = 0;
#if FW_VERSION == 103
    else if (req->unk5C == 1)
        return 0;
#endif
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
    req->unk48 = 0;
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
    DeleteHttpHeader(&req->tmpl.header_list, D_0000D730);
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
#if FW_VERSION == 103
        sceHttpAddExtraHeader(req->id, (const SceUChar8 *)"Host", (const SceUChar8 *)elem.hostname, 0);
#endif
        if (req->res.response_code != 305) {
            ret = CreateConnectionWithUrl(0, url, HTTP_REDIRECT_TMPL.keep_alive, 100, req);
            if (ret < 0)
                goto end;
            if (req->res.response_code == 301)
                func_00006EA4(req->cache_key, url);
        } else {
            host = _sceHttpMallocInternal(func_0000BE38(elem.hostname) + 1);
            if (host == NULL) {
                ret = 0x80431022;
                goto end;
            }
            func_0000C0DC(host, elem.hostname);
            ret = CreateConnectionWithUrl(0, host, req->tmpl.keep_alive, 100, req);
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
    if (pool != NULL)
        _sceHttpFreeInternal(pool);
    if (url != NULL)
        _sceHttpFreeInternal(url);
    if (host != NULL)
        _sceHttpFreeInternal(host);
    return ret;
}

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

#if FW_VERSION < 150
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

/* the connection whose keep-alive and proxy settings are sent */
#if FW_VERSION < 103
#define BUILD_HDR_CONN req->connection
#else
#define BUILD_HDR_CONN conn
#endif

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

#if FW_VERSION == 102
    if (req->tmpl.proxy_status == 1 && req->tmpl.proxy_host != NULL) {
#else
    if (conn->tmpl.proxy_status == 1 && conn->tmpl.proxy_host != NULL) {
#endif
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

    if (req->auth_header_use != 0) {
        BUILD_HDR_ADD_DYN(req->auth_header);
        BUILD_HDR_ADD_LIT("\r\n");
    }

#if FW_VERSION == 100
    if (req->unk4C != 0) {
#else
    if (req->cookie_header_use != 0) {
#endif
        BUILD_HDR_ADD_LIT("Cookie: ");
        BUILD_HDR_ADD_DYN(req->cookie_header);
        BUILD_HDR_ADD_LIT("\r\n");
    }

    if (BUILD_HDR_CONN->tmpl.keep_alive != 0) {
        if (BUILD_HDR_CONN->tmpl.proxy_host != NULL) {
            BUILD_HDR_ADD_LIT("Proxy-Connection: Keep-Alive");
        } else {
            BUILD_HDR_ADD_LIT("Connection: Keep-Alive");
        }
    } else {
        if (BUILD_HDR_CONN->tmpl.proxy_host != NULL) {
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
        _HttpI64toa(len_buf, req->body_remaining);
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
#undef BUILD_HDR_CONN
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
        return func_0000B484(con, buf, len);
    }
}
#endif

#if FW_VERSION < 150
s32 sceHttpCreateConnectionWithURL(s32 arg0, void *arg1, s32 arg2) {
    return CreateConnectionWithUrl(arg0, (s32) arg1, arg2, 0, 0);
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
        if (hostname != NULL && func_0000BC98(con->hostname, (const char *)hostname) != 0) {
            ret = CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"Host", hostname);
        } else {
            ret = CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"Host", (const SceUChar8 *)con->hostname);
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

int func_0000734C(SceHttpReq *req, s32 *size, int flags) {
    u8 buf[16];
    u8 c;
    SceHttpConn *con;
    int found = 0;
    int i;
    int ret;

    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else {
        con = req->connection;
    }
    for (i = 0; i < 11; i++) {
        ret = func_000060F8(req, (u8 *)&buf[i], 1, flags);
        if (ret < 0) {
            goto out;
        }
        if (ret == 0) {
            goto closed;
        }
        if (buf[i] == ' ' || buf[i] == '\r') {
            found = 1;
            break;
        }
    }
    if (found == 1) {
        if (buf[i] == ' ') {
            ret = func_00007520(req, flags);
            if (ret < 0) {
                goto out;
            }
        } else if (buf[i] == '\r') {
            ret = func_000060F8(req, (u8 *)&c, 1, flags);
            if (ret < 0) {
                goto out;
            }
            if (ret == 0) {
                goto closed;
            }
            if (c != '\n') {
                goto closed;
            }
        }
        buf[i] = 0;
        *size = func_0000C114(buf, 0, 16);
    }
    return 0;
closed:
    ret = 0x80431064;
    func_00006380(con);
out:
    return ret;
}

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

int func_00007520(SceHttpReq *req, int flags) {
    u8 c;
    int count = 0;
    int cr = 0;
    int done = 0;
    int ret;
    SceHttpConn *con;

    if (req->redirect_con != NULL) {
        con = req->redirect_con;
        goto check;
    }
    con = req->connection;
next:
    ret = func_000060F8(req, &c, 1, flags);
    if (ret < 0) {
        goto out;
    }
    if (ret == 0) {
        goto closed;
    }
    count++;
    if (cr == 1 && c == '\n') {
        done = 1;
    } else {
        cr = c == '\r';
    }
check:
    if (done != 1) {
        goto next;
    }
    return count;
closed:
    ret = 0x80431064;
    func_00006380(con);
out:
    return ret;
}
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
s32 func_00006F94(SceHttpReq *req) {
    SceUChar8 *hdr = NULL;
    s32 c;
    SceHttpReq *tail = NULL;
    SceHttpConn *con;
    s32 ret = 0;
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
    if (con->status == 6 || con->status == _CONNECTION_RESOLVING || con->status == _CONNECTION_IN_USE || con->status == _CONNECTION_CONNECTING || con->will_close == 1) {
        ret = 0x80431021;
    } else if (con->status == _CONNECTION_TERMINATING) {
        if (con->sending_id == req->id) {
            req->unk5C = 1;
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
    if (req->unk5C != 1) {
        if (con->tmpl.use_netcnf == 1) {
            GetProxyInfoFromSystem(&con->tmpl);
        }
        func_00006658(req);
        ret = _try_build_header(&hdr, req);
        if (ret < 0) {
            goto end;
        }
    }
    if (con->status == _CONNECTION_IN_USE && req->unk5C != 1) {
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
int _try_connect(SceHttpReq *req) {
    SceHttpConn *con;
    s32 sock;
    s32 ret = 0;
    s32 nbio;

    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else {
        con = req->connection;
    }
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
            ret = func_0000B944(req, sock);
            if (ret < 0) {
                ret = 0x80431075;
                goto fail_status;
            }
        }
        if (req->unk14 == 1 || req->unk14 == 4) {
            con->status = 5;
        } else {
            con->status = 4;
        }
    }
out:
    return ret;
fail_status:
    con->status = 0;
fail_sock:
    con->sock_id = 0;
    goto out;
}
#endif

#if FW_VERSION == 102
int _try_connect(SceHttpReq *req) {
    SceHttpConn *con;
    s32 sock;
    s32 ret = 0;
    s32 nbio;

    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else {
        con = req->connection;
    }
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
            ret = func_0000B944(req, sock);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000A64C(SceHttpConn *con);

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

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00008944(SceHttpReq *req, s32 *size, int flags) {
    u8 buf[16];
    u8 c;
    SceHttpConn *con;
    int found = 0;
    int i;
    int ret;

    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else {
        con = req->connection;
    }
    for (i = 0; i < 11; i++) {
        ret = func_000086B4(req, (u8 *)&buf[i], 1, flags);
        if (ret < 0) {
            goto out;
        }
        if (ret == 0) {
            goto closed;
        }
        if (buf[i] == ' ' || buf[i] == '\r') {
            found = 1;
            break;
        }
    }
    if (found == 1) {
        if (buf[i] == ' ') {
            ret = func_0000AF68(req, flags);
            if (ret < 0) {
                goto out;
            }
        } else if (buf[i] == '\r') {
            ret = func_000086B4(req, (u8 *)&c, 1, flags);
            if (ret < 0) {
                goto out;
            }
            if (ret == 0) {
                goto closed;
            }
            if (c != '\n') {
                goto closed;
            }
        }
        buf[i] = 0;
        *size = func_0000C114(buf, 0, 16);
    }
    return 0;
closed:
    ret = 0x80431064;
    func_0000A64C(con);
out:
    return ret;
}

s32 func_00008AB8(SceHttpConnObj *arg0, void * arg1, u32 arg2, s32 arg3) {
    if (arg0->state != 1) {
        return sceNetInetRecv(arg0->sockOrFlag, arg1, arg2, arg3);
    }
    return func_00005004((SceHttpConn *)arg0, arg1, arg2);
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

int func_00008C5C(SceHttpReq *req) {
    SceHttpConn *con;
    s32 sock;
    s32 ret = 0;
    s32 nbio;

    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else {
        con = req->connection;
    }
    if (con->status == 2) {
        if (con->resolved != 1) {
            ret = func_00008AF4(con);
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
            ret = 0x80431063;
            con->network_errno = sceNetInetGetErrno();
            goto fail_status;
        }
        if (con->protocol == 1) {
            ret = func_00004C44(req, sock);
            if (ret < 0) {
                func_0000B560(con, req);
                ret = 0x80431075;
                goto fail_status;
            }
        }
        if (req->unk14 == 1 || req->unk14 == 4) {
            con->status = 5;
        } else {
            con->status = 4;
        }
    }
out:
    return ret;
fail_status:
    con->status = 0;
fail_sock:
    con->sock_id = 0;
    goto out;
}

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

s32 func_00008F68(SceHttpConnObj *arg0, void * arg1, u32 arg2, s32 arg3) {
    if (arg0->state != 1) {
        sceNetInetSend(arg0->sockOrFlag, arg1, arg2, arg3);
    } else {
        func_000050DC((SceHttpConn *)arg0);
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
int CreateRequest(int connection_id, int method, const unsigned char *path,
                  const unsigned char *query, const unsigned char *fragment,
                  SceULong64 content_length, const unsigned char *username,
                  const unsigned char *password, const unsigned char *hostname) {
    SceHttpConn *con = NULL;
    _SceHttpReqHeaderList *hdr = NULL;
    char *query_copy = NULL;
    char *user_copy = NULL;
    char *frag_copy = NULL;
    char *pass_copy = NULL;
    char *path_copy = NULL;
    char *host_port = NULL;
    SceHttpReq *req = NULL;
    int state;
    int ret;

    path_copy = _sceHttpMallocInternal(strlen(path) + 1);
    if (path_copy == NULL) {
        ret = 0x80431022;
        goto err_strs;
    }
    strcpy(path_copy, (const char *)path);

    if (query != NULL) {
        query_copy = _sceHttpMallocInternal(strlen(query) + 1);
        if (query_copy == NULL) {
            ret = 0x80431022;
            goto err_strs;
        }
        strcpy(query_copy, (const char *)query);
    }

    if (fragment != NULL) {
        frag_copy = _sceHttpMallocInternal(strlen(fragment) + 1);
        if (frag_copy == NULL) {
            ret = 0x80431022;
            goto err_strs;
        }
        strcpy(frag_copy, (const char *)fragment);
    }

    if (username != NULL) {
        user_copy = _sceHttpMallocInternal(strlen(username) + 1);
        if (user_copy == NULL) {
            ret = 0x80431022;
            goto err_strs;
        }
        strcpy(user_copy, (const char *)username);
    }

    if (password != NULL) {
        pass_copy = _sceHttpMallocInternal(strlen(password) + 1);
        if (pass_copy == NULL) {
            ret = 0x80431022;
            goto err_strs;
        }
        strcpy(pass_copy, (const char *)password);
    }

    req = _sceHttpMallocInternal(sizeof(SceHttpReq));
    if (req == NULL) {
        ret = 0x80431022;
        goto err_req;
    }
    memset(req, 0, sizeof(SceHttpReq));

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

    if (hostname != NULL && strcmp(con->hostname, (const char *)hostname) != 0) {
        ret = func_0000D3BC(&host_port, con->protocol, (const char *)hostname, con->port);
        if (ret < 0) {
            goto err_req;
        }
    } else {
        ret = func_0000D3BC(&host_port, con->protocol, con->hostname, con->port);
        if (ret < 0) {
            goto err_req;
        }
    }
    ret = CreateHttpExtraHeader(&hdr, (const SceUChar8 *)"Host", (const SceUChar8 *)host_port);
    if (ret < 0) {
        goto err_req;
    }
    _sceHttpFreeInternal(host_port);
    host_port = NULL;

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
    req->res_header_buf = _sceHttpMallocInternal(1500);
    if (req->res_header_buf == NULL) {
        ret = 0x80431022;
        con->reference_counter--;
        goto err_req;
    }
    memset(req->res_header_buf, 0, 1500);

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
    if (host_port != NULL) {
        _sceHttpFreeInternal(host_port);
    }
    return ret;
}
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

int func_0000AF68(SceHttpReq *req, int flags) {
    u8 c;
    SceHttpConn *con;
    int cr = 0;
    int done = 0;
    int count = 0;
    int ret;

    if (req->redirect_con != NULL) {
        con = req->redirect_con;
    } else {
        con = req->connection;
    }
    while (done != 1) {
        ret = func_000086B4(req, &c, 1, flags);
        if (ret < 0) {
            goto out;
        }
        if (ret == 0) {
            ret = 0x80431064;
            func_0000A64C(con);
            goto out;
        }
        count++;
        if (cr == 1 && c == '\n') {
            done = 1;
        } else {
            if (c == '\r') {
                cr = 1;
            } else {
                cr = 0;
            }
        }
    }
    return count;
out:
    return ret;
}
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

#if FW_VERSION >= 152
extern char D_0000F9E8[]; /* "http" */
extern char D_0000F9F0[]; /* "https" */
extern char D_0000F9F8[]; /* "/" */
#endif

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

SceSize func_0000C26C(SceHttpReq *req, char *header, int calc_only) {
    SceSize total;
#if FW_VERSION >= 152
    SceSize uri_size = 0;
    SceUriElement100 elem;
#endif
    SceHttpConn *conn;
    _SceHttpReqHeaderList *hdr;

#if FW_VERSION >= 152
    memset(&elem, 0, sizeof(elem));
#endif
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

#if FW_VERSION >= 152
    elem.hostname = conn->hostname;
    elem.path = req->path;
    elem.query = req->query;
    elem.fragment = req->fragment;
    elem.port = conn->port;
    if (elem.path == NULL || elem.path[0] == '\0' || (strlen(elem.path) == 1 && (unsigned char)elem.path[0] == ' ')) {
        elem.path = D_0000F9F8;
    }

    if (conn->tmpl.proxy_status == 1 && conn->tmpl.proxy_host != NULL && conn->protocol == 0) {
        elem.scheme = D_0000F9E8;
        sceUriBuild(NULL, &uri_size, 0, &elem, 0xCF);
        total += uri_size;
        if (!calc_only) {
            sceUriBuild(header + strlen(header), NULL, uri_size, &elem, 0xCF);
        }
    } else {
        elem.opaque = 1;
        sceUriBuild(NULL, &uri_size, 0, &elem, 0xC8);
        total += uri_size;
        if (!calc_only) {
            sceUriBuild(header + strlen(header), NULL, uri_size, &elem, 0xC8);
        }
    }
#else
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
#endif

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

    if (req->auth_header_use != 0) {
        BUILD_HDR_ADD_DYN(req->auth_header);
        BUILD_HDR_ADD_LIT("\r\n");
    }

    if (req->cookie_header_use != 0) {
        BUILD_HDR_ADD_LIT("Cookie: ");
        BUILD_HDR_ADD_DYN(req->cookie_header);
        BUILD_HDR_ADD_LIT("\r\n");
    }

    if (conn->tmpl.keep_alive != 0) {
        if (conn->tmpl.proxy_host != NULL) {
            BUILD_HDR_ADD_LIT("Proxy-Connection: Keep-Alive");
        } else {
            BUILD_HDR_ADD_LIT("Connection: Keep-Alive");
        }
    } else {
        if (conn->tmpl.proxy_host != NULL) {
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
        func_0000B4AC(len_buf, req->body_remaining);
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
/* the "host:port" text of a connection, allocated */
int func_0000D3BC(char **out, int protocol, const char *hostname, u16 port) {
    SceUriElement100 elem;
    SceSize size;
    char *host;
    char *text = NULL;
    int ret;

    memset(&elem, 0, sizeof(elem));
    size = strlen(hostname) + 1;
    host = _sceHttpMallocInternal(size);
    if (host == NULL) {
        ret = 0x80431022;
        goto err;
    }
    strcpy(host, hostname);
    elem.hostname = host;
    if (protocol == 1) {
        elem.scheme = D_0000F9F0;
    } else {
        elem.scheme = D_0000F9E8;
    }
    elem.port = port;
    elem.opaque = 1;
    ret = sceUriBuild(NULL, &size, 0, &elem, 6);
    if (ret < 0) {
        goto err;
    }
    text = _sceHttpMallocInternal(size);
    if (text == NULL) {
        goto err;
    }
    ret = sceUriBuild(text, NULL, size, &elem, 6);
    if (ret < 0) {
        goto err;
    }
    _sceHttpFreeInternal(host);
    *out = text;
    return 0;
err:
    if (host != NULL) {
        _sceHttpFreeInternal(host);
    }
    if (text != NULL) {
        _sceHttpFreeInternal(text);
    }
    return ret;
}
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
