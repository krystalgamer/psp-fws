/* cflags: -O2 -frename-registers -fno-thread-jumps */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "libhttp_decls.h"

#if FW_VERSION == 100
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

s32 sceHttpCreateConnectionWithURL(s32 arg0, void *arg1, s32 arg2) {
    return CreateConnectionWithUrl(arg0, (s32) arg1, arg2, 0, 0);
}

int sceHttpCreateRequest(int connection_id, int method, const unsigned char *path, SceULong64 content_length) {
    int ret = 0x80431001;

    if (HTTP_INITED()) {
        ret = CreateRequest(connection_id, method, path, NULL, NULL, content_length, NULL, NULL, NULL);
    }
    return ret;
}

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
    ret = 0x80431022;
    buf = _sceHttpMallocInternal(size);
    if (buf != NULL) {
        ret = func_0000907C(buf, list, req->path, NULL, size);
        if (ret >= 0) {
            ret = sceHttpAddExtraHeader(req->id, (const SceUChar8 *)"Cookie", (const SceUChar8 *)buf, 0);
        }
    }
    if (buf != NULL) {
        _sceHttpFreeInternal(buf);
    }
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
