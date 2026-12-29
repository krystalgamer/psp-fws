/* compiler[340]: 1.9.2 */
/* cflags[340]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "k1_buf.h"
#include "pspnet_adhoc_auth_decls.h"
#include "pspnet_adhoc_auth_tony.h"

#if FW_VERSION == 152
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
	ret = func_00001578();
	if (ret < 0)
		goto err2;
	ret = sceNetIfhandle_driver_0542835F(func_00000000, func_0000025C, func_000014AC);
	if (ret < 0)
		goto err3;
	D_00003FF0 = 1;
	K1_RESTORE(oldk1);
	return 0;
err3:
	func_000015AC();
err2:
	func_000011F8();
err1:
	func_00001290();
end:
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000025C(struct mbuf *m) {
    struct sa *sa;

    if (m->m_flags & 0x100) {
        if (sceMemab_driver_F1D2B9B0(m->m_data + 0x30, m->m_pkthdr.len - 0x30, m->m_data + 0x10, 1) >= 0)
            goto ok;
        goto err;
    }
    if (m->m_flags & 0x200)
        goto err;
    sceKernelWaitSema(D_00004600, 1, NULL);
    sa = func_00001848(m->m_data);
    if (sa != NULL && sceMemab_driver_E6D3ACE2(sa, m->m_data + 0x30, m->m_pkthdr.len - 0x30, m->m_data + 0x10, 1) >= 0) {
        sceKernelSignalSema(D_00004600, 1);
        return 0;
    }
    sceKernelSignalSema(D_00004600, 1);
err:
    return -1;
ok:
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000025C);
#endif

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

#if FW_VERSION == 152
s32 module_reboot_before(void) {
    u32 oldK1;

    func_00003DA0();
    oldK1 = shiftK1();
    if (D_00003FF0 > 0) {
        sceNetIfhandle_driver_773FC77C();
        func_000015AC();
        func_000011F8();
        func_00001290();
        D_00003FF0 = 0;
    }
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 102 && FW_VERSION < 201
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
	ctx->mbx = sceKernelCreateMbx("SceNetAdhocAuth", ADHOC_AUTH_SYNC_ATTR, 0);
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_start);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_stop);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int sceNetAdhocAuth_driver_6CE209A3(void)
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
	if (D_00004614->unk0 != 1)
		goto end;
	s = sceKernelCpuSuspendIntr();
	if (D_00004614->alarm > 0) {
		sceKernelCancelAlarm(D_00004614->alarm);
		D_00004614->alarm = 0;
	}
	sceKernelCpuResumeIntr(s);
	for (p = D_00004614->first; p; p = p->next) {
		if (p->state != 4)
			continue;
		{
			int s1 = sceKernelCpuSuspendIntr();
			if (p->alarm[PEER_TIMER_TIMEOUT] > 0) {
				sceKernelCancelAlarm(p->alarm[PEER_TIMER_TIMEOUT]);
				p->alarm[PEER_TIMER_TIMEOUT] = 0;
			}
			sceKernelCpuResumeIntr(s1);
		}
		{
			int s2 = sceKernelCpuSuspendIntr();
			if (p->alarm[PEER_TIMER_KEEPALIVE] > 0) {
				sceKernelCancelAlarm(p->alarm[PEER_TIMER_KEEPALIVE]);
				p->alarm[PEER_TIMER_KEEPALIVE] = 0;
			}
			sceKernelCpuResumeIntr(s2);
		}
	}
	func_000039D4((int *)D_00004614, 2);
end:
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_6CE209A3);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
		if (p->alarm[PEER_TIMER_TIMEOUT] > 0) {
			sceKernelCancelAlarm(p->alarm[PEER_TIMER_TIMEOUT]);
			p->alarm[PEER_TIMER_TIMEOUT] = 0;
		}
		p->alarm[PEER_TIMER_TIMEOUT] = sceKernelSetAlarm(D_00004614->unkE8, func_000035C4, &p->arg[PEER_TIMER_TIMEOUT]);
		sceKernelCpuResumeIntr(s);
		s = sceKernelCpuSuspendIntr();
		if (p->alarm[PEER_TIMER_KEEPALIVE] > 0) {
			sceKernelCancelAlarm(p->alarm[PEER_TIMER_KEEPALIVE]);
			p->alarm[PEER_TIMER_KEEPALIVE] = 0;
		}
		p->alarm[PEER_TIMER_KEEPALIVE] = sceKernelSetAlarm(D_00004614->unkE4, func_0000361C, &p->arg[PEER_TIMER_KEEPALIVE]);
		sceKernelCpuResumeIntr(s);
	}
	func_000039D4((int *)D_00004614, 1);
end:
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_2AD8C677);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_get_peer_list);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_CF4D9BED);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_get_addr_by_name);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", _sce_pspnet_adhoc_prp_get_name_by_addr);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000014AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 303
s32 func_000011F0(void) {
    return 0;
}

s32 func_000011F8(void) {
    return _sce_pspnet_adhoc_prp_stop();
}
#endif

#if FW_VERSION >= 303
s32 func_0000158C(void) {
    return __builtin_allegrex_min(func_00003F2C(), 0);
}

void func_000015B0(void) {
    _sce_pspnet_adhoc_prp_stop();
    func_00003F80();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
	ret = sceKernelCreateSema(s0, ADHOC_AUTH_SYNC_ATTR, 1, 1, 0);
	if (ret < 0)
		return ret;
	D_00004600 = ret;
	return 0;
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001690);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001770);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
struct sa *func_00001848(const unsigned char *mac)
{
	struct sa *p;

	for (p = D_00004704[mac[5] & 0xF].first; p; p = p->next)
		if (memcmp(p->mac.data, mac, 6) == 0)
			break;
	return p;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001848);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 303
s32 func_00001578(void) {
    D_00004498 = 0;
    memset(D_0000449C, 0, sizeof(D_0000449C));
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

#if FW_VERSION == 152
s32 sceNetAdhocAuth_driver_72AAC6D3(u32 len, const void *key) {
    u32 oldK1 = shiftK1();

    if (len != 0 && key == NULL) {
        goto end;
    }
    if (!k1DynBufOk(key, len)) {
        goto end;
    }
    if (len > sizeof(D_0000449C)) {
        goto end;
    }
    D_00004498 = len;
    memset(D_0000449C, 0, sizeof(D_0000449C));
    if (len != 0) {
        memcpy(D_0000449C, key, len);
    }
end:
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_72AAC6D3);
#endif

#if FW_VERSION == 152
s32 sceNetAdhocAuth_driver_312BD812(void *key) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (key == NULL || !k1StaBufOk(key, 0x10)) {
        ret = 0x80410687;
    } else {
        ret = sceAdhocBBGMCreateSessionKey(key);
        if (ret < 0) {
            ret = 0x80410688;
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_312BD812);
#endif

#if FW_VERSION == 152
s32 sceNetAdhocAuth_driver_AAB06250(void *buf, u32 len) {
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if (buf == NULL || !k1DynBufOk(buf, len)) {
        ret = 0x80410687;
    } else if (D_00004498 != 0) {
        ret = sceAdhocBBGMEncrypt(D_0000449C, buf, len);
        if (ret < 0) {
            ret = 0x80410688;
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_AAB06250);
#endif

#if FW_VERSION == 152
s32 sceNetAdhocAuth_driver_015A8A64(void *buf, u32 len) {
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if (buf == NULL || !k1DynBufOk(buf, len)) {
        ret = 0x80410687;
    } else if (D_00004498 != 0) {
        ret = sceAdhocBBGMDecrypt(D_0000449C, buf, len);
        if (ret < 0) {
            ret = 0x80410688;
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", sceNetAdhocAuth_driver_015A8A64);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001B78);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int func_00001B84(unsigned int args, void *argp)
{
	AuthCtx *ctx = *(AuthCtx **)argp;
	struct authmsg *msg;
	int s;

	while (sceKernelReceiveMbx(ctx->mbx, (void **)&msg, NULL) >= 0) {
		Peer *peer = msg->peer;

		switch (msg->type) {
		case 0:
			s = sceKernelCpuSuspendIntr();
			ctx->flags &= ~1;
			sceKernelCpuResumeIntr(s);
			func_00001CE4(ctx);
			break;
		case 3:
			s = sceKernelCpuSuspendIntr();
			ctx->flags &= ~2;
			sceKernelCpuResumeIntr(s);
			func_0000203C(ctx);
			break;
		case 1:
			s = sceKernelCpuSuspendIntr();
			peer->flags &= ~0x10;
			sceKernelCpuResumeIntr(s);
			func_0000178C(ctx, peer);
			break;
		case 4:
			s = sceKernelCpuSuspendIntr();
			peer->flags &= ~0x80;
			sceKernelCpuResumeIntr(s);
			func_000021D8(ctx, peer);
			break;
		case 5:
			s = sceKernelCpuSuspendIntr();
			peer->flags &= ~0x40;
			sceKernelCpuResumeIntr(s);
			func_00001FE8(ctx, peer);
			break;
		case 6:
			func_00002520(ctx);
			return 0;
		}
	}
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001B84);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001CE4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
const unsigned char D_0000459C[4] = { 0x88, 0xC8, 0x00, 0x00 };
const unsigned char D_000045A0[4] = { 0x00, 0x01, 0x00, 0x00 };

void func_0000178C(AuthCtx *ctx, Peer *peer)
{
    int locked;
    struct mbuf *m;
    int s;

    locked = func_00003FBC();
    if (peer == NULL)
        goto out;
    if (peer->state != 1 && peer->state != 2 && peer->state != 3)
        goto out;
    if (peer->retryCount >= (u32)ctx->unkE0 || ctx->unk0 == 2) {
        func_00003E5C(ctx, peer, 0);
        func_00003BB0(ctx, peer);
        goto out;
    }
    if (peer->state == 1) {
        m = func_0000268C(ctx, 3, &peer->unk15C);
        if (m != NULL) {
            send_pkt(ctx, m, peer->sa.mac.data);
        }
    } else if (peer->state == 2) {
        m = func_0000268C(ctx, 5, &peer->unk38C);
        if (m != NULL) {
            send_pkt(ctx, m, peer->sa.mac.data);
        }
    }
    peer->retryCount++;
    s = sceKernelCpuSuspendIntr();
    if (peer->alarm[PEER_TIMER_RETRY] > 0) {
        sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
        peer->alarm[PEER_TIMER_RETRY] = 0;
    }
    peer->alarm[PEER_TIMER_RETRY] = sceKernelSetAlarm((u32)ctx->unkDC, func_00003514, &peer->arg[PEER_TIMER_RETRY]);
    sceKernelCpuResumeIntr(s);
out:
    func_00003AC8(locked);
}
#endif


#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001A80);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001DD8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000203C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000021D8(AuthCtx *ctx, Peer *peer)
{
	int locked;
	struct mbuf *m;
	int s;

	locked = func_00003FBC();
	if (peer != NULL && peer->state == 4 && ctx->unk0 != 2) {
		char hdr[0x20] = {0};
		unsigned int data[4];

		data[0] = htonl(++peer->seq);
		data[1] = 0;
		data[2] = 0;
		data[3] = 0;
		if (sceMemab_driver_E6D3ACE2(&peer->sa, data, 0x10, hdr, 1) < 0)
#if FW_VERSION < 152
			goto out;
#else
			goto next;
#endif
		m = func_0000268C(ctx, 8, hdr);
		if (m)
			send_pkt(ctx, m, peer->sa.mac.data);
#if FW_VERSION >= 152
next:
#endif
		s = sceKernelCpuSuspendIntr();
		if (peer->alarm[PEER_TIMER_KEEPALIVE] > 0) {
			sceKernelCancelAlarm(peer->alarm[PEER_TIMER_KEEPALIVE]);
			peer->alarm[PEER_TIMER_KEEPALIVE] = 0;
		}
		peer->alarm[PEER_TIMER_KEEPALIVE] = sceKernelSetAlarm(ctx->unkE4, func_0000361C, &peer->arg[PEER_TIMER_KEEPALIVE]);
		sceKernelCpuResumeIntr(s);
	}
out:
	func_00003AC8(locked);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000021D8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00001FE8(AuthCtx *ctx, Peer *peer)
{
	int locked;
	struct mbuf *m;
	char hdr[0x20];

	locked = func_00003FBC();
	if (peer != NULL && ctx->unk0 != 2) {
		if (sceMemab_driver_E6D3ACE2(&peer->sa, NULL, 0, hdr, 0) < 0)
#if FW_VERSION < 152
			goto out;
#else
			goto next;
#endif
		m = func_0000268C(ctx, 7, hdr);
		if (m != NULL)
			send_pkt(ctx, m, peer->sa.mac.data);
#if FW_VERSION >= 152
next:
#endif
		func_00003E5C(ctx, peer, 0);
		func_00003BB0(ctx, peer);
	}
out:
	func_00003AC8(locked);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00001FE8);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000023B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002520(AuthCtx *ctx)
{
	int locked;
	struct mbuf *m;
	char hdr[0x20];
	Peer *peer;

	locked = func_00003FBC();
	if (sceMemab_driver_F1D2B9B0(NULL, 0, hdr, 0) < 0)
#if FW_VERSION < 152
		goto out;
#else
		goto next;
#endif
	m = func_0000268C(ctx, 7, hdr);
	if (m != NULL) {
		m->m_flags |= 0x100;
		send_pkt(ctx, m, D_00003F80);
	}
#if FW_VERSION >= 152
next:
#endif
	while ((peer = ctx->first) != NULL) {
		func_00003E5C(ctx, peer, 0);
		func_00003BB0(ctx, peer);
	}
out:
	func_00003AC8(locked);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002520);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002700);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
struct mbuf *func_0000268C(AuthCtx *ctx, unsigned char type, const void *data)
{
	struct mbuf *m;
	unsigned short len;
	char *p;

	len = D_000045AC[type];
	MGETHDR(m, M_DONTWAIT, MT_DATA);
	if (m == NULL)
		return NULL;
	if (len + 0x14 > MHLEN) {
		MCLGET(m, M_DONTWAIT);
		if ((m->m_flags & M_EXT) == 0) {
			sceNetMFree(m);
			return NULL;
		}
	}
	m->m_len = len + 0x14;
	if (data != NULL)
		memcpy(m->m_data + 0x14, data, len);
	p = m->m_data;
	p[0x10] = 1;
	p[0x11] = type;
	len = htons(len);
	memcpy(p + 0x12, &len, 2);
	m->m_pkthdr.rcvif = NULL;
	m->m_pkthdr.len = m->m_len;
	return m;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_0000268C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_0000459C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000045A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000044C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_00003F80);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000045A4);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_auth", D_000045AC);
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

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002694(AuthCtx *ctx, Peer *peer, char *pkt)
{
	AuthBuf buf;
	struct mbuf *m;
	int s;

	if (ctx->unk0 != 1)
		return;
	if (ctx->npeers >= ctx->unkA8)
		return;
	if (peer != NULL)
		return;
	peer = sceNetMallocInternal(sizeof(Peer));
	if (peer == NULL)
		return;
	func_00003674(ctx, peer, pkt + 6, pkt + 0x14);
	if (sceAdhocBBAuth1(&peer->sa, &buf) < 0) {
		func_00003BB0(ctx, peer);
		return;
	}
	buf.key = ctx->key;
	m = func_0000268C(ctx, 3, &buf);
	peer->unk15C = buf;
	if (m != NULL) {
		send_pkt(ctx, m, peer->sa.mac.data);
	}
	peer->retryCount = 0;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[PEER_TIMER_RETRY] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
		peer->alarm[PEER_TIMER_RETRY] = 0;
	}
	peer->alarm[PEER_TIMER_RETRY] = sceKernelSetAlarm(ctx->unkDC, func_00003514, &peer->arg[PEER_TIMER_RETRY]);
	sceKernelCpuResumeIntr(s);
	func_00003E5C(ctx, peer, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* order of the own and the peer address */
