/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_resolver_decls.h"
#include "pspnet_resolver_hand.h"

#if FW_VERSION < 201
extern const char D_000022B0[];
#endif

#if FW_VERSION < 150
int sceNetResolverStartNtoA(int rid, const char *hostname, struct SceNetInetInAddr *addr, u_int timeout, int retry)
{
	struct _sce_pspnet_resolver_ctx_list *ctx;
	int s;
	int ret;

	ret = 0x80410405;
	if (rid < 0)
		goto end;
	ret = 0x80410403;
	if (hostname == NULL || addr == NULL)
		goto end;
	s = sceKernelCpuSuspendIntr();
	ctx = _sce_pspnet_resolver_get_resolver_ctx(rid, NULL);
	if (ctx == NULL) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410408;
		goto end;
	}
	if (ctx->resolving > 0) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410409;
		goto end;
	}
	ctx->resolving = 1;
	sceKernelCpuResumeIntr(s);
	ret = func_000007D4(ctx, 0, hostname, 0, addr, timeout, retry);
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceNetResolverStartNtoA(int rid, const char *hostname, struct SceNetInetInAddr *addr, u_int timeout, int retry)
{
	struct _sce_pspnet_resolver_ctx_list *ctx;
	int s;
	int ret;

	ret = 0x80410405;
	if (rid < 0)
		goto end;
	ret = 0x80410403;
	if (hostname == NULL || addr == NULL)
		goto end;
	s = sceKernelCpuSuspendIntr();
	ctx = func_000005D0(rid, NULL);
	if (ctx == NULL) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410408;
		goto end;
	}
	if (ctx->resolving > 0) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410409;
		goto end;
	}
	ctx->resolving = 1;
	sceKernelCpuResumeIntr(s);
	ret = func_000007D4(ctx, 0, hostname, 0, addr, timeout, retry);
end:
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_resolver", sceNetResolverStartNtoA);
#endif

#if FW_VERSION < 150
int sceNetResolverStartAtoN(int rid, const struct SceNetInetInAddr *addr, char *hostname, size_t hostname_len, u_int timeout, int retry)
{
	struct _sce_pspnet_resolver_ctx_list *ctx;
	int s;
	int ret;

	ret = 0x80410405;
	if (rid < 0)
		goto end;
	ret = 0x80410403;
	if (hostname == NULL || addr == NULL)
		goto end;
	s = sceKernelCpuSuspendIntr();
	ctx = _sce_pspnet_resolver_get_resolver_ctx(rid, NULL);
	if (ctx == NULL) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410408;
		goto end;
	}
	if (ctx->resolving > 0) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410409;
		goto end;
	}
	ctx->resolving = 1;
	sceKernelCpuResumeIntr(s);
	ret = func_000007D4(ctx, 1, hostname, hostname_len, (void *)addr, timeout, retry);
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceNetResolverStartAtoN(int rid, const struct SceNetInetInAddr *addr, char *hostname, size_t hostname_len, u_int timeout, int retry)
{
	struct _sce_pspnet_resolver_ctx_list *ctx;
	int s;
	int ret;

	ret = 0x80410405;
	if (rid < 0)
		goto end;
	ret = 0x80410403;
	if (hostname == NULL || addr == NULL)
		goto end;
	s = sceKernelCpuSuspendIntr();
	ctx = func_000005D0(rid, NULL);
	if (ctx == NULL) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410408;
		goto end;
	}
	if (ctx->resolving > 0) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410409;
		goto end;
	}
	ctx->resolving = 1;
	sceKernelCpuResumeIntr(s);
	ret = func_000007D4(ctx, 1, hostname, hostname_len, (void *)addr, timeout, retry);
end:
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_resolver", sceNetResolverStartAtoN);
#endif

#if FW_VERSION < 150
int sceNetResolverStop(int rid)
{
	struct _sce_pspnet_resolver_ctx_list *ctx;
	int s;
	int ret;

	ret = 0;
	if (rid < 0) {
		ret = 0x80410405;
		goto end;
	}
	s = sceKernelCpuSuspendIntr();
	ctx = _sce_pspnet_resolver_get_resolver_ctx(rid, NULL);
	if (ctx == NULL) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410408;
		goto end;
	}
	if (ctx->resolving == 0) {
		ret = 0x8041040A;
		sceKernelCpuResumeIntr(s);
		goto end;
	}
	ctx->stopped = 1;
	sceKernelCpuResumeIntr(s);
	if (ctx->sockid > 0)
		sceNetInetSocketAbort(ctx->sockid);
