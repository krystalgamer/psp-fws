/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* 1.00 only: object cut out of libhttp.c (12 GCC idents). RecvResponseHeader needs the default -fthread-jumps, while
 * sceHttpCreateTemplate, sceHttpCreateConnection (before) and func_00006658 (after) only match with
 * -fno-thread-jumps. The exact object limits are not known. */
#include "common.h"
#include "libhttp_decls.h"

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

INCLUDE_RODATA("nonmatchings/libhttp_100_31DC", D_0000D730);

INCLUDE_ASM("nonmatchings/libhttp_100_31DC", func_000032B0);

int func_00003614(SceHttpReq *req) {
    if (req->tmpl.cookie != 0) {
        func_000092D4(req->res_header_buf, req->res_header_size, req->connection->hostname, req->path);
        func_00006658(req);
    }
    return 0;
}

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

INCLUDE_ASM("nonmatchings/libhttp_100_31DC", func_000043A0);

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