static inline int addrCmp(AuthCtx *ctx, Peer *peer)
{
	int i;

	for (i = 0; i < 6; i++) {
		if (ctx->mac.data[i] < peer->sa.mac.data[i])
			return -1;
		if (ctx->mac.data[i] > peer->sa.mac.data[i])
			return 1;
	}
	return 0;
}

void func_00002934(AuthCtx *ctx, Peer *peer, char *pkt)
{
	SaKey key;
	AuthBuf3 buf3;
	struct mbuf *m;
	int s;

	if (ctx->unk0 != 1)
		return;
	if (ctx->npeers >= ctx->unkA8)
		return;
	if (sceAdhocBBAuth2(&key, pkt + 0x14, &buf3) < 0)
		return;
	if (peer == NULL) {
		peer = sceNetMallocInternal(sizeof(Peer));
		if (peer == NULL)
			return;
		func_00003674(ctx, peer, pkt + 6, pkt + 0xB4);
	} else {
		if ((peer->state == 3 && memcmp(&peer->unk15C, pkt + 0x14, sizeof(AuthBuf)) != 0)
		    || (peer->state == 1 && addrCmp(ctx, peer) > 0) || peer->state == 2) {
			s = sceKernelCpuSuspendIntr();
			if (peer->alarm[PEER_TIMER_RETRY] > 0) {
				sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
				peer->alarm[PEER_TIMER_RETRY] = 0;
			}
			sceKernelCpuResumeIntr(s);
			func_00003E5C(ctx, peer, 0);
		} else if (peer->state == 4) {
			s = sceKernelCpuSuspendIntr();
			if (peer->alarm[PEER_TIMER_TIMEOUT] > 0) {
				sceKernelCancelAlarm(peer->alarm[PEER_TIMER_TIMEOUT]);
				peer->alarm[PEER_TIMER_TIMEOUT] = 0;
			}
			sceKernelCpuResumeIntr(s);
			s = sceKernelCpuSuspendIntr();
			if (peer->alarm[PEER_TIMER_KEEPALIVE] > 0) {
				sceKernelCancelAlarm(peer->alarm[PEER_TIMER_KEEPALIVE]);
				peer->alarm[PEER_TIMER_KEEPALIVE] = 0;
			}
			sceKernelCpuResumeIntr(s);
			func_00003E5C(ctx, peer, 0);
		}
#if FW_VERSION >= 152
		memcpy(&peer->key, pkt + 0xB4, sizeof(AuthKey));
#endif
	}
	if (peer->state == 0) {
		peer->sa.key = key;
		m = func_0000268C(ctx, 4, &buf3);
		if (m != NULL) {
			send_pkt(ctx, m, peer->sa.mac.data);
		}
		peer->retryCount = 0;
		s = sceKernelCpuSuspendIntr();
		if (peer->alarm[PEER_TIMER_RETRY] > 0) {
			sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
			peer->alarm[PEER_TIMER_RETRY] = 0;
		}
		peer->alarm[PEER_TIMER_RETRY] = sceKernelSetAlarm(ctx->unkDC, func_00003514, &peer->arg[PEER_TIMER_RETRY]);
		sceKernelCpuResumeIntr(s);
		memcpy(&peer->unk15C, pkt + 0x14, sizeof(AuthBuf));
		peer->unk27C = buf3;
		func_00003E5C(ctx, peer, 3);
	} else if (peer->state == 3) {
		m = func_0000268C(ctx, 4, &peer->unk27C);
		if (m != NULL) {
			send_pkt(ctx, m, peer->sa.mac.data);
		}
		peer->retryCount = 0;
		s = sceKernelCpuSuspendIntr();
		if (peer->alarm[PEER_TIMER_RETRY] > 0) {
			sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
			peer->alarm[PEER_TIMER_RETRY] = 0;
		}
		peer->alarm[PEER_TIMER_RETRY] = sceKernelSetAlarm(ctx->unkDC, func_00003514, &peer->arg[PEER_TIMER_RETRY]);
		sceKernelCpuResumeIntr(s);
	}
}
#endif