end:
	return ret;
}
#else
#if FW_VERSION < 201
int sceNetResolverStop(int rid)
{
	struct _sce_pspnet_resolver_ctx_list *ctx;
	int s;
	int ret;

	ret = 0;
	if (rid < 0) {
		ret = 0x80410405;
		goto end;
	}
	s = sceKernelCpuSuspendIntr();
	ctx = func_000005D0(rid, NULL);
	if (ctx == NULL) {
		sceKernelCpuResumeIntr(s);
		ret = 0x80410408;
		goto end;
	}
	if (ctx->resolving == 0) {
		ret = 0x8041040A;
		sceKernelCpuResumeIntr(s);
		goto end;
	}
	ctx->stopped = 1;
	sceKernelCpuResumeIntr(s);
	if (ctx->sockid > 0)
		sceNetInetSocketAbort(ctx->sockid);
end:
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_resolver", sceNetResolverStop);
#endif
#endif

#if FW_VERSION < 150
int sceNetResolverInit(void)
{
    s32 ret = 0x80000020;

    if (D_00002340 <= 0) {
        ret = _sce_pspnet_resolver_init();
        if (ret >= 0) {
            D_00002340 = 1;
            return 0;
        }
    }
    _sce_pspnet_resolver_term();
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceNetResolverInit(void)
{
    s32 ret = 0x80000020;

    if (D_00002340 <= 0) {
        ret = func_0000055C();
        if (ret >= 0) {
            D_00002340 = 1;
            return 0;
        }
    }
    func_000005B0();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_resolver", sceNetResolverInit);

INCLUDE_ASM("nonmatchings/pspnet_resolver", sceNetResolverTerm);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetResolverTerm(void) {
    if (D_00002340 != 0) {
        func_000005B0();
        D_00002340 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceNetResolverTerm(void) {
    if (D_00002340 != 0) {
        _sce_pspnet_resolver_term();
        D_00002340 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
int sceNetResolverCreate(s32 *rid, void *buf, u32 buflen)
{
    if (rid == NULL || buf == NULL) return 0x80410403; if (buflen == 0) return 0x80410404; return func_000003FC(buf, buflen, rid);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_resolver", sceNetResolverCreate);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetResolverDelete(s32 arg0) {
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a1 = 0x80410405;
        if (arg0 >= 0) {
            var_a1 = func_0000060C(arg0);
        }
        var_v1 = var_a1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetResolverDelete(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80410405;
    if (arg0 >= 0) {
        var_v1 = func_0000060C(arg0);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 sceNetResolverDelete(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80410405;
    if (arg0 >= 0) {
        var_v1 = _sce_pspnet_resolver_delete_ctx(arg0);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_000003FC(void *buf, u32 buflen, s32 *rid)
{
    struct _sce_pspnet_resolver_ctx_list *ctx;
    s32 intr;
    s32 new_rid;
    s32 cand;
    s32 ret = 0;

    ctx = (struct _sce_pspnet_resolver_ctx_list *)sceNetMallocInternal(sizeof(*ctx));
    if (ctx == NULL)
        return 0x80410407;

    __builtin_memset(ctx, 0, sizeof(*ctx));
    intr = sceKernelCpuSuspendIntr();
    cand = (D_00002344 == 0x20) ? 1 : D_00002344 + 1;
    while (cand != D_00002344) {
        struct _sce_pspnet_resolver_ctx_list *e;
        for (e = *(struct _sce_pspnet_resolver_ctx_list **)&D_00001F78; e != NULL; e = e->next) {
            if (e->rid == cand)
                break;
        }
        if (e == NULL) {
            D_00002344 = cand;
            new_rid = cand;
            goto got_rid;
        }
        cand = (cand == 0x20) ? 1 : cand + 1;
    }
    new_rid = 0x80410406;
got_rid:
    if (new_rid >= 0) {
        ctx->buflen = buflen;
        ctx->next = *(struct _sce_pspnet_resolver_ctx_list **)&D_00001F78;
        ctx->rid = new_rid;
        ctx->buf = buf;
        *(struct _sce_pspnet_resolver_ctx_list **)&D_00001F78 = ctx;
        *rid = new_rid;
    } else {
        ret = new_rid;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0)
        sceNetFreeInternal(ctx);
    return ret;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000003FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0000055C(void) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00000DE8();
    var_a0 = 0;
    if (temp_v0 >= 0) {
        D_00001F78 = 0;
        D_00002344 = 0;
    } else {
        func_00000E2C();
        var_a0 = temp_v0;
    }
    return var_a0;
}

s32 func_000005B0(void) {
    func_00000E2C();
    return 0;
}

struct _sce_pspnet_resolver_ctx_list * func_000005D0(int id, struct _sce_pspnet_resolver_ctx_list **prev_ptr)
{
    struct _sce_pspnet_resolver_ctx_list *e, *prev = NULL;

    for (e = (struct _sce_pspnet_resolver_ctx_list *)D_00001F78; e != NULL; e = e->next) {
        if (e->rid == id)
            break;
        prev = e;
    }
    if (prev_ptr != NULL)
        *prev_ptr = prev;
    return e;
}

int func_0000060C(int rid)
{
    struct _sce_pspnet_resolver_ctx_list *e, *prev = NULL;
    int intr;
    int ret = 0;

    intr = sceKernelCpuSuspendIntr();
    if ((e = get_ctx_inline(rid, &prev)) == NULL) {
        ret = 0x80410408;
        goto out;
    }
    if (e->resolving > 0) {
        ret = 0x80410409;
    } else {
        if (prev == NULL)
            D_00001F78 = (s32)((struct _sce_pspnet_resolver_ctx_list *)D_00001F78)->next;
        else
            prev->next = e->next;
        sceNetFreeInternal(e);
    }
out:
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000007E0);

INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00000908);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline int res_tolower(s8 c)
{
    if (((const u8 *)&D_000022B1)[c] & 1)
        return (s8)(c + 0x20);
    return c;
}
int func_000006E0(const char *s1, const char *s2, size_t len)
{
    int diff = 0;
    size_t i;

    for (i = 0; i < len; i++) {
        u8 c1 = *s1;
        if (res_tolower((s8)c1) != res_tolower(*s2++)) {
            diff = 1;
            break;
        }
        if (c1 == 0)
            return 0;
        s1++;
    }
    if (diff > 0)
        return (u8)res_tolower(*s1) - (u8)res_tolower(s2[-1]);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 _sce_pspnet_resolver_init(void) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = _sce_pspnet_resolver_net_init();
    var_a0 = 0;
    if (temp_v0 >= 0) {
        D_00001F78 = 0;
        D_00002344 = 0;
    } else {
        func_00000E2C();
        var_a0 = temp_v0;
    }
    return var_a0;
}

s32 _sce_pspnet_resolver_term(void) {
    func_00000E2C();
    return 0;
}
#endif

#if FW_VERSION >= 300
s32 sceNetResolverDelete(s32 arg0) {
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a1 = 0x80410405;
        if (arg0 >= 0) {
            var_a1 = func_0000070C(arg0);
        }
        var_v1 = var_a1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 sceNetResolverDelete(s32 arg0) {
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a1 = 0x80410405;
        if (arg0 >= 0) {
            var_a1 = _sce_pspnet_resolver_delete_ctx(arg0);
        }
        var_v1 = var_a1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00000508);
#endif

#if FW_VERSION >= 300
s32 func_0000065C(void) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00000F64();
    var_a0 = 0;
    if (temp_v0 >= 0) {
        D_00001F78 = 0;
        D_00001F74 = 0;
    } else {
        func_00000FA8();
        var_a0 = temp_v0;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 282
s32 func_0000065C(void) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = _sce_pspnet_resolver_net_init();
    var_a0 = 0;
    if (temp_v0 >= 0) {
        D_00001F78 = 0;
        D_00001F74 = 0;
    } else {
        func_00000FA8();
        var_a0 = temp_v0;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 282
s32 func_000006B0(void) {
    func_00000FA8();
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000006D0);

INCLUDE_ASM("nonmatchings/pspnet_resolver", func_0000070C);
#endif

#if FW_VERSION < 150
struct _sce_pspnet_resolver_ctx_list * _sce_pspnet_resolver_get_resolver_ctx(int id, struct _sce_pspnet_resolver_ctx_list **prev_ptr)
{
    struct _sce_pspnet_resolver_ctx_list *e, *prev = NULL;

    for (e = (struct _sce_pspnet_resolver_ctx_list *)D_00001F78; e != NULL; e = e->next) {
        if (e->rid == id)
            break;
        prev = e;
    }
    if (prev_ptr != NULL)
        *prev_ptr = prev;
    return e;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", _sce_pspnet_resolver_get_resolver_ctx);
#endif

#if FW_VERSION < 150 || FW_VERSION == 282
int _sce_pspnet_resolver_delete_ctx(int rid)
{
    struct _sce_pspnet_resolver_ctx_list *e, *prev = NULL;
    int intr;
    int ret = 0;

    intr = sceKernelCpuSuspendIntr();
    if ((e = get_ctx_inline(rid, &prev)) == NULL) {
        ret = 0x80410408;
        goto out;
    }
    if (e->resolving > 0) {
        ret = 0x80410409;
    } else {
        if (prev == NULL)
            D_00001F78 = (s32)((struct _sce_pspnet_resolver_ctx_list *)D_00001F78)->next;
        else
            prev->next = e->next;
        sceNetFreeInternal(e);
    }
out:
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#endif

#if FW_VERSION < 150
static inline int res_tolower(s8 c)
{
    if (((const u8 *)&D_000022B1)[c] & 1)
        return (s8)(c + 0x20);
    return c;
}

int _sce_pspnet_resolver_strncasecmp(const char *s1, const char *s2, size_t len)
{
    int diff = 0;
    size_t i;

    for (i = 0; i < len; i++) {
        u8 c1 = *s1;
        if (res_tolower((s8)c1) != res_tolower(*s2++)) {
            diff = 1;
            break;
        }
        if (c1 == 0)
            return 0;
        s1++;
    }
    if (diff > 0)
        return (u8)res_tolower(*s1) - (u8)res_tolower(s2[-1]);
    return 0;
}
#endif

#if FW_VERSION < 150
static inline int i8toa(SceUChar8 num8, char *ptr)
{
	unsigned int i, j;
	SceUChar8 n, m;

	for (j = 0, i = 0, m = 100; j < 3; j++, num8 %= m, m /= 10) {
		n = num8 / m;
		if (i == 0 && n == 0)
			continue;
		ptr[i++] = n + '0';
	}
	if (i == 0)
		ptr[i++] = '0';
	ptr[i] = '\0';
	return i;
}

/* the PTR query name "d.c.b.a.in-addr.arpa" */
static inline int create_query_string(char *ptr, SceUChar8 num1, SceUChar8 num2, SceUChar8 num3, SceUChar8 num4)
{
	unsigned int len, i;

	i = i8toa(num1, ptr);
	ptr += i;
	*ptr++ = '.';
	len = i + 1;
	i = i8toa(num2, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	i = i8toa(num3, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	i = i8toa(num4, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	func_00001F34(ptr, "in-addr.arpa", sizeof("in-addr.arpa"));
	len += sizeof("in-addr.arpa");
	return len;
}

static inline int get_answer(struct _sce_pspnet_resolver_ctx_list *entry, const char *buf, size_t buflen, const char *qname, const char *qname_border, u_int16_t id, struct SceNetInetInAddr *response, char *hostname, size_t hostname_len, int *tryagain)
{
	int ret;
	const char *ptr;
	const char *border;
	u_int16_t qdcount;
	u_int16_t ancount;

	ptr = buf;
	border = buf + buflen;
	ret = parse_dns_header(&ptr, border, id, &qdcount, &ancount, tryagain);
	if (ret < 0)
		goto out;
	ret = skip_question_section(&ptr, border, buf, qname, qname_border, qdcount);
	if (ret < 0)
		goto out;
	ret = func_00001470(entry, &ptr, border, buf, qname, qname_border, response, hostname, hostname_len, ancount);
out:
	if (ret == 0x8041040D) {
		if (ptr >= (char *)entry->buf + entry->buflen)
			ret = 0x8041040C;
	}
	return ret;
}

static inline int do_transaction(struct _sce_pspnet_resolver_ctx_list *entry, char *buf, size_t buflen, const char *qname, const char *qname_border, struct SceNetInetInAddr *dns_server, struct SceNetInetInAddr *addr, char *hostname, size_t hostname_len, int timeout, u_int16_t id, int *tryagain)
{
	int ret;

	ret = send_query_message(entry, buf, buflen, dns_server, timeout);
	if (ret < 0) {
		if (ret != 0x8041040E)
			*tryagain = 1;
		goto out;
	}
	buflen = entry->buflen - (buf - (char *)entry->buf);
	ret = func_000011E8(entry, buf, &buflen);
	if (ret < 0) {
		if (ret != 0x8041040E)
			*tryagain = 1;
		goto out;
	}
	ret = get_answer(entry, buf, buflen, qname, qname_border, id, addr, hostname, hostname_len, tryagain);
out:
	sceNetInetClose(entry->sockid);
	entry->sockid = 0;
	return ret;
}

int func_000007D4(struct _sce_pspnet_resolver_ctx_list *entry, int flag, const char *hostname, size_t hostname_len, void *addr, u_int timeout, int retry)
{
	int ret;
	int n;
	int i;
	int tryagain = 0;
	int oldstat;
	u_int16_t id;
	char *buf, *qname, *qname_border;
	size_t buflen = entry->buflen;
	size_t l;
	struct SceNetInetInAddr dns_server[2];

	ret = sceNetConfigGetDNS(&dns_server[0], &dns_server[1]);
	if (ret < 0)
		goto out;
	if (dns_server[0].s_addr == 0xFFFFFFFF) {
		ret = 0x80410402;
		goto out;
	}

	switch (flag) {
	case _SCE_PSPNET_RESOLVER_NTOA:
		l = func_00002018(hostname);
		if (hostname[l - 1] == '.') {
			if (l >= buflen) {
				ret = 0x8041040C;
				goto out;
			}
			qname = entry->buf;
			func_00001F34(qname, hostname, l - 1);
			qname[l - 1] = '\0';
			buf = qname + l;
			buflen -= l;
		} else {
			buf = entry->buf;
			qname = (char *)hostname;
			l++;
		}
		qname_border = qname + l;
		break;
	case _SCE_PSPNET_RESOLVER_ATON:
		l = sizeof("255.255.255.255.in-addr.arpa");
		if (l >= buflen) {
			ret = 0x8041040C;
			goto out;
		}
		l = create_query_string(entry->buf, ((u_int8_t *)addr)[3], ((u_int8_t *)addr)[2], ((u_int8_t *)addr)[1], ((u_int8_t *)addr)[0]);
		buf = (char *)entry->buf + l;
		qname = entry->buf;
		qname_border = buf;
		buflen -= l;
		break;
	default:
		ret = 0x80410417;
		goto out;
	}

	ret = create_query_message(flag, qname, buf, &buflen, &id);
	if (ret < 0)
		goto out;
	for (i = 0; i < retry; i++) {
		for (n = 0; dns_server[n].s_addr != 0; n++) {
			tryagain = 0;
			ret = do_transaction(entry, buf, buflen, qname, qname_border, &dns_server[n], addr, (char *)hostname, hostname_len, timeout, id, &tryagain);
			if (tryagain <= 0)
				goto out;
		}
	}
out:
	oldstat = sceKernelCpuSuspendIntr();
	entry->resolving = 0;
	entry->stopped = 0;
	sceKernelCpuResumeIntr(oldstat);
	return ret;
}
#elif FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 150
static inline int i8toa(SceUChar8 num8, char *ptr)
{
	unsigned int i, j;
	SceUChar8 n, m;

	for (j = 0, i = 0, m = 100; j < 3; j++, num8 %= m, m /= 10) {
		n = num8 / m;
		if (i == 0 && n == 0)
			continue;
		ptr[i++] = n + '0';
	}
	if (i == 0)
		ptr[i++] = '0';
	ptr[i] = '\0';
	return i;
}

/* the PTR query name "d.c.b.a.in-addr.arpa" */
static inline int create_query_string(char *ptr, SceUChar8 num1, SceUChar8 num2, SceUChar8 num3, SceUChar8 num4)
{
	unsigned int len, i;

	i = i8toa(num1, ptr);
	ptr += i;
	*ptr++ = '.';
	len = i + 1;
	i = i8toa(num2, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	i = i8toa(num3, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	i = i8toa(num4, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	func_00001F34(ptr, "in-addr.arpa", sizeof("in-addr.arpa"));
	len += sizeof("in-addr.arpa");
	return len;
}

static inline int get_answer(struct _sce_pspnet_resolver_ctx_list *entry, const char *buf, size_t buflen, const char *qname, const char *qname_border, u_int16_t id, struct SceNetInetInAddr *response, char *hostname, size_t hostname_len, int *tryagain)
{
	int ret;
	const char *ptr;
	const char *border;
	u_int16_t qdcount;
	u_int16_t ancount;

	ptr = buf;
	border = buf + buflen;
	ret = func_00001210(&ptr, border, id, &qdcount, &ancount, tryagain);
	if (ret < 0)
		goto out;
	ret = func_00001380(&ptr, border, buf, qname, qname_border, qdcount);
	if (ret < 0)
		goto out;
	ret = func_00001470(entry, &ptr, border, buf, qname, qname_border, response, hostname, hostname_len, ancount);
out:
	if (ret == 0x8041040D) {
		if (ptr >= (char *)entry->buf + entry->buflen)
			ret = 0x8041040C;
	}
	return ret;
}

static inline int do_transaction(struct _sce_pspnet_resolver_ctx_list *entry, char *buf, size_t buflen, const char *qname, const char *qname_border, struct SceNetInetInAddr *dns_server, struct SceNetInetInAddr *addr, char *hostname, size_t hostname_len, int timeout, u_int16_t id, int *tryagain)
{
	int ret;

	ret = func_0000104C(entry, buf, buflen, dns_server, timeout);
	if (ret < 0) {
		if (ret != 0x8041040E)
			*tryagain = 1;
		goto out;
	}
	buflen = entry->buflen - (buf - (char *)entry->buf);
	ret = func_000011E8(entry, buf, &buflen);
	if (ret < 0) {
		if (ret != 0x8041040E)
			*tryagain = 1;
		goto out;
	}
	ret = get_answer(entry, buf, buflen, qname, qname_border, id, addr, hostname, hostname_len, tryagain);
out:
	sceNetInetClose(entry->sockid);
	entry->sockid = 0;
	return ret;
}
int func_000007D4(struct _sce_pspnet_resolver_ctx_list *entry, int flag, const char *hostname, size_t hostname_len, void *addr, u_int timeout, int retry)
{
	int ret;
	int n;
	int i;
	int tryagain = 0;
	int oldstat;
	u_int16_t id;
	char *buf, *qname, *qname_border;
	size_t buflen = entry->buflen;
	size_t l;
	struct SceNetInetInAddr dns_server[2];

	ret = sceNetConfigGetDNS(&dns_server[0], &dns_server[1]);
	if (ret < 0)
		goto out;
	if (dns_server[0].s_addr == 0xFFFFFFFF) {
		ret = 0x80410402;
		goto out;
	}

	switch (flag) {
	case _SCE_PSPNET_RESOLVER_NTOA:
		l = func_00002018(hostname);
		if (hostname[l - 1] == '.') {
			if (l >= buflen) {
				ret = 0x8041040C;
				goto out;
			}
			qname = entry->buf;
			func_00001F34(qname, hostname, l - 1);
			qname[l - 1] = '\0';
			buf = qname + l;
			buflen -= l;
		} else {
			buf = entry->buf;
			qname = (char *)hostname;
			l++;
		}
		qname_border = qname + l;
		break;
	case _SCE_PSPNET_RESOLVER_ATON:
		l = sizeof("255.255.255.255.in-addr.arpa");
		if (l >= buflen) {
			ret = 0x8041040C;
			goto out;
		}
		l = create_query_string(entry->buf, ((u_int8_t *)addr)[3], ((u_int8_t *)addr)[2], ((u_int8_t *)addr)[1], ((u_int8_t *)addr)[0]);
		buf = (char *)entry->buf + l;
		qname = entry->buf;
		qname_border = buf;
		buflen -= l;
		break;
	default:
		ret = 0x80410417;
		goto out;
	}

	ret = func_00000E34(flag, qname, buf, &buflen, &id);
	if (ret < 0)
		goto out;
	for (i = 0; i < retry; i++) {
		for (n = 0; dns_server[n].s_addr != 0; n++) {
			tryagain = 0;
			ret = do_transaction(entry, buf, buflen, qname, qname_border, &dns_server[n], addr, (char *)hostname, hostname_len, timeout, id, &tryagain);
			if (tryagain <= 0)
				goto out;
		}
	}
out:
	oldstat = sceKernelCpuSuspendIntr();
	entry->resolving = 0;
	entry->stopped = 0;
	sceKernelCpuResumeIntr(oldstat);
	return ret;
}
#else
static inline int i8toa(SceUChar8 num8, char *ptr)
{
	unsigned int i, j;
	SceUChar8 n, m;

	for (j = 0, i = 0, m = 100; j < 3; j++, num8 %= m, m /= 10) {
		n = num8 / m;
		if (i == 0 && n == 0)
			continue;
		ptr[i++] = n + '0';
	}
	if (i == 0)
		ptr[i++] = '0';
	ptr[i] = '\0';
	return i;
}

/* the PTR query name "d.c.b.a.in-addr.arpa" */
static inline int create_query_string(char *ptr, SceUChar8 num1, SceUChar8 num2, SceUChar8 num3, SceUChar8 num4)
{
	unsigned int len, i;

	i = i8toa(num1, ptr);
	ptr += i;
	*ptr++ = '.';
	len = i + 1;
	i = i8toa(num2, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	i = i8toa(num3, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	i = i8toa(num4, ptr);
	ptr += i;
	*ptr++ = '.';
	len += i + 1;
	func_00001F34(ptr, "in-addr.arpa", sizeof("in-addr.arpa"));
	len += sizeof("in-addr.arpa");
	return len;
}

static inline int get_answer(struct _sce_pspnet_resolver_ctx_list *entry, const char *buf, size_t buflen, const char *qname, const char *qname_border, u_int16_t id, struct SceNetInetInAddr *response, char *hostname, size_t hostname_len, int *tryagain)
{
	int ret;
	const char *ptr;
	const char *border;
	u_int16_t qdcount;
	u_int16_t ancount;

	ptr = buf;
	border = buf + buflen;
	ret = func_000011D0(&ptr, border, id, &qdcount, &ancount, tryagain);
	if (ret < 0)
		goto out;
	ret = func_00001380(&ptr, border, buf, qname, qname_border, qdcount);
	if (ret < 0)
		goto out;
	ret = func_00001470(entry, &ptr, border, buf, qname, qname_border, response, hostname, hostname_len, ancount);
out:
	if (ret == 0x8041040D) {
		if (ptr >= (char *)entry->buf + entry->buflen)
			ret = 0x8041040C;
	}
	return ret;
}

static inline int do_transaction(struct _sce_pspnet_resolver_ctx_list *entry, char *buf, size_t buflen, const char *qname, const char *qname_border, struct SceNetInetInAddr *dns_server, struct SceNetInetInAddr *addr, char *hostname, size_t hostname_len, int timeout, u_int16_t id, int *tryagain)
{
	int ret;

	ret = func_0000104C(entry, buf, buflen, dns_server, timeout);
	if (ret < 0) {
		if (ret != 0x8041040E)
			*tryagain = 1;
		goto out;
	}
	buflen = entry->buflen - (buf - (char *)entry->buf);
	ret = func_000011E8(entry, buf, &buflen);
	if (ret < 0) {
		if (ret != 0x8041040E)
			*tryagain = 1;
		goto out;
	}
	ret = get_answer(entry, buf, buflen, qname, qname_border, id, addr, hostname, hostname_len, tryagain);
out:
	sceNetInetClose(entry->sockid);
	entry->sockid = 0;
	return ret;
}
int func_000007D4(struct _sce_pspnet_resolver_ctx_list *entry, int flag, const char *hostname, size_t hostname_len, void *addr, u_int timeout, int retry)
{
	int ret;
	int n;
	int i;
	int tryagain = 0;
	int oldstat;
	u_int16_t id;
	char *buf, *qname, *qname_border;
	size_t buflen = entry->buflen;
	size_t l;
	struct SceNetInetInAddr dns_server[2];

	ret = sceNetConfigGetDNS(&dns_server[0], &dns_server[1]);
	if (ret < 0)
		goto out;
	if (dns_server[0].s_addr == 0xFFFFFFFF) {
		ret = 0x80410402;
		goto out;
	}

	switch (flag) {
	case _SCE_PSPNET_RESOLVER_NTOA:
		l = func_00002018(hostname);
		if (hostname[l - 1] == '.') {
			if (l >= buflen) {
				ret = 0x8041040C;
				goto out;
			}
			qname = entry->buf;
			func_00001F34(qname, hostname, l - 1);
			qname[l - 1] = '\0';
			buf = qname + l;
			buflen -= l;
		} else {
			buf = entry->buf;
			qname = (char *)hostname;
			l++;
		}
		qname_border = qname + l;
		break;
	case _SCE_PSPNET_RESOLVER_ATON:
		l = sizeof("255.255.255.255.in-addr.arpa");
		if (l >= buflen) {
			ret = 0x8041040C;
			goto out;
		}
		l = create_query_string(entry->buf, ((u_int8_t *)addr)[3], ((u_int8_t *)addr)[2], ((u_int8_t *)addr)[1], ((u_int8_t *)addr)[0]);
		buf = (char *)entry->buf + l;
		qname = entry->buf;
		qname_border = buf;
		buflen -= l;
		break;
	default:
		ret = 0x80410417;
		goto out;
	}

	ret = func_00000E40(flag, qname, buf, &buflen, &id);
	if (ret < 0)
		goto out;
	for (i = 0; i < retry; i++) {
		for (n = 0; dns_server[n].s_addr != 0; n++) {
			tryagain = 0;
			ret = do_transaction(entry, buf, buflen, qname, qname_border, &dns_server[n], addr, (char *)hostname, hostname_len, timeout, id, &tryagain);
			if (tryagain <= 0)
				goto out;
		}
	}
out:
	oldstat = sceKernelCpuSuspendIntr();
	entry->resolving = 0;
	entry->stopped = 0;
	sceKernelCpuResumeIntr(oldstat);
	return ret;
}
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
int func_00000DE8(void)
{
    u16 t[4];

    sceKernelGetSystemTime(t);
    D_0000234C = t[0] ^ t[2] ^ sceKernelGetThreadId();
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000007E0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001E2C);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001E30);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001E48);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001E58);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001E68);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001E7C);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001E90);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001EA4);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001EB4);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001EC4);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001EFC);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001F04);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001F10);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001F18);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001F34);

INCLUDE_RODATA("nonmatchings/pspnet_resolver", D_00001F38);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00000908);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00000F64);
#endif

#if FW_VERSION < 150
int _sce_pspnet_resolver_net_init(void)
{
    u16 t[4];

    sceKernelGetSystemTime(t);
    D_00001F7C = t[0] ^ t[2] ^ sceKernelGetThreadId();
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", _sce_pspnet_resolver_net_init);
#endif

#if FW_VERSION < 282
s32 func_00000E2C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00000F98);
#endif

#if FW_VERSION == 152
static __inline__ u16 htons152(u16 x) {
    return __builtin_allegrex_wsbh(x);
}

static __inline__ __attribute__((always_inline)) int create_dns_header_inline_v152(enum _sce_pspnet_resolver_flag flag, char **top_ptr, char *border, u_int16_t *id_out)
{
    struct _sce_pspnet_resolver_dns_header hdr;
    char *p = *top_ptr;
    char *next = p + sizeof(hdr);
    int intr;
    int ret = 0;

    if (border < next) {
        ret = 0x8041040C;
        goto end;
    }

    __builtin_memset(&hdr, 0, sizeof(hdr));
    intr = sceKernelCpuSuspendIntr();
    hdr.id = D_0000234C++;
    *id_out = hdr.id;
    sceKernelCpuResumeIntr(intr);

    hdr.qr = 0;
    hdr.opcode = 0;
    hdr.aa = 0;
    hdr.tc = 0;
    hdr.rd = 1;
    hdr.ra = 0;
    hdr.qdcount = htons152(1);
    __builtin_memcpy(p, &hdr, sizeof(hdr));
    *top_ptr = next;
end:
    return ret;
}

int func_00000E40(enum _sce_pspnet_resolver_flag flag, const char *hostname, char *buf, size_t *buflen, u_int16_t *id)
{
    char *p = buf;
    char *border = buf + *buflen;
    int ret;
    u_int16_t val;

    ret = create_dns_header_inline_v152(flag, &p, border, id);
    if (ret < 0)
        goto end;
    ret = func_00001A50(&p, border, hostname);
    if (ret < 0)
        goto end;
    if (border < p + 4) {
        ret = 0x8041040C;
        goto end;
    }

    switch (flag) {
    case _SCE_PSPNET_RESOLVER_NTOA:
        val = htons152(1);
        break;
    case _SCE_PSPNET_RESOLVER_ATON:
        val = htons152(12);
        break;
    }

    __builtin_memcpy(p, &val, 2);
    p += 2;
    val = htons152(1);
    __builtin_memcpy(p, &val, 2);
    p += 2;
    *buflen = (size_t)(p - buf);
end:
    return ret;
}
#endif

#if FW_VERSION == 150
static __inline__ __attribute__((always_inline)) int create_dns_header_inline_v150(enum _sce_pspnet_resolver_flag flag, char **top_ptr, char *border, u_int16_t *id_out)
{
    struct _sce_pspnet_resolver_dns_header hdr;
    char *p = *top_ptr;
    char *next = p + sizeof(hdr);
    int intr;
    int ret = 0;

    if (border < next) {
        ret = 0x8041040C;
        goto end;
    }

    __builtin_memset(&hdr, 0, sizeof(hdr));
    intr = sceKernelCpuSuspendIntr();
    hdr.id = D_0000234C++;
    *id_out = hdr.id;
    sceKernelCpuResumeIntr(intr);

    hdr.qr = 0;
    hdr.opcode = 0;
    hdr.aa = 0;
    hdr.tc = 0;
    hdr.rd = 1;
    hdr.ra = 0;
    hdr.qdcount = __builtin_allegrex_wsbh(1);
    __builtin_memcpy(p, &hdr, sizeof(hdr));
    *top_ptr = next;
end:
    return ret;
}

int func_00000E34(enum _sce_pspnet_resolver_flag flag, const char *hostname, char *buf, size_t *buflen, u_int16_t *id)
{
    char *p = buf;
    char *border = buf + *buflen;
    int ret;
    u_int16_t val;

    ret = create_dns_header_inline_v150(flag, &p, border, id);
    if (ret < 0)
        goto end;
    ret = func_00001A50(&p, border, hostname);
    if (ret < 0)
        goto end;
    if (border < p + 4) {
        ret = 0x8041040C;
        goto end;
    }

    if (flag == _SCE_PSPNET_RESOLVER_NTOA)
        val = __builtin_allegrex_wsbh(1);
    else if (flag == _SCE_PSPNET_RESOLVER_ATON)
        val = __builtin_allegrex_wsbh(12);

    __builtin_memcpy(p, &val, 2);
    p += 2;
    val = __builtin_allegrex_wsbh(1);
    __builtin_memcpy(p, &val, 2);
    p += 2;
    *buflen = (size_t)(p - buf);
end:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION == 150
int func_0000104C(struct _sce_pspnet_resolver_ctx_list *entry, const char *buf, size_t buflen, const struct SceNetInetInAddr *server, u_int timeout) {
    struct SceNetInetSockaddrIn sin;
    int s;
    int ret;
    u32 addr;

    if (entry->stopped > 0) {
        ret = 0x8041040E;
        goto err;
    }
    s = sceNetInetSocket(2, 2, 0);
    if (s < 0) {
        goto err_40f;
    }
    entry->sockid = s;
    ret = sceNetInetSetsockopt(s, 0xFFFF, 0x1006, &timeout, 4);
    if (ret < 0) {
        goto err_40f;
    }
    addr = (((const u8 *)server)[3] << 24) | ((((const u8 *)server)[2] << 16) | ((((const u8 *)server)[1] << 8) | ((const u8 *)server)[0]));
    memset(&sin, 0, sizeof(sin));
    sin.sin_port = __builtin_allegrex_wsbh(53);
    sin.sin_family = 2;
    sin.sin_len = sizeof(sin);
    sin.sin_addr.s_addr = addr;
    ret = sceNetInetSendto(entry->sockid, buf, buflen, 0, (void *)&sin, sizeof(sin));
    if (ret >= 0) {
        return ret;
    }
err_40f:
    ret = 0x8041040F;
err:
    if (entry->sockid > 0) {
        sceNetInetClose(entry->sockid);
        entry->sockid = 0;
    }
    return ret;
}
#elif FW_VERSION == 152
int func_0000104C(struct _sce_pspnet_resolver_ctx_list *entry, const char *buf, size_t buflen, const struct SceNetInetInAddr *server, u_int timeout) {
    struct SceNetInetSockaddrIn sin;
    int s;
    int ret;

    if (entry->stopped > 0) {
        ret = 0x8041040E;
        goto err;
    }
    s = sceNetInetSocket(2, 2, 0);
    if (s < 0) {
        goto err_40f;
    }
    entry->sockid = s;
    ret = sceNetInetSetsockopt(s, 0xFFFF, 0x1006, &timeout, 4);
    if (ret < 0) {
        goto err_40f;
    }
    memset(&sin, 0, sizeof(sin));
    sin.sin_family = 2;
    sin.sin_port = __builtin_allegrex_wsbh(53);
    sin.sin_len = sizeof(sin);
    sin.sin_addr.s_addr = ((const struct { u32 v; } __attribute__((packed)) *)server)->v;
    ret = sceNetInetSendto(entry->sockid, buf, buflen, 0, (void *)&sin, sizeof(sin));
    if (ret >= 0) {
        return ret;
    }
err_40f:
    ret = 0x8041040F;
err:
    if (entry->sockid > 0) {
        sceNetInetClose(entry->sockid);
        entry->sockid = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_0000104C);
#endif
#endif

#if FW_VERSION < 150
static __inline__ __attribute__((always_inline)) int create_dns_header_inline(enum _sce_pspnet_resolver_flag flag, char **top_ptr, char *border, u_int16_t *id_out)
{
    struct _sce_pspnet_resolver_dns_header hdr;
    char *p = *top_ptr;
    char *next = p + sizeof(hdr);
    int intr;
    int ret = 0;

    if (border < next) {
        ret = 0x8041040C;
        goto end;
    }

    __builtin_memset(&hdr, 0, sizeof(hdr));
    intr = sceKernelCpuSuspendIntr();
    hdr.id = D_00001F7C++;
    *id_out = hdr.id;
    sceKernelCpuResumeIntr(intr);

    hdr.qr = 0;
    hdr.opcode = 0;
    hdr.aa = 0;
    hdr.tc = 0;
    hdr.rd = 1;
    hdr.ra = 0;
    hdr.qdcount = __builtin_allegrex_wsbh(1);
    __builtin_memcpy(p, &hdr, sizeof(hdr));
    *top_ptr = next;
end:
    return ret;
}

int create_query_message(enum _sce_pspnet_resolver_flag flag, const char *hostname, char *buf, size_t *buflen, u_int16_t *id)
{
    char *p = buf;
    char *border = buf + *buflen;
    int ret;
    u_int16_t val;

    ret = create_dns_header_inline(flag, &p, border, id);
    if (ret < 0)
        goto end;
    ret = set_domain_name(&p, border, hostname);
    if (ret < 0)
        goto end;
    if (border < p + 4) {
        ret = 0x8041040C;
        goto end;
    }

    if (flag == _SCE_PSPNET_RESOLVER_NTOA)
        val = __builtin_allegrex_wsbh(1);
    else if (flag == _SCE_PSPNET_RESOLVER_ATON)
        val = __builtin_allegrex_wsbh(12);

    __builtin_memcpy(p, &val, 2);
    p += 2;
    val = __builtin_allegrex_wsbh(1);
    __builtin_memcpy(p, &val, 2);
    p += 2;
    *buflen = (size_t)(p - buf);
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00000FA8(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00000FB0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000010C8);
#endif

#if FW_VERSION < 150 || FW_VERSION == 282
#if FW_VERSION < 150
int send_query_message(struct _sce_pspnet_resolver_ctx_list *entry, const char *buf, size_t buflen, const struct SceNetInetInAddr *server, u_int timeout) {
    struct SceNetInetSockaddrIn sin;
    int s;
    int ret;
    u32 addr;

    if (entry->stopped > 0) {
        ret = 0x8041040E;
        goto err;
    }
    s = sceNetInetSocket(2, 2, 0);
    if (s < 0) {
        goto err_40f;
    }
    entry->sockid = s;
    ret = sceNetInetSetsockopt(s, 0xFFFF, 0x1006, &timeout, 4);
    if (ret < 0) {
        goto err_40f;
    }
    addr = (((const u8 *)server)[3] << 24) | ((((const u8 *)server)[2] << 16) | ((((const u8 *)server)[1] << 8) | ((const u8 *)server)[0]));
    memset(&sin, 0, sizeof(sin));
    sin.sin_port = __builtin_allegrex_wsbh(53);
    sin.sin_family = 2;
    sin.sin_len = sizeof(sin);
    sin.sin_addr.s_addr = addr;
    ret = sceNetInetSendto(entry->sockid, buf, buflen, 0, (void *)&sin, sizeof(sin));
    if (ret >= 0) {
        return ret;
    }
err_40f:
    ret = 0x8041040F;
err:
    if (entry->sockid > 0) {
        sceNetInetClose(entry->sockid);
        entry->sockid = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_resolver", send_query_message);
#endif
#endif

int func_000011E8(struct _sce_pspnet_resolver_ctx_list *entry, char *buf, size_t *buflen)
{
    u8 from[16];
    s32 fromlen;
    s32 ret;
    s32 err;

    ret = 0x8041040E;
    if (entry->stopped > 0)
        goto end;
    ret = sceNetInetRecvfrom(entry->sockid, buf, *buflen, 0, from, &fromlen);
    if (ret >= 0) {
        *buflen = ret;
        goto end;
    }
    err = sceNetInetGetErrno();
    ret = 0x8041040E;
    if (err == 4)
        goto end;
    ret = (err == 11) ? 0x80410410 : 0x8041040F;
end:
    return ret;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_0000131C);
#endif

#if FW_VERSION == 152
int func_000011D0(const char **top_ptr, const char *border, u_int16_t id, u_int16_t *qdcount, u_int16_t *ancount, int *tryagain)
{
    struct _sce_pspnet_resolver_dns_header hdr;
    const char *p = *top_ptr;
    const char *next = p + sizeof(hdr);
    int ret = 0;

    if (border < next) {
        ret = 0x8041040D;
        goto end;
    }
    __builtin_memcpy(&hdr, p, sizeof(hdr));

    if (hdr.id != id) {
        *tryagain = 1;
        ret = 0x80410410;
        goto end;
    }
    if (hdr.qr != 1 || hdr.opcode != 0) {
        ret = 0x8041040D;
        goto end;
    }
    if ((u16)__builtin_allegrex_wsbh(hdr.qdcount) != 1) {
        ret = 0x8041040D;
        goto end;
    }
    if (hdr.tc != 0) {
        ret = 0x8041040B;
        goto end;
    }
    if (hdr.rcode != 0) {
        switch (hdr.rcode) {
        case 1: ret = 0x80410412; goto end;
        case 2: *tryagain = 1; ret = 0x80410413; goto end;
        case 3: ret = 0x80410414; goto end;
        case 4: ret = 0x80410415; goto end;
        case 5: ret = 0x80410416; goto end;
        default: ret = 0x8041040D; goto end;
        }
    }
    *qdcount = 1;
    *ancount = __builtin_allegrex_wsbh(hdr.ancount);
end:
    *top_ptr = next;
    return ret;
}
#endif

#if FW_VERSION == 150
int func_00001210(const char **top_ptr, const char *border, u_int16_t id, u_int16_t *qdcount, u_int16_t *ancount, int *tryagain)
{
    struct _sce_pspnet_resolver_dns_header hdr;
    const char *p = *top_ptr;
    const char *next = p + sizeof(hdr);
    int ret = 0;

    if (border < next) {
        ret = 0x8041040D;
        goto end;
    }
    __builtin_memcpy(&hdr, p, sizeof(hdr));

    if (hdr.id != id) {
        *tryagain = 1;
        ret = 0x80410410;
        goto end;
    }
    if (hdr.qr != 1 || hdr.opcode != 0) {
        ret = 0x8041040D;
        goto end;
    }
    if ((u16)__builtin_allegrex_wsbh(hdr.qdcount) != 1) {
        ret = 0x8041040D;
        goto end;
    }
    if (hdr.tc != 0) {
        ret = 0x8041040B;
        goto end;
    }
    if (hdr.rcode != 0) {
        switch (hdr.rcode) {
        case 1: ret = 0x80410412; goto end;
        case 2: *tryagain = 1; ret = 0x80410413; goto end;
        case 3: ret = 0x80410414; goto end;
        case 4: ret = 0x80410415; goto end;
        case 5: ret = 0x80410416; goto end;
        default: ret = 0x8041040D; goto end;
        }
    }
    *qdcount = 1;
    *ancount = __builtin_allegrex_wsbh(hdr.ancount);
end:
    *top_ptr = next;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
int func_00001380(const char **top_ptr, const char *border, const char *buf_top, const char *qname, const char *qname_border, u_int16_t qdcount)
{
	const char *p;
	int i;
	int ret;
	int match;

	ret = 0;
	p = *top_ptr;
	for (i = 0; i < qdcount; i++) {
		ret = func_000019A4(&p, border, buf_top, border, qname, qname_border, &match);
		if (ret < 0)
			goto end;
		p += 4;
		if (border < p) {
			ret = 0x8041040D;
			goto end;
		}
	}
	if (match == 0)
		ret = 0x8041040D;
end:
	*top_ptr = p;
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_0000157C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00001720);
#endif

#if FW_VERSION < 150
int parse_dns_header(const char **top_ptr, const char *border, u_int16_t id, u_int16_t *qdcount, u_int16_t *ancount, int *tryagain)
{
    struct _sce_pspnet_resolver_dns_header hdr;
    const char *p = *top_ptr;
    const char *next = p + sizeof(hdr);
    int ret = 0;

    if (border < next) {
        ret = 0x8041040D;
        goto end;
    }
    __builtin_memcpy(&hdr, p, sizeof(hdr));

    if (hdr.id != id) {
        *tryagain = 1;
        ret = 0x80410410;
        goto end;
    }
    if (hdr.qr != 1 || hdr.opcode != 0) {
        ret = 0x8041040D;
        goto end;
    }
    if ((u16)__builtin_allegrex_wsbh(hdr.qdcount) != 1) {
        ret = 0x8041040D;
        goto end;
    }
    if (hdr.tc != 0) {
        ret = 0x8041040B;
        goto end;
    }
    if (hdr.rcode != 0) {
        switch (hdr.rcode) {
        case 1: ret = 0x80410412; goto end;
        case 2: *tryagain = 1; ret = 0x80410413; goto end;
        case 3: ret = 0x80410414; goto end;
        case 4: ret = 0x80410415; goto end;
        case 5: ret = 0x80410416; goto end;
        default: ret = 0x8041040D; goto end;
        }
    }
    *qdcount = 1;
    *ancount = __builtin_allegrex_wsbh(hdr.ancount);
end:
    *top_ptr = next;
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00001278);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000013E8);
#endif

#if FW_VERSION < 150 || FW_VERSION == 282
int skip_question_section(const char **top_ptr, const char *border, const char *buf_top, const char *qname, const char *qname_border, u_int16_t qdcount)
{
	const char *p;
	int i;
	int ret;
	int match;

	ret = 0;
	p = *top_ptr;
	for (i = 0; i < qdcount; i++) {
		ret = func_000019A4(&p, border, buf_top, border, qname, qname_border, &match);
		if (ret < 0)
			goto end;
		p += 4;
		if (border < p) {
			ret = 0x8041040D;
			goto end;
		}
	}
	if (match == 0)
		ret = 0x8041040D;
end:
	*top_ptr = p;
	return ret;
}
#endif

#if FW_VERSION < 150
int func_000019A4(const char **top_ptr, const char *border, const char *buf_top, const char *buf_border, const char *qname, const char *qname_border, int *match_out);

int func_00001470(struct _sce_pspnet_resolver_ctx_list *entry, const char **top_ptr, const char *border, const char *buf_top, const char *qname, const char *qname_border, void *out_addr, char *out_name, size_t out_len, u_int16_t ancount)
{
    const char *p = *top_ptr;
    const char *next_p = p;
    int match = 0;
    int i;
    int ret = 0;
    u_int16_t tmp16;

    for (i = 0; i < ancount; i++) {
        u_int16_t rtype, rclass, rdlen;
        const char *rdata;

        ret = func_000019A4(&p, border, buf_top, border, qname, qname_border, &match);
        if (ret < 0)
            goto end;
        next_p = p + 10;
        if (border < next_p) {
            ret = 0x8041040D;
            goto end;
        }
        __builtin_memcpy(&tmp16, p, 2);
        p += 2;
        rtype = __builtin_allegrex_wsbh(tmp16);
        __builtin_memcpy(&tmp16, p, 2);
        p += 6;
        rclass = __builtin_allegrex_wsbh(tmp16);
        __builtin_memcpy(&tmp16, p, 2);
        p += 2;
        rdlen = __builtin_allegrex_wsbh(tmp16);
        rdata = next_p;
        next_p += rdlen;
        if (border < next_p) {
            ret = 0x8041040D;
            goto end;
        }
        if (match == 0 || rclass != 1) {
            p = next_p;
            continue;
        }
        if (rtype == 5) {
            char *cname_border = (char *)entry->buf + entry->buflen;
            ret = get_domain_name(rdata, border, (char *)border, &cname_border, buf_top, border);
            if (ret < 0)
                goto end;
            qname = border;
            qname_border = cname_border;
        } else if (rtype == 1) {
            if (rdlen != 4) {
                ret = 0x8041040D;
                goto end;
            }
            __builtin_memcpy(out_addr, rdata, 4);
            break;
        } else if (rtype == 12) {
            char *name_border = out_name + out_len;
            ret = get_domain_name(rdata, border, out_name, &name_border, buf_top, border);
            if (ret < 0)
                goto end;
            break;
        }
        p = next_p;
    }
    if (match == 0)
        ret = 0x80410411;
end:
    *top_ptr = next_p;
    return ret;
}
#elif FW_VERSION >= 150 && FW_VERSION < 201
int func_00001470(struct _sce_pspnet_resolver_ctx_list *entry, const char **top_ptr, const char *border, const char *buf_top, const char *qname, const char *qname_border, void *out_addr, char *out_name, size_t out_len, u_int16_t ancount)
{
    const char *p = *top_ptr;
    const char *next_p = p;
    int match = 0;
    int i;
    int ret = 0;
    u_int16_t tmp16;

    for (i = 0; i < ancount; i++) {
        u_int16_t rtype, rclass, rdlen;
        const char *rdata;

        ret = func_000019A4(&p, border, buf_top, border, qname, qname_border, &match);
        if (ret < 0)
            goto end;
        next_p = p + 10;
        if (border < next_p) {
            ret = 0x8041040D;
            goto end;
        }
        __builtin_memcpy(&tmp16, p, 2);
        p += 2;
        rtype = __builtin_allegrex_wsbh(tmp16);
        __builtin_memcpy(&tmp16, p, 2);
        p += 6;
        rclass = __builtin_allegrex_wsbh(tmp16);
        __builtin_memcpy(&tmp16, p, 2);
        p += 2;
        rdlen = __builtin_allegrex_wsbh(tmp16);
        rdata = next_p;
        next_p += rdlen;
        if (border < next_p) {
            ret = 0x8041040D;
            goto end;
        }
        if (match == 0 || rclass != 1) {
            p = next_p;
            continue;
        }
        if (rtype == 5) {
            char *cname_border = (char *)entry->buf + entry->buflen;
            ret = func_000016D4(rdata, border, (char *)border, &cname_border, buf_top, border);
            if (ret < 0)
                goto end;
            qname = border;
            qname_border = cname_border;
        } else if (rtype == 1) {
            if (rdlen != 4) {
                ret = 0x8041040D;
                goto end;
            }
            __builtin_memcpy(out_addr, rdata, 4);
            break;
        } else if (rtype == 12) {
            char *name_border = out_name + out_len;
            ret = func_000016D4(rdata, border, out_name, &name_border, buf_top, border);
            if (ret < 0)
                goto end;
            break;
        }
        p = next_p;
    }
    if (match == 0)
        ret = 0x80410411;
end:
    *top_ptr = next_p;
    return ret;
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
int func_000016D4(const char *src, const char *src_border, char *dst, char **dst_border, const char *buf_top, const char *buf_border) {
    u32 walked = 0;
    u8 segLen;
    int ret = 0;

    while (1) {
        const char *nextSrc = src + 1;
        char *nextDst;

        if (nextSrc > src_border) {
            ret = 0x8041040D;
            break;
        }
        __builtin_memcpy(&segLen, src, 1);
        switch (segLen & 0xC0) {
        case 0x01:
        case 0x10:
            ret = 0x8041040D;
            goto out;
        case 0xC0: {
            u16 offset;
            if (src + 2 > src_border) {
                ret = 0x8041040D;
                goto out;
            }
            offset = ((src[0] & ~0xC0) << 8) + src[1];
            walked += 2;
            if (walked >= (u32)(buf_border - buf_top)) {
                ret = 0x8041040D;
                goto out;
            }
            src = buf_top + offset;
            continue;
        }
        }
        if (segLen == 0) {
            dst[-1] = '\0';
            *dst_border = dst;
            break;
        }
        src = nextSrc;
        nextSrc += segLen;
        walked++;
        if (nextSrc > src_border) {
            ret = 0x8041040D;
            break;
        }
        nextDst = dst + segLen + 1;
        if (nextDst > *dst_border) {
            ret = 0x8041040C;
            break;
        }
        __builtin_memcpy(dst, src, segLen);
        dst[segLen] = '.';
        walked += (u32)(nextSrc - src);
        src = nextSrc;
        dst = nextDst;
    }
out:
    return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000016D4);
#endif

#if FW_VERSION < 150
int get_domain_name(const char *src, const char *src_border, char *dst, char **dst_border, const char *buf_top, const char *buf_border) {
    u32 walked = 0;
    u8 segLen;
    int ret = 0;

    while (1) {
        const char *nextSrc = src + 1;
        char *nextDst;

        if (nextSrc > src_border) {
            ret = 0x8041040D;
            break;
        }
        __builtin_memcpy(&segLen, src, 1);
        switch (segLen & 0xC0) {
        case 0x01:
        case 0x10:
            ret = 0x8041040D;
            goto out;
        case 0xC0: {
            u16 offset;
            if (src + 2 > src_border) {
                ret = 0x8041040D;
                goto out;
            }
            offset = ((src[0] & ~0xC0) << 8) + src[1];
            walked += 2;
            if (walked >= (u32)(buf_border - buf_top)) {
                ret = 0x8041040D;
                goto out;
            }
            src = buf_top + offset;
            continue;
        }
        }
        if (segLen == 0) {
            dst[-1] = '\0';
            *dst_border = dst;
            break;
        }
        src = nextSrc;
        nextSrc += segLen;
        walked++;
        if (nextSrc > src_border) {
            ret = 0x8041040D;
            break;
        }
        nextDst = dst + segLen + 1;
        if (nextDst > *dst_border) {
            ret = 0x8041040C;
            break;
        }
        __builtin_memcpy(dst, src, segLen);
        dst[segLen] = '.';
        walked += (u32)(nextSrc - src);
        src = nextSrc;
        dst = nextDst;
    }
out:
    return ret;
}
#endif

#if FW_VERSION < 150
int func_000019A4(const char **ptr_io, const char *end, const char *pkt_start, const char *pkt_limit, const char *qname, const char *qname_end, int *match_out) {
    const char *ptr = *ptr_io;
    const char *next = ptr;
    const char *next_ptr = NULL;
    s32 total_read = 0;
    s32 ret = 0;

    *match_out = 1;
loop:
    {
        u8 len;
        next = ptr + 1;
        if (end < next) {
            ret = 0x8041040D;
            goto out;
        }
        __builtin_memcpy(&len, ptr, 1);
        switch (len & 0xC0) {
        case 0x10:
        case 0x01:
            ret = 0x8041040D;
            goto out;
        case 0xC0:
            if (end < ptr + 2) {
                ret = 0x8041040D;
                goto out;
            }
            {
                u16 off = ((ptr[0] & ~0xC0) << 8) + ptr[1];
                total_read += 2;
                if ((u32)total_read >= (u32)(pkt_limit - pkt_start)) {
                    ret = 0x8041040D;
                    goto out;
                }
                if (next_ptr == NULL) {
                    next_ptr = ptr + 2;
                }
                ptr = pkt_start + off;
                goto loop;
            }
        }
        ptr = next;
        if (len == 0) {
            if (qname[-1] != '\0') {
                *match_out = 0;
            }
            if (next_ptr == NULL) {
                next_ptr = next;
            }
            goto out;
        }
        total_read++;
        next = ptr + len;
        if (end < next) {
            ret = 0x8041040D;
            goto out;
        }
        if (*match_out == 1) {
            const char *qnext = qname + len + 1;
            if (qname_end < qnext) {
                *match_out = 0;
            } else if (_sce_pspnet_resolver_strncasecmp(qname, ptr, len) != 0) {
                *match_out = 0;
            } else if (qname[len] == '.' || qname[len] == '\0') {
                qname = qnext;
            } else {
                *match_out = 0;
            }
        }
        total_read += next - ptr;
        ptr = next;
        goto loop;
    }
out:
    if (next_ptr != NULL) {
        *ptr_io = next_ptr;
    } else {
        *ptr_io = next;
    }
    return ret;
}
#elif FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION == 150 || FW_VERSION == 152
int func_000019A4(const char **ptr_io, const char *end, const char *pkt_start, const char *pkt_limit, const char *qname, const char *qname_end, int *match_out) {
    const char *ptr = *ptr_io;
    const char *next = ptr;
    const char *next_ptr = NULL;
    s32 total_read = 0;
    s32 ret = 0;

    *match_out = 1;
loop:
    {
        u8 len;
        next = ptr + 1;
        if (end < next) {
            ret = 0x8041040D;
            goto out;
        }
        __builtin_memcpy(&len, ptr, 1);
        switch (len & 0xC0) {
        case 0x10:
        case 0x01:
            ret = 0x8041040D;
            goto out;
        case 0xC0:
            if (end < ptr + 2) {
                ret = 0x8041040D;
                goto out;
            }
            {
                u16 off = ((ptr[0] & ~0xC0) << 8) + ptr[1];
                total_read += 2;
                if ((u32)total_read >= (u32)(pkt_limit - pkt_start)) {
                    ret = 0x8041040D;
                    goto out;
                }
                if (next_ptr == NULL) {
                    next_ptr = ptr + 2;
                }
                ptr = pkt_start + off;
                goto loop;
            }
        }
        ptr = next;
        if (len == 0) {
            if (qname[-1] != '\0') {
                *match_out = 0;
            }
            if (next_ptr == NULL) {
                next_ptr = next;
            }
            goto out;
        }
        total_read++;
        next = ptr + len;
        if (end < next) {
            ret = 0x8041040D;
            goto out;
        }
        if (*match_out == 1) {
            const char *qnext = qname + len + 1;
            if (qname_end < qnext) {
                *match_out = 0;
#if FW_VERSION == 152
            } else if (func_000006E0(qname, ptr, len) == 0 && (qname[len] == '.' || qname[len] == '\0')) {
                qname = qnext;
            } else {
                *match_out = 0;
            }
#else
            } else if (func_000006E0(qname, ptr, len) != 0) {
                *match_out = 0;
            } else if (qname[len] == '.' || qname[len] == '\0') {
                qname = qnext;
            } else {
                *match_out = 0;
            }
#endif
        }
        total_read += next - ptr;
        ptr = next;
        goto loop;
    }
out:
#if FW_VERSION == 152
    if (next_ptr == NULL) {
        *ptr_io = next;
    } else {
        *ptr_io = next_ptr;
    }
#else
    if (next_ptr != NULL) {
        *ptr_io = next_ptr;
    } else {
        *ptr_io = next;
    }
#endif
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000019A4);
#endif
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
int func_00001A50(char **top_ptr, char *border, const char *hostname) {
    int ret = 0;
    int last = 0;
    char *buf = *top_ptr;
    char *next;
    const char *ptr1 = hostname;
    const char *ptr2;
    u_int8_t label_len;

    do {
        ptr2 = func_00001FB0(ptr1, '.');
        if (ptr2 == NULL) {
            ptr2 = func_00001FB0(ptr1, '\0');
            last = 1;
        }
        label_len = ptr2 - ptr1;
        next = buf + label_len + 1;
        if (next > border) {
            ret = 0x8041040C;
            goto out;
        }
        memcpy(buf, &label_len, 1);
        buf++;
        memcpy(buf, ptr1, label_len);
        ptr1 += label_len;
        buf += label_len;
        ptr1++;
    } while (!last);
    next = buf + 1;
    if (next > border) {
        ret = 0x8041040C;
        goto out;
    }
    *buf = '\0';
    *top_ptr = next;
out:
    return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00001A50);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000014D8);

INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00001730);

INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00001818);

INCLUDE_ASM("nonmatchings/pspnet_resolver", func_000019A4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_resolver", func_00001B9C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_resolver", set_domain_name);
#endif

#if FW_VERSION < 150
int set_domain_name(char **top_ptr, char *border, const char *hostname) {
    int ret = 0;
    int last = 0;
    char *buf = *top_ptr;
    char *next;
    const char *ptr1 = hostname;
    const char *ptr2;
    u_int8_t label_len;

    do {
        ptr2 = func_00001FB0(ptr1, '.');
        if (ptr2 == NULL) {
            ptr2 = func_00001FB0(ptr1, '\0');
            last = 1;
        }
        label_len = ptr2 - ptr1;
        next = buf + label_len + 1;
        if (next > border) {
            ret = 0x8041040C;
            goto out;
        }
        memcpy(buf, &label_len, 1);
        buf++;
        memcpy(buf, ptr1, label_len);
        ptr1 += label_len;
        buf += label_len;
        ptr1++;
    } while (!last);
    next = buf + 1;
    if (next > border) {
        ret = 0x8041040C;
        goto out;
    }
    *buf = '\0';
    *top_ptr = next;
out:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

char func_00001B54(char c)
{
	int f = D_000022B0[c + 1];

	if (f & 2)
		c -= 0x20;
	return c;
}

char func_00001B80(char c)
{
	int f = D_000022B0[c + 1];

	if (f & 1)
		c += 0x20;
	return c;
}

char func_00001BAC(int c)
{
	return D_000022B0[c + 1];
}

M2C_UNK *func_00001BC0(void) {
    return &D_000022B1;
}

void *func_00001BCC(const void *s, int c, int n) {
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

void *func_00001C04(void *dst, const void *src, s32 n) {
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
#endif

#if FW_VERSION == 152
int func_00001BFC(const void *s1, const void *s2, int n) {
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
#endif

#if FW_VERSION < 152
int func_00001C78(const void *s1, const void *s2, int n) {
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
#endif

#if FW_VERSION < 201
u8 *memcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}

void *func_00001CEC(void *s, int c, int n) {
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

#if FW_VERSION == 152
int func_00001CA4(const void *s1, const void *s2, int n) {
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

void func_00001CEC_h(const void *src, void *dst, s32 n) {
    func_00001C04(dst, src, n);
}
#endif

#if FW_VERSION < 152
int func_00001D18(const void *s1, const void *s2, int n) {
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

void func_00001D58(const void *src, void *dst, s32 n) {
    func_00001C04(dst, src, n);
}
#endif

#if FW_VERSION < 201
void func_00001D7C(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}
#endif

#if FW_VERSION < 152
int func_00001DA4(const char *a, const char *b)
{
    if ((a == NULL) | (b == NULL)) {
        if (a == b)
            return 0;
        return (a == NULL) ? -1 : 1;
    }
    while (*a == *b++) {
        if (*a++ == '\0')
            return 0;
    }
    return *a - *(b - 1);
}
#endif

#if FW_VERSION == 152
s32 func_00001DA4(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
    }
    return *s1 - *(s2 - 1);
}

char *func_00001DB8(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}
#endif

#if FW_VERSION < 152
char *func_00001E24(const char *s, int c)
{
    char ch = c;

    if (s == NULL)
        return NULL;
    do {
        if (*s == ch)
            return (char *)s;
    } while (*s++ != 0);
    return NULL;
}
#endif

#if FW_VERSION < 201
char *func_00001E54(const char *s, int c) {
    const char *p;

    c = (char)c;
    p = s;
    if (s == NULL) {
        return NULL;
    }
    while (*p++ != '\0') {
    }
    p--;
    do {
        if (*p == c) {
            return (char *)p;
        }
    } while (s < p--);
    return NULL;
}
#endif

#if FW_VERSION == 152
s32 func_00001E30(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION < 152
s32 func_00001E9C(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION < 201
char *func_00001F34(char *dst, const char *src, s32 n) {
    char *d;
    s32 i;

    d = dst;
    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == 0) {
            for (i++; i < n; i++)
                *d++ = 0;
            return dst;
        }
    }
    return dst;
}

char *func_00001FB0(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}

u8 *func_00001FE0(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}

int func_00002018(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}
#endif
