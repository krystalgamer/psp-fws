/* compiler[340]: 1.9.2 */
/* cflags[340]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "pspnet_adhoc_auth_decls.h"
#include "pspnet_adhoc_auth_tony.h"

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuthInit);
#endif

#if FW_VERSION < 201
int func_00000000(struct mbuf *m)
{
	char *buf = 0;
	char *p;
	struct sa *sa;
	int r;

	if (m->m_pkthdr.len != m->m_len) {
		buf = sceNetMallocInternal(m->m_pkthdr.len - 0x10);
		if (buf == 0)
			return -1;
		sceNetMCopydata(m, 0x10, m->m_pkthdr.len - 0x10, buf);
		p = buf;
	} else
		p = m->m_data + 0x10;
	sceKernelWaitSema(D_00004600, 1, 0);
	sa = func_00001848((unsigned char *)m->m_data + 6);
	if (sa == 0)
		goto fail;
	if (m->m_flags & M_BCAST)
		r = sceMemab_driver_4DF566D3(sa, p + 0x20, m->m_pkthdr.len - 0x30, p, 1, 1);
	else if (m->m_flags & M_MCAST)
		goto fail;
	else
		r = sceMemab_driver_B54E1AA7(sa, p + 0x20, m->m_pkthdr.len - 0x30, p, 1, 1);
	if (r < 0)
		goto fail;
	if (buf) {
		sceNetMCopyback(m, 0x30, m->m_pkthdr.len - 0x30, p);
		sceNetFreeInternal(buf);
	}
	sceKernelSignalSema(D_00004600, 1);
	return 0;
fail:
	sceKernelSignalSema(D_00004600, 1);
	if (buf)
		sceNetFreeInternal(buf);
	return -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00000000);
#endif

#if FW_VERSION < 152
int sceNetAdhocAuthInit(void)
{
	int ret;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	ret = 0x80410601;
	if (D_00003FF0 > 0)
		goto end;
	ret = func_000015D4();
	if (ret < 0)
		goto end;
	ret = func_000011F0();
	if (ret < 0)
		goto err1;
	ret = sceNetIfhandle_driver_0542835F(func_00000000, func_0000025C, func_000014AC);
	if (ret < 0)
		goto err2;
	D_00003FF0 = 1;
	K1_RESTORE(oldk1);
	return 0;
err2:
	func_000011F8();
err1:
	func_00001290();
end:
	K1_RESTORE(oldk1);
	return ret;
}

s32 sceNetAdhocAuthTerm(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    if (D_00003FF0 > 0) {
        sceNetIfhandle_driver_773FC77C();
        func_000011F8();
        func_00001290();
        D_00003FF0 = 0;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000000D8);
#endif

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000025C);

#if FW_VERSION >= 152 && FW_VERSION < 303
s32 sceNetAdhocAuthTerm(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    if (D_00003FF0 > 0) {
        sceNetIfhandle_driver_773FC77C();
        func_000015AC();
        func_000011F8();
        func_00001290();
        D_00003FF0 = 0;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION >= 303
s32 sceNetAdhocAuthTerm(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    if (D_00004610 > 0) {
        sceNetIfhandle_driver_773FC77C();
        func_000018F0();
        func_000015B0();
        func_00001650();
        D_00004610 = 0;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", module_reboot_before);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000046F0);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000046F4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00004710);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00004724);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_0000473C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00004754);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00004774);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00004784_v352);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000047AC);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000047C0);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00004830);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00004848);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000048B8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000048C0);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000048CC);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000048D8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_0000491C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00004954);
#endif

#if FW_VERSION < 152
int _sce_pspnet_adhoc_prp_start(const char *ifname, int prio, int stack, int *params, int maxpeers, const unsigned char *key)
{
	int ret;
	int s;
	AuthCtx *ctx;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (ifname == 0 || !k1ok(ifname) || params == 0 || !k1ok(params) || key == 0 || (K1_USER() && (int)key < 0)) {
		K1_RESTORE(oldk1);
		return 0x80410687;
	}
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 != 0) {
		ret = 0x80410683;
		goto end;
	}
	auth_reset(50);
	ret = func_00003F2C();
	if (ret < 0)
		goto clr;
	ctx = D_00004614;
	ret = 0x80410687;
	ctx->unk0 = 0;
	ctx->first = 0;
	ctx->last = &ctx->first;
	ctx->ifh = sceNetIfhandle_driver_9CBA24D4(ifname);
	if (D_00004614->ifh == 0)
		goto err;
	ret = sceNetIfhandle_driver_C5623112(D_00004614->ifh, D_00004614->mac.data);
	if (ret < 0)
		goto err;
	memcpy(D_00004614->key.data, key, 0x80);
	ctx = D_00004614;
	ctx->unkA8 = maxpeers;
	ctx->alarmTime = params[0];
	ctx->arg.msg.type = 3;
	ctx->unkDC = params[1];
	ctx->msg.type = 0;
	ctx->unkE0 = params[2];
	ctx->msg.peer = 0;
	ctx->unkE4 = params[3];
	ctx->arg.ctx = ctx;
	ctx->unkE8 = params[4];
	ctx->arg.peer = 0;
	ctx->arg.msg.peer = 0;
	ctx->mbx = sceKernelCreateMbx("SceNetAdhocAuth", 0, 0);
	if (D_00004614->mbx < 0) {
		ret = D_00004614->mbx;
		goto err;
	}
	D_00004614->thid = sceKernelCreateThread("SceNetAdhocAuth", func_00001B84, prio, stack, 0x200001, 0);
	if (D_00004614->thid < 0) {
		ret = D_00004614->thid;
		goto err_mbx;
	}
	ret = sceKernelStartThread(D_00004614->thid, 4, &D_00004614);
	if (ret < 0)
		goto err_thread;
	s = sceKernelCpuSuspendIntr();
	if (D_00004614->alarm > 0) {
		sceKernelCancelAlarm(D_00004614->alarm);
		D_00004614->alarm = 0;
	}
	D_00004614->alarm = sceKernelSetAlarm(D_00004614->alarmTime, func_000034C0, &D_00004614->arg);
	sceKernelCpuResumeIntr(s);
	func_000039D4(&D_00004614->unk0, 1);
	K1_RESTORE(oldk1);
	return 0;
err_thread:
	sceKernelDeleteThread(D_00004614->thid);
err_mbx:
	sceKernelDeleteMbx(D_00004614->mbx);
err:
	func_00003F80();
clr:
	D_00004614 = 0;
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_start);
#endif

#if FW_VERSION < 152
int _sce_pspnet_adhoc_prp_stop(void)
{
	int ret = 0;
	unsigned int oldk1;
	int s;
	int s2;
	enum AuthMsgType { AUTH_MSG_STOP = 6 };
	struct { int hdr[2]; enum AuthMsgType type; int peer; } msg;
	struct mbuf *m;

	K1_SAVE(oldk1);
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	s = sceKernelCpuSuspendIntr();
	if (D_00004614->alarm > 0) {
		sceKernelCancelAlarm(D_00004614->alarm);
		D_00004614->alarm = 0;
	}
	sceKernelCpuResumeIntr(s);
	msg.hdr[0] = 0;
	msg.hdr[1] = 0;
	msg.peer = 0;
	msg.type = 6;
	sceKernelSendMbx(D_00004614->mbx, &msg);
	sceKernelWaitThreadEnd(D_00004614->thid, 0);
	sceKernelTerminateThread(D_00004614->thid);
	sceKernelDeleteThread(D_00004614->thid);
	sceKernelDeleteMbx(D_00004614->mbx);
	func_00003F80();
	s2 = sceKernelCpuSuspendIntr();
	while (D_00004798.ifq_head != 0) {
		IF_DEQUEUE(&D_00004798, m);
		sceNetMFreem(m);
	}
	D_00004614 = 0;
	sceKernelCpuResumeIntr(s2);
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_stop);
#endif

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_6CE209A3);

#if FW_VERSION == 100
int sceNetAdhocAuth_driver_2AD8C677(void)
{
	int ret = 0;
	unsigned int oldk1;
	int s;
	Peer *p;

	K1_SAVE(oldk1);
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	if (D_00004614->unk0 == 1)
		goto end;
	s = sceKernelCpuSuspendIntr();
	if (D_00004614->alarm > 0) {
		sceKernelCancelAlarm(D_00004614->alarm);
		D_00004614->alarm = 0;
	}
	D_00004614->alarm = sceKernelSetAlarm(D_00004614->alarmTime, func_000034C0, &D_00004614->arg);
	sceKernelCpuResumeIntr(s);
	for (p = D_00004614->first; p; p = p->next) {
		if (p->state != 4)
			continue;
		s = sceKernelCpuSuspendIntr();
		if (M2C_FIELD(p, int *, 0x2E8) > 0) {
			sceKernelCancelAlarm(M2C_FIELD(p, int *, 0x2E8));
			M2C_FIELD(p, int *, 0x2E8) = 0;
		}
		M2C_FIELD(p, int *, 0x2E8) = sceKernelSetAlarm(D_00004614->unkE8, func_000035C4, (char *)p + 0x2C4);
		sceKernelCpuResumeIntr(s);
		s = sceKernelCpuSuspendIntr();
		if (M2C_FIELD(p, int *, 0x2E4) > 0) {
			sceKernelCancelAlarm(M2C_FIELD(p, int *, 0x2E4));
			M2C_FIELD(p, int *, 0x2E4) = 0;
		}
		M2C_FIELD(p, int *, 0x2E4) = sceKernelSetAlarm(D_00004614->unkE4, func_0000361C, (char *)p + 0x2AC);
		sceKernelCpuResumeIntr(s);
	}
	func_000039D4((int *)D_00004614, 1);
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_2AD8C677);
#endif

#if FW_VERSION < 201
int _sce_pspnet_adhoc_prp_get_peer_list(unsigned int *plen, char *buf)
{
	AuthPeerInfo *ent, *prev = 0;
	unsigned int len = 0;
	int ret = 0;
	int locked;
	Peer *p;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (plen == 0 || !k1ok(plen) || (buf != 0 && !k1ok(buf))) {
		K1_RESTORE(oldk1);
		return 0x80410687;
	}
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	locked = func_00003FBC();
	for (p = D_00004614->first; p; p = p->next) {
		if (p->state != 4)
			continue;
		if (buf) {
			if (*plen < len + sizeof(AuthPeerInfo))
				break;
			ent = (AuthPeerInfo *)(buf + len);
			ent->next = 0;
			ent->mac = p->sa.mac;
			ent->key = p->key;
			if (prev)
				prev->next = ent;
			prev = ent;
		}
		len += sizeof(AuthPeerInfo);
	}
	func_00003AC8(locked);
	*plen = len;
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_get_peer_list);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_CF4D9BED);
#endif

#if FW_VERSION < 201
int _sce_pspnet_adhoc_prp_get_addr_by_name(const unsigned char *key, unsigned int *plen, char *buf)
{
	int locked;
	AuthPeerInfo *ent, *prev = 0;
	unsigned int len = 0;
	int ret = 0;
	int found = 0;
	Peer *p;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (key == 0 || !k1ok(key) || plen == 0 || !k1ok(plen) || (buf != 0 && !k1ok(buf))) {
		K1_RESTORE(oldk1);
		return 0x80410687;
	}
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	locked = func_00003FBC();
	for (p = D_00004614->first; p; p = p->next) {
		if (p->state != 4)
			continue;
		if (memcmp(p->key.data, key, 0x80) != 0)
			continue;
		found++;
		if (buf) {
			if (*plen < len + sizeof(AuthPeerInfo))
				break;
			ent = (AuthPeerInfo *)(buf + len);
			ent->next = 0;
			ent->mac = p->sa.mac;
			ent->key = p->key;
			if (prev)
				prev->next = ent;
			prev = ent;
		}
		len += sizeof(AuthPeerInfo);
	}
	func_00003AC8(locked);
	*plen = len;
	if (found == 0)
		ret = 0x80410716;
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_get_addr_by_name);
#endif

#if FW_VERSION < 201
int _sce_pspnet_adhoc_prp_get_name_by_addr(const unsigned char *mac, unsigned char *key)
{
	int ret = 0;
	int locked;
	Peer *p;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (mac == 0 || !k1ok(mac) || key == 0 || !k1ok(key)) {
		K1_RESTORE(oldk1);
		return 0x80410687;
	}
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	locked = func_00003FBC();
	for (p = D_00004614->first; p; p = p->next)
		if (p->state == 4 && memcmp(p->sa.mac.data, mac, 6) == 0)
			break;
	func_00003AC8(locked);
	if (p == 0)
		ret = 0x80410716;
	else
		memcpy(key, p->key.data, 0x80);
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_get_name_by_addr);
#endif

#if FW_VERSION < 201
int func_000014AC(struct mbuf *m)
{
	int s;

	if (m->m_pkthdr.len < 0x14)
		return -1;
	s = sceKernelCpuSuspendIntr();
	if (D_00004614 == 0 || IF_QFULL(&D_00004798))
		goto fail;
	IF_ENQUEUE(&D_00004798, m);
	if (!(D_00004614->flags & 1)) {
		D_00004614->flags |= 1;
		sceKernelSendMbx(D_00004614->mbx, &D_00004614->msg);
	}
	sceKernelCpuResumeIntr(s);
	return 0;
fail:
	sceKernelCpuResumeIntr(s);
	return -1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000014AC);
#endif

#if FW_VERSION < 303
s32 func_000011F0(void) {
    return 0;
}

s32 func_000011F8(void) {
    return _sce_pspnet_adhoc_prp_stop();
}
#else
s32 func_0000158C(void) {
    return __builtin_allegrex_min(func_00003F2C(), 0);
}

void func_000015B0(void) {
    _sce_pspnet_adhoc_prp_stop();
    func_00003F80();
}
#endif

#if FW_VERSION < 152
int func_000015D4(void)
{
	static const char s0[] = "SceNetAdhocAuth";
	int ret;
	int i;

	if (sceAdhocBBInit() < 0)
		return 0x80410688;
	for (i = 0; i < 16; i++) {
		D_00004704[i].first = 0;
		D_00004704[i].last = &D_00004704[i].first;
	}
	ret = sceKernelCreateSema(s0, 0, 1, 1, 0);
	if (ret < 0)
		return ret;
	D_00004600 = ret;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000015D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
s32 func_00001290(void) {
    if (D_00004600 >= 0) {
        sceKernelDeleteSema((u32) D_00004600);
    }
    D_00004600 = -1;
    return sceAdhocBBShutdown();
}
#endif

#if FW_VERSION < 201
s32 func_00001290(void) {
    sceKernelDeleteSema((u32) D_00004600);
    D_00004600 = 0;
    return sceAdhocBBShutdown();
}
#endif

#if FW_VERSION >= 303
void func_00001650(void) {
    if (D_00004600 >= 0) {
        sceKernelDeleteSema((u32) D_00004600);
    }
    D_00004600 = -1;
    sceAdhocBBShutdown();
}
#endif

#if FW_VERSION < 201
int func_00001690(struct sa *sa)
{
	struct sahead *head;
	int ret = 0;

	if (sa_lookup(sa->mac.data) != 0)
		ret = 0x80410686;
	else {
		head = &D_00004704[sa->mac.data[5] & 0xF];
		if ((sa->next = head->first) != 0)
			head->first->prev = &sa->next;
		else
			head->last = &sa->next;
		head->first = sa;
		sa->prev = &head->first;
	}
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001690);
#endif

#if FW_VERSION < 201
int func_00001770(struct sa *sa)
{
	struct sahead *head;
	int ret = 0;

	if (sa_lookup(sa->mac.data) == 0)
		ret = 0x80410685;
	else {
		head = &D_00004704[sa->mac.data[5] & 0xF];
		if (sa->next != 0)
			sa->next->prev = sa->prev;
		else
			head->last = sa->prev;
		*sa->prev = sa->next;
	}
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001770);
#endif

#if FW_VERSION < 201
struct sa *func_00001848(const unsigned char *mac)
{
	struct sa *p;

	for (p = D_00004704[mac[5] & 0xF].first; p; p = p->next)
		if (memcmp(p->mac.data, mac, 6) == 0)
			break;
	return p;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001848);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 303
s32 func_00001578(void) {
    D_00004498 = 0;
    memset(&D_0000449C, 0, 0x10);
    return 0;
}

void func_000015AC(void) {
}
#endif

#if FW_VERSION >= 303
s32 func_000018BC(void) {
    D_00004784 = 0;
    memset(&D_00004788, 0, 0x10);
    return 0;
}

void func_000018F0(void) {
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_72AAC6D3);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_312BD812);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_AAB06250);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_015A8A64);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001B78);
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001B84);
#endif

#if FW_VERSION < 201
void func_00001CE4(AuthCtx *ctx)
{
	struct mbuf *m;
	char *buf;
	int s;

	for (;;) {
		s = sceKernelCpuSuspendIntr();
		IF_DEQUEUE(&D_00004798, m);
		sceKernelCpuResumeIntr(s);
		if (m == 0)
			break;
		if (m->m_pkthdr.len != m->m_len) {
			buf = sceNetMallocInternal(m->m_pkthdr.len);
			if (buf == 0)
				goto next;
			sceNetMCopydata(m, 0, m->m_pkthdr.len, buf);
		} else
			buf = m->m_data;
		func_000027F8(ctx, buf, m->m_pkthdr.len);
		if (m->m_pkthdr.len != m->m_len)
			sceNetFreeInternal(buf);
next:
		sceNetMFreem(m);
	}
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001CE4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001758);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001A80);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000178C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001A34);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001DD8);
#endif

#if FW_VERSION < 201
void func_0000203C(AuthCtx *ctx)
{
	int locked;
	struct mbuf *m;
	char *eh;
	int s;

	locked = func_00003FBC();
	if (ctx->unk0 != 1)
		goto out;
	if (ctx->npeers >= ctx->unkA8)
		goto alarm;
	m = func_0000268C(ctx, 2, ctx->key.data);
	if (m) {
		int s1;

		m->m_flags |= M_BCAST;
		send_pkt(ctx, m, D_00003F80);
	}
alarm:
	s = sceKernelCpuSuspendIntr();
	if (ctx->alarm > 0) {
		sceKernelCancelAlarm(ctx->alarm);
		ctx->alarm = 0;
	}
	ctx->alarm = sceKernelSetAlarm(ctx->alarmTime, func_000034C0, &ctx->arg);
	sceKernelCpuResumeIntr(s);
out:
	func_00003AC8(locked);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000203C);
#endif

#if FW_VERSION == 100
void func_000021D8(AuthCtx *ctx, Peer *peer)
{
	int locked;
	struct mbuf *m;
	int s;

	locked = func_00003FBC();
	if (peer != NULL && peer->state == 4) {
		char hdr[0x20] = {0};
		unsigned int data[4];

		data[0] = htonl(++M2C_FIELD(peer, unsigned int *, 0x2F4));
		data[1] = 0;
		data[2] = 0;
		data[3] = 0;
		if (sceMemab_driver_E6D3ACE2(&peer->sa, data, 0x10, hdr, 1) < 0)
			goto out;
		m = func_0000268C(ctx, 8, hdr);
		if (m)
			send_pkt(ctx, m, peer->sa.mac.data);
		s = sceKernelCpuSuspendIntr();
		if (M2C_FIELD(peer, int *, 0x2E4) > 0) {
			sceKernelCancelAlarm(M2C_FIELD(peer, int *, 0x2E4));
			M2C_FIELD(peer, int *, 0x2E4) = 0;
		}
		M2C_FIELD(peer, int *, 0x2E4) = sceKernelSetAlarm(ctx->unkE4, func_0000361C, (char *)peer + 0x2AC);
		sceKernelCpuResumeIntr(s);
	}
out:
	func_00003AC8(locked);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000021D8);
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001FE8);
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000023B4);
#endif

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002520);

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002700);
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000268C);
#endif

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_0000459C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000045A0);

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000044C0);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00003F80);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000045A4);
#endif

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000045AC);

#if FW_VERSION == 100
void func_000027F8(AuthCtx *ctx, char *buf, int len)
{
	struct authhdr *h;
	unsigned short l;
	int locked;
	Peer *peer;
	int r;

	if (memcmp(ctx->mac.data, buf + 6, 6) == 0)
		return;
	h = (struct authhdr *)(buf + 0x10);
	if (h->ver != 1)
		return;
	if (h->type == 0 || h->type > 8)
		return;
	memcpy(&l, h->len, 2);
	l = ntohs16(l);
	if (l != D_000045AC[h->type])
		return;
	if (len < l + 0x14)
		return;
	locked = func_00003FBC();
	peer = func_00003E04(ctx, (unsigned char *)buf + 6);
	switch (h->type) {
	case 2:
		func_00002694(ctx, peer, buf);
		break;
	case 3:
		func_00002934(ctx, peer, buf);
		break;
	case 4:
		func_000032C4(ctx, peer, buf);
		break;
	case 5:
		func_00003540(ctx, peer, buf);
		break;
	case 6:
		func_000037C8(ctx, peer, buf);
		break;
	case 7:
		if (peer == 0)
			break;
		if (memcmp(buf, D_00003F80, 6) == 0)
			r = sceMemab_driver_4DF566D3(&peer->sa, 0, 0, buf + 0x14, 0, 0);
		else
			r = sceMemab_driver_B54E1AA7(&peer->sa, 0, 0, buf + 0x14, 0, 0);
		if (r < 0)
			break;
		func_00003E5C(ctx, peer, 0);
		func_00003BB0(ctx, peer);
		break;
	case 8:
		func_00003970(ctx, peer, buf);
		break;
	}
	func_00003AC8(locked);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
void func_000027F8(AuthCtx *ctx, char *buf, int len)
{
	struct authhdr *h;
	unsigned short l;
	int locked;
	Peer *peer;
	int r;

	if (memcmp(ctx->mac.data, buf + 6, 6) == 0)
		return;
	h = (struct authhdr *)(buf + 0x10);
	if (h->ver != 1)
		return;
	if (h->type == 0 || h->type > 8)
		return;
	memcpy(&l, h->len, 2);
	l = ntohs16(l);
	if (l != D_000045AC[h->type])
		return;
	if (len < l + 0x14)
		return;
	locked = func_00003FBC();
	peer = func_00003E04(ctx, (unsigned char *)buf + 6);
	switch (h->type) {
	case 2:
		func_00002694(ctx, peer, buf);
		break;
	case 3:
		func_000026F8(ctx, peer, buf);
		break;
	case 4:
		func_000032C4(ctx, peer, buf);
		break;
	case 5:
		func_00003540(ctx, peer, buf);
		break;
	case 6:
		func_000037C8(ctx, peer, buf);
		break;
	case 7:
		if (peer == 0)
			break;
		if (memcmp(buf, D_00003F80, 6) == 0)
			r = sceMemab_driver_4DF566D3(&peer->sa, 0, 0, buf + 0x14, 0, 0);
		else
			r = sceMemab_driver_B54E1AA7(&peer->sa, 0, 0, buf + 0x14, 0, 0);
		if (r < 0)
			break;
		func_00003E5C(ctx, peer, 0);
		func_00003BB0(ctx, peer);
		break;
	case 8:
		func_00003970(ctx, peer, buf);
		break;
	}
	func_00003AC8(locked);
}
#endif

#if FW_VERSION == 152
void func_000027F8(AuthCtx *ctx, char *buf, int len)
{
	struct authhdr *h;
	unsigned short l;
	int locked;
	Peer *peer;
	int r;

	if (memcmp(ctx->mac.data, buf + 6, 6) == 0)
		return;
	h = (struct authhdr *)(buf + 0x10);
	if (h->ver != 1)
		return;
	if (h->type == 0 || h->type > 8)
		return;
	memcpy(&l, h->len, 2);
	l = ntohs16(l);
	if (l != D_000045AC[h->type])
		return;
	if (len < l + 0x14)
		return;
	locked = func_00003FBC();
	peer = func_00003E04(ctx, (unsigned char *)buf + 6);
	switch (h->type) {
	case 2:
		func_00002694(ctx, peer, buf);
		break;
	case 3:
		func_00002A20(ctx, peer, buf);
		break;
	case 4:
		func_000032C4(ctx, peer, buf);
		break;
	case 5:
		func_00003540(ctx, peer, buf);
		break;
	case 6:
		func_000037C8(ctx, peer, buf);
		break;
	case 7:
		if (peer == 0)
			break;
		if (memcmp(buf, D_00003F80, 6) == 0)
			r = sceMemab_driver_4DF566D3(&peer->sa, 0, 0, buf + 0x14, 0, 0);
		else
			r = sceMemab_driver_B54E1AA7(&peer->sa, 0, 0, buf + 0x14, 0, 0);
		if (r < 0)
			break;
		func_00003E5C(ctx, peer, 0);
		func_00003BB0(ctx, peer);
		break;
	case 8:
		func_00003970(ctx, peer, buf);
		break;
	}
	func_00003AC8(locked);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000027F8);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002B64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000298C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002C30);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002694);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000026F8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002A20);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002934);
#endif

#if FW_VERSION >= 303 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002A58);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002CFC);
#endif

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000032C4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003540);

#if FW_VERSION == 100
void func_000037C8(AuthCtx *ctx, Peer *peer, char *pkt)
{
	SaKey key;
	int s;

	if (ctx->unk0 != 1)
		return;
	if (peer == NULL)
		return;
	if (peer->state != 2)
		return;
	key = peer->sa.key;
	if (sceAdhocBBAuth5(&key, pkt + 0x14) < 0)
		return;
	s = sceKernelCpuSuspendIntr();
	if (M2C_FIELD(peer, int *, 0x2DC) > 0) {
		sceKernelCancelAlarm(M2C_FIELD(peer, int *, 0x2DC));
		M2C_FIELD(peer, int *, 0x2DC) = 0;
	}
	sceKernelCpuResumeIntr(s);
	peer->sa.key = key;
	M2C_FIELD(peer, int *, 0x2F4) = 0;
	M2C_FIELD(peer, int *, 0x2F8) = 0;
	s = sceKernelCpuSuspendIntr();
	if (M2C_FIELD(peer, int *, 0x2E8) > 0) {
		sceKernelCancelAlarm(M2C_FIELD(peer, int *, 0x2E8));
		M2C_FIELD(peer, int *, 0x2E8) = 0;
	}
	M2C_FIELD(peer, int *, 0x2E8) = sceKernelSetAlarm(ctx->unkE8, func_000035C4, (char *)peer + 0x2C4);
	sceKernelCpuResumeIntr(s);
	s = sceKernelCpuSuspendIntr();
	if (M2C_FIELD(peer, int *, 0x2E4) > 0) {
		sceKernelCancelAlarm(M2C_FIELD(peer, int *, 0x2E4));
		M2C_FIELD(peer, int *, 0x2E4) = 0;
	}
	M2C_FIELD(peer, int *, 0x2E4) = sceKernelSetAlarm(ctx->unkE4, func_0000361C, (char *)peer + 0x2AC);
	sceKernelCpuResumeIntr(s);
	func_00003E5C(ctx, peer, 4);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000037C8);
#endif

#if FW_VERSION == 100
typedef struct { char b[4]; } AuthSeq4;

void func_00003970(AuthCtx *ctx, Peer *peer, char *pkt)
{
	AuthSeq4 tmp;
	unsigned int seq;
	char *hdr;
	int intr;

	if (peer == NULL || peer->state != 4)
		return;
	hdr = pkt + 0x14;
	if (sceMemab_driver_B54E1AA7(&peer->sa, pkt + 0x34, 0x10, hdr, 1, 0) < 0)
		return;
	tmp = *(AuthSeq4 *)(pkt + 0x34);
	seq = ntohl(*(unsigned int *)&tmp);
	*(unsigned int *)&tmp = seq;
	if (M2C_FIELD(peer, unsigned int *, 0x2F8) < seq) {
		M2C_FIELD(peer, unsigned int *, 0x2F8) = seq;
		intr = sceKernelCpuSuspendIntr();
		if (M2C_FIELD(peer, int *, 0x2E8) > 0) {
			sceKernelCancelAlarm(M2C_FIELD(peer, int *, 0x2E8));
			M2C_FIELD(peer, int *, 0x2E8) = 0;
		}
		M2C_FIELD(peer, int *, 0x2E8) = sceKernelSetAlarm(ctx->unkE8, func_000035C4, (char *)peer + 0x2C4);
		sceKernelCpuResumeIntr(intr);
	}
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003970);
#endif

#if FW_VERSION < 303
s32 func_000034C0(void **arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = *arg0;
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0xC);
    if (!(temp_a3 & 2)) {
        M2C_FIELD(var_v1, s32 *, 0xC) = (s32) (temp_a3 | 2);
        sceKernelSendMbx(M2C_FIELD(var_v1, u32 *, 4), var_v1 + 0xCC);
        var_v1 = *arg0;
    }
    M2C_FIELD(var_v1, s32 *, 0xC0) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
s32 func_00003514(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x4F0);
    if (!(temp_a3 & 0x10)) {
        M2C_FIELD(var_v1, s32 *, 0x4F0) = (s32) (temp_a3 | 0x10);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x4A0);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x4E0) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00003514(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x4E4);
    if (!(temp_a3 & 0x10)) {
        M2C_FIELD(var_v1, s32 *, 0x4E4) = (s32) (temp_a3 | 0x10);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x494);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x4D4) = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00003514(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x2F0);
    if (!(temp_a3 & 0x10)) {
        M2C_FIELD(var_v1, s32 *, 0x2F0) = (s32) (temp_a3 | 0x10);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x284);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x2DC) = 0;
    return 0;
}

s32 func_0000356C(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x2F0);
    if (!(temp_a3 & 0x20)) {
        M2C_FIELD(var_v1, s32 *, 0x2F0) = (s32) (temp_a3 | 0x20);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x29C);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x2E0) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
s32 func_000035C4(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x4F0);
    if (!(temp_a3 & 0x40)) {
        M2C_FIELD(var_v1, s32 *, 0x4F0) = (s32) (temp_a3 | 0x40);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x4D0);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x4E8) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000035C4(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x4E4);
    if (!(temp_a3 & 0x40)) {
        M2C_FIELD(var_v1, s32 *, 0x4E4) = (s32) (temp_a3 | 0x40);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x4C4);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x4DC) = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000035C4(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x2F0);
    if (!(temp_a3 & 0x40)) {
        M2C_FIELD(var_v1, s32 *, 0x2F0) = (s32) (temp_a3 | 0x40);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x2CC);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x2E8) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
s32 func_0000361C(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x4F0);
    if (!(temp_a3 & 0x80)) {
        M2C_FIELD(var_v1, s32 *, 0x4F0) = (s32) (temp_a3 | 0x80);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x4B8);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x4E4) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000361C(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x4E4);
    if (!(temp_a3 & 0x80)) {
        M2C_FIELD(var_v1, s32 *, 0x4E4) = (s32) (temp_a3 | 0x80);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x4AC);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x4D8) = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000361C(void *arg0) {
    s32 temp_a3;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 4);
    temp_a3 = M2C_FIELD(var_v1, s32 *, 0x2F0);
    if (!(temp_a3 & 0x80)) {
        M2C_FIELD(var_v1, s32 *, 0x2F0) = (s32) (temp_a3 | 0x80);
        sceKernelSendMbx(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4), var_v1 + 0x2B4);
        var_v1 = M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(var_v1, s32 *, 0x2E4) = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003674);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003A54);
#endif

#if FW_VERSION == 303
s32 func_00003A54(void **arg0) {
    s32 temp_a3;
    struct Unk_func_00003A54_var_v1 *var_v1;

    var_v1 = *arg0;
    temp_a3 = var_v1->unkC;
    if (!(temp_a3 & 2)) {
        var_v1->unkC = (s32) (temp_a3 | 2);
        sceKernelSendMbx(var_v1->unk4, (u8 *)var_v1 + 0xCC);
        var_v1 = *arg0;
    }
    var_v1->unkC0 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003AAC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003B0C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003B6C);
#endif

#if FW_VERSION == 303
s32 func_00003AA8(struct Unk_func_00003AA8_0 *arg0) {
    s32 temp_a3;
    struct Unk_func_00003AA8_var_v1 *var_v1;

    var_v1 = arg0->unk4;
    temp_a3 = var_v1->unk4F0;
    if (!(temp_a3 & 0x10)) {
        var_v1->unk4F0 = (s32) (temp_a3 | 0x10);
        sceKernelSendMbx(arg0->unk0->unk4, (u8 *)var_v1 + 0x4A0);
        var_v1 = arg0->unk4;
    }
    var_v1->unk4E0 = 0;
    return 0;
}

s32 func_00003B00(struct Unk_func_00003B00_0 *arg0) {
    s32 temp_a3;
    struct Unk_func_00003B00_var_v1 *var_v1;

    var_v1 = arg0->unk4;
    temp_a3 = var_v1->unk4F0;
    if (!(temp_a3 & 0x40)) {
        var_v1->unk4F0 = (s32) (temp_a3 | 0x40);
        sceKernelSendMbx(arg0->unk0->unk4, (u8 *)var_v1 + 0x4D0);
        var_v1 = arg0->unk4;
    }
    var_v1->unk4E8 = 0;
    return 0;
}

s32 func_00003B58(struct Unk_func_00003B58_0 *arg0) {
    s32 temp_a3;
    struct Unk_func_00003B58_var_v1 *var_v1;

    var_v1 = arg0->unk4;
    temp_a3 = var_v1->unk4F0;
    if (!(temp_a3 & 0x80)) {
        var_v1->unk4F0 = (s32) (temp_a3 | 0x80);
        sceKernelSendMbx(arg0->unk0->unk4, (u8 *)var_v1 + 0x4B8);
        var_v1 = arg0->unk4;
    }
    var_v1->unk4E4 = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
void func_00003BB0(AuthCtx *ctx, Peer *peer)
{
	if (peer == NULL)
		return;
	cancelAlarm(&peer->alarm[2]);
	cancelAlarm(&peer->alarm[0]);
	cancelAlarm(&peer->alarm[1]);
	cancelAlarm((int *)&peer->unk4E0);
	if (peer->next != NULL)
		peer->next->prev = peer->prev;
	else
		ctx->last = peer->prev;
	*peer->prev = peer->next;
	ctx->npeers--;
	sceNetFreeInternal(peer);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003BB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003664);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003E34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003BC8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003A04);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003C94);
#endif

#if FW_VERSION < 201
Peer *func_00003E04(AuthCtx *ctx, const unsigned char *mac)
{
	Peer *p;

	for (p = ctx->first; p; p = p->next)
		if (memcmp(p->sa.mac.data, mac, 6) == 0)
			break;
	return p;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003E04);
#endif

#if FW_VERSION < 201
void func_00003E5C(AuthCtx *ctx, Peer *peer, int state)
{
	sceKernelWaitSema(D_00004600, 1, 0);
	if (peer->state != 4 && state == 4)
		func_00001690(&peer->sa);
	if (peer->state == 4 && state != 4)
		func_00001770(&peer->sa);
	sceKernelSignalSema(D_00004600, 1);
	peer->state = state;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003E5C);
#endif

#if FW_VERSION < 303
void func_000039D4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}
#else
void func_00003F24(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}
#endif

#if FW_VERSION < 152
int func_00003F2C(void)
{
	D_00003FE0 = sceKernelCreateSema("SceNetAdhocAuthLock", 0, 1, 1, 0);
	if (D_00003FE0 < 0)
		return D_00003FE0;
	D_00003FE4 = -1;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003F2C);
#endif

#if FW_VERSION < 201
void func_00003F80(void)
{
    if (D_00003FE0 > 0)
        sceKernelDeleteSema(D_00003FE0);
    D_00003FE0 = -1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003F80);
#endif

#if FW_VERSION < 303
s32 func_00003FBC(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelGetThreadId();
    var_v1 = 0;
    if (temp_v0 != D_00003FE4) {
        sceKernelWaitSema(D_00003FE0, 1, NULL);
        D_00003FE4 = temp_v0;
        var_v1 = 1;
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003FBC);
#endif

#if FW_VERSION < 303
void func_00003AC8(s32 arg0) {
    if (arg0 == 0) {

    } else {
        D_00003FE4 = -1;
        sceKernelSignalSema(D_00003FE0, 1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
void func_00003DA0(void) {
    if (D_00003FE0 >= 0) {
        sceKernelSignalSema(D_00003FE0, 1);
    }
}
#endif

#if FW_VERSION == 152
void func_00003DA0(void) {
    if (D_00003FE0 > 0) {
        sceKernelSignalSema(D_00003FE0, 1);
    }
}
#endif

#if FW_VERSION >= 303
void func_00004028(s32 arg0) {
    if (arg0 == 0) {

    } else {
        D_00004608 = -1;
        sceKernelSignalSema(D_00004604, 1);
    }
}

void func_00004064(void) {
    if (D_00004604 >= 0) {
        sceKernelSignalSema(D_00004604, 1);
    }
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00004078);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000040C0);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000439C);
#endif

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