#if FW_VERSION >= 303 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002A58);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00002CFC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000032C4(AuthCtx *ctx, Peer *peer, char *pkt)
{
	SaKey key;
	AuthBuf2 buf2;
	struct mbuf *m;
	int s;
	int s2;

	if (ctx->unk0 != 1)
		return;
	if (peer == NULL)
		return;
	if (peer->state != 1)
		return;
	key = peer->sa.key;
	if (sceAdhocBBAuth3(&key, pkt + 0x14, &buf2) < 0)
		return;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[PEER_TIMER_RETRY] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
		peer->alarm[PEER_TIMER_RETRY] = 0;
	}
	sceKernelCpuResumeIntr(s);
	peer->sa.key = key;
	m = func_0000268C(ctx, 5, &buf2);
	peer->unk38C = buf2;
	if (m != NULL) {
		send_pkt(ctx, m, peer->sa.mac.data);
	}
	peer->retryCount = 0;
	s2 = sceKernelCpuSuspendIntr();
	if (peer->alarm[PEER_TIMER_RETRY] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
		peer->alarm[PEER_TIMER_RETRY] = 0;
	}
	peer->alarm[PEER_TIMER_RETRY] = sceKernelSetAlarm(ctx->unkDC, func_00003514, &peer->arg[PEER_TIMER_RETRY]);
	sceKernelCpuResumeIntr(s2);
	func_00003E5C(ctx, peer, 2);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000032C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00003540(AuthCtx *ctx, Peer *peer, char *pkt)
{
	SaKey key;
	char buf4[0x60];
	struct mbuf *m;
	int s;
	int s2;

	if (ctx->unk0 != 1)
		return;
	if (peer == NULL)
		return;
	if (peer->state != 3)
		return;
	key = peer->sa.key;
	if (sceAdhocBBAuth4(&key, pkt + 0x14, buf4) < 0)
		return;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[PEER_TIMER_RETRY] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
		peer->alarm[PEER_TIMER_RETRY] = 0;
	}
	sceKernelCpuResumeIntr(s);
	peer->sa.key = key;
	m = func_0000268C(ctx, 6, buf4);
	peer->seq = 0;
	peer->rxSeq = 0;
	if (m != NULL) {
		send_pkt(ctx, m, peer->sa.mac.data);
	}
	s2 = sceKernelCpuSuspendIntr();
	if (peer->alarm[PEER_TIMER_TIMEOUT] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_TIMEOUT]);
		peer->alarm[PEER_TIMER_TIMEOUT] = 0;
	}
	peer->alarm[PEER_TIMER_TIMEOUT] = sceKernelSetAlarm(ctx->unkE8, func_000035C4, &peer->arg[PEER_TIMER_TIMEOUT]);
	sceKernelCpuResumeIntr(s2);
	s2 = sceKernelCpuSuspendIntr();
	if (peer->alarm[PEER_TIMER_KEEPALIVE] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_KEEPALIVE]);
		peer->alarm[PEER_TIMER_KEEPALIVE] = 0;
	}
	peer->alarm[PEER_TIMER_KEEPALIVE] = sceKernelSetAlarm(ctx->unkE4, func_0000361C, &peer->arg[PEER_TIMER_KEEPALIVE]);
	sceKernelCpuResumeIntr(s2);
	func_00003E5C(ctx, peer, 4);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003540);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
	if (peer->alarm[PEER_TIMER_RETRY] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_RETRY]);
		peer->alarm[PEER_TIMER_RETRY] = 0;
	}
	sceKernelCpuResumeIntr(s);
	peer->sa.key = key;
	peer->seq = 0;
	peer->rxSeq = 0;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[PEER_TIMER_TIMEOUT] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_TIMEOUT]);
		peer->alarm[PEER_TIMER_TIMEOUT] = 0;
	}
	peer->alarm[PEER_TIMER_TIMEOUT] = sceKernelSetAlarm(ctx->unkE8, func_000035C4, &peer->arg[PEER_TIMER_TIMEOUT]);
	sceKernelCpuResumeIntr(s);
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[PEER_TIMER_KEEPALIVE] > 0) {
		sceKernelCancelAlarm(peer->alarm[PEER_TIMER_KEEPALIVE]);
		peer->alarm[PEER_TIMER_KEEPALIVE] = 0;
	}
	peer->alarm[PEER_TIMER_KEEPALIVE] = sceKernelSetAlarm(ctx->unkE4, func_0000361C, &peer->arg[PEER_TIMER_KEEPALIVE]);
	sceKernelCpuResumeIntr(s);
	func_00003E5C(ctx, peer, 4);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_000037C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
	if (peer->rxSeq < seq) {
		peer->rxSeq = seq;
		intr = sceKernelCpuSuspendIntr();
		if (peer->alarm[PEER_TIMER_TIMEOUT] > 0) {
			sceKernelCancelAlarm(peer->alarm[PEER_TIMER_TIMEOUT]);
			peer->alarm[PEER_TIMER_TIMEOUT] = 0;
		}
		peer->alarm[PEER_TIMER_TIMEOUT] = sceKernelSetAlarm(ctx->unkE8, func_000035C4, &peer->arg[PEER_TIMER_TIMEOUT]);
		sceKernelCpuResumeIntr(intr);
	}
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003970);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 303
s32 func_000034C0(void **arg0) {
    s32 temp_a3;
    AuthAlarmCtx *var_v1;

    var_v1 = (AuthAlarmCtx *) *arg0;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 2)) {
        var_v1->flags = (s32) (temp_a3 | 2);
        sceKernelSendMbx(var_v1->mbx, (u8 *)var_v1 + 0xCC);
        var_v1 = (AuthAlarmCtx *) *arg0;
    }
    var_v1->alarm = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
s32 func_00003514(AuthAlarmArg *arg0) {
    s32 temp_a3;
    AuthAlarmPeer *var_v1;

    var_v1 = (AuthAlarmPeer *) arg0->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x10)) {
        var_v1->flags = (s32) (temp_a3 | 0x10);
        sceKernelSendMbx(arg0->ctx->mbx, (u8 *)var_v1 + 0x4A0);
        var_v1 = (AuthAlarmPeer *) arg0->peer;
    }
    var_v1->alarm0 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00003514(AuthAlarmArg *arg0) {
    s32 temp_a3;
    AuthAlarmPeer *var_v1;

    var_v1 = (AuthAlarmPeer *) arg0->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x10)) {
        var_v1->flags = (s32) (temp_a3 | 0x10);
        sceKernelSendMbx(arg0->ctx->mbx, (u8 *)var_v1 + 0x494);
        var_v1 = (AuthAlarmPeer *) arg0->peer;
    }
    var_v1->alarm0 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
s32 func_000035C4(AuthAlarmArg *arg0) {
    s32 temp_a3;
    AuthAlarmPeer *var_v1;

    var_v1 = (AuthAlarmPeer *) arg0->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x40)) {
        var_v1->flags = (s32) (temp_a3 | 0x40);
        sceKernelSendMbx(arg0->ctx->mbx, (u8 *)var_v1 + 0x4D0);
        var_v1 = (AuthAlarmPeer *) arg0->peer;
    }
    var_v1->alarm2 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000035C4(AuthAlarmArg *arg0) {
    s32 temp_a3;
    AuthAlarmPeer *var_v1;

    var_v1 = (AuthAlarmPeer *) arg0->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x40)) {
        var_v1->flags = (s32) (temp_a3 | 0x40);
        sceKernelSendMbx(arg0->ctx->mbx, (u8 *)var_v1 + 0x4C4);
        var_v1 = (AuthAlarmPeer *) arg0->peer;
    }
    var_v1->alarm2 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
s32 func_0000361C(AuthAlarmArg *arg0) {
    s32 temp_a3;
    AuthAlarmPeer *var_v1;

    var_v1 = (AuthAlarmPeer *) arg0->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x80)) {
        var_v1->flags = (s32) (temp_a3 | 0x80);
        sceKernelSendMbx(arg0->ctx->mbx, (u8 *)var_v1 + 0x4B8);
        var_v1 = (AuthAlarmPeer *) arg0->peer;
    }
    var_v1->alarm1 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000361C(AuthAlarmArg *arg0) {
    s32 temp_a3;
    AuthAlarmPeer *var_v1;

    var_v1 = (AuthAlarmPeer *) arg0->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x80)) {
        var_v1->flags = (s32) (temp_a3 | 0x80);
        sceKernelSendMbx(arg0->ctx->mbx, (u8 *)var_v1 + 0x4AC);
        var_v1 = (AuthAlarmPeer *) arg0->peer;
    }
    var_v1->alarm1 = 0;
    return 0;
}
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

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00003BB0(AuthCtx *ctx, Peer *peer)
{
	if (peer == NULL)
		return;
	cancelAlarm(&peer->alarm[PEER_TIMER_KEEPALIVE]);
	cancelAlarm(&peer->alarm[PEER_TIMER_RETRY]);
	cancelAlarm(&peer->alarm[PEER_TIMER_TIMEOUT]);
	if (peer->next != NULL)
		peer->next->prev = peer->prev;
	else
		ctx->last = peer->prev;
	*peer->prev = peer->next;
	ctx->npeers--;
	sceNetFreeInternal(peer);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003BB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
void func_00003674(AuthCtx *ctx, Peer *peer, const unsigned char *mac, const unsigned char *key)
{
	memset(peer, 0, sizeof(Peer));
	peer->sa.mac = *(const EtherAddr *)mac;
	memcpy(&peer->key, key, sizeof(AuthKey));

	peer->arg[PEER_TIMER_RETRY].peer = peer;
	peer->arg[PEER_TIMER_RETRY].msg.peer = peer;
	peer->arg[PEER_TIMER_KEEPALIVE].peer = peer;
	peer->arg[PEER_TIMER_KEEPALIVE].msg.peer = peer;
	peer->arg[PEER_TIMER_TIMEOUT].peer = peer;
	peer->arg[PEER_TIMER_TIMEOUT].msg.peer = peer;
	peer->arg[PEER_TIMER_RETRY].msg.type = 1;
	peer->arg[PEER_TIMER_KEEPALIVE].msg.type = 4;
	peer->arg[PEER_TIMER_TIMEOUT].msg.type = 5;
	peer->state = 0;
	peer->arg[PEER_TIMER_RETRY].ctx = ctx;
	peer->arg[PEER_TIMER_KEEPALIVE].ctx = ctx;
	peer->arg[PEER_TIMER_TIMEOUT].ctx = ctx;
	peer->next = NULL;
	peer->prev = ctx->last;
	*ctx->last = peer;
	ctx->last = &peer->next;
	ctx->npeers++;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003E34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003BC8);
#endif

#if FW_VERSION == 152
void func_00003674(AuthCtx *ctx, Peer *peer, const unsigned char *mac, const unsigned char *key)
{
	memset(peer, 0, sizeof(Peer));
	peer->sa.mac = *(const EtherAddr *)mac;
	memcpy(&peer->key, key, sizeof(AuthKey));

	peer->arg[PEER_TIMER_RETRY].peer = peer;
	peer->arg[PEER_TIMER_RETRY].msg.peer = peer;
	peer->arg[PEER_TIMER_KEEPALIVE].peer = peer;
	peer->arg[PEER_TIMER_KEEPALIVE].msg.peer = peer;
	peer->arg[PEER_TIMER_TIMEOUT].peer = peer;
	peer->arg[PEER_TIMER_TIMEOUT].msg.peer = peer;
	peer->arg[PEER_TIMER_RETRY].msg.type = 1;
	peer->arg[PEER_TIMER_KEEPALIVE].msg.type = 4;
	peer->arg[PEER_TIMER_TIMEOUT].msg.type = 5;
	peer->state = 0;
	peer->arg[PEER_TIMER_RETRY].ctx = ctx;
	peer->arg[PEER_TIMER_KEEPALIVE].ctx = ctx;
	peer->arg[PEER_TIMER_TIMEOUT].ctx = ctx;
	peer->next = NULL;
	peer->prev = ctx->last;
	*ctx->last = peer;
	ctx->last = &peer->next;
	ctx->npeers++;
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003C94);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
Peer *func_00003E04(AuthCtx *ctx, const unsigned char *mac)
{
	Peer *p;

	for (p = ctx->first; p; p = p->next)
		if (memcmp(p->sa.mac.data, mac, 6) == 0)
			break;
	return p;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003E04);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003E5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 303
void func_000039D4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}
#endif

#if FW_VERSION >= 303
void func_00003F24(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int func_00003F2C(void)
{
	D_00003FE0 = sceKernelCreateSema("SceNetAdhocAuthLock", ADHOC_AUTH_SYNC_ATTR, 1, 1, 0);
	if (D_00003FE0 < 0)
		return D_00003FE0;
	D_00003FE4 = -1;
	return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003F2C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00003F80(void)
{
    if (D_00003FE0 > 0)
        sceKernelDeleteSema(D_00003FE0);
    D_00003FE0 = -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003F80);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 303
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
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/pspnet_adhoc_auth", func_00003FBC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 303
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

#if FW_VERSION >= 102
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif
