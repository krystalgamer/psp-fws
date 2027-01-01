/* compiler[282-352]: 1.9.2 */
/* 2.01-2.60 are 1.8.4 objects, but cc1-1.8.3 moves ptpConnectWait()'s (nonblock & 1) out of the loop */
/* compiler[201,250,260]: 1.7.1 */
/* cflags[271-352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_adhoc_decls.h"

#if FW_VERSION < 282
s32 sceNetAdhocInit(void) {
    s32 s;
    s32 ret;

#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7F0)
        return 0x80410005;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
#else
    s = _sce_pspnet_spllock();
#endif
    ret = 0x80410713;
    if (g_adhocInit > 0)
        goto end;
#if FW_VERSION >= 201
    sceNetMemset(&g_adhocIntrq, 0, sizeof(g_adhocIntrq));
    g_adhocIntrq.ifq_maxlen = 50;
#else
    g_adhocIntrq.ifq_maxlen = 50;
    g_adhocIntrq.ifq_len = 0;
    g_adhocIntrq.ifq_head = NULL;
    g_adhocIntrq.ifq_drops = 0;
    g_adhocIntrq.ifq_tail = NULL;
#endif
    ret = adhocDescInit();
    if (ret < 0)
        goto end;
    ret = pdpInit();
    if (ret < 0)
        goto err1;
    ret = ptpInit();
    if (ret < 0)
        goto err2;
    ret = _sce_pspnet_start_of_adhoc_module_in_netintr(adhocNetIntr, adhocIfWakeup);
    if (ret < 0)
        goto err3;
    ret = _sce_pspnet_start_of_adhoc_module_in_if_ethersubr_core(adhocGetIntrq);
    if (ret < 0)
        goto err4;
    if (gameModeInit() < 0)
        goto err5;
    g_adhocInit = 1;
    _sce_pspnet_splunlock(s);
    return 0;

err5:
    _sce_pspnet_stop_of_adhoc_module_in_if_ethersubr_core();
err4:
    _sce_pspnet_stop_of_adhoc_module_in_netintr();
err3:
    ptpTerm();
err2:
    pdpTerm();
err1:
    adhocDescTerm();
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#else
s32 sceNetAdhocInit(void) {
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7F0)
        return 0x80410005;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410713;
    if (g_adhocInit > 0)
        goto end;
    sceNetMemset(&g_adhocIntrq, 0, sizeof(g_adhocIntrq));
    g_adhocIntrq.ifq_maxlen = 50;
    ret = adhocDescInit();
    if (ret < 0)
        goto end;
    ret = pdpInit();
    if (ret < 0)
        goto err1;
    ret = ptpInit();
    if (ret < 0)
        goto err2;
    ret = _sce_pspnet_start_of_adhoc_module_in_netintr(adhocNetIntr, func_00000490);
    if (ret < 0)
        goto err3;
    ret = _sce_pspnet_start_of_adhoc_module_in_if_ethersubr_core(adhocGetIntrq);
    if (ret < 0)
        goto err4;
    if (func_00006F68() < 0)
        goto err5;
    g_adhocInit = 1;
    _sce_pspnet_splunlock(s);
    return 0;

err5:
    _sce_pspnet_stop_of_adhoc_module_in_if_ethersubr_core();
err4:
    _sce_pspnet_stop_of_adhoc_module_in_netintr();
err3:
    ptpTerm();
err2:
    pdpTerm();
err1:
    adhocDescTerm();
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

s32 sceNetAdhocTerm(void) {
    s32 s;
    s32 ret;
    struct mbuf *m;

    ret = 0;
#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
#else
    s = _sce_pspnet_spllock();
#endif
    if (g_adhocInit == 0)
        goto end;
    if (adhocDescAnyWaiting() != 0) {
        ret = 0x80410714;
        goto end;
    }
    gameModeTerm();
    _sce_pspnet_stop_of_adhoc_module_in_if_ethersubr_core();
    _sce_pspnet_stop_of_adhoc_module_in_netintr();
    ptpTerm();
    pdpTerm();
    adhocDescTerm();
    while (g_adhocIntrq.ifq_head != NULL) {
        IF_DEQUEUE(&g_adhocIntrq, m);
        sceNetMFreem(m);
    }
    g_adhocInit = 0;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}

#if FW_VERSION < 282
void adhocNetIntr(void) {
    struct mbuf *m;
    u8 type;

    for (;;) {
        IF_DEQUEUE(&g_adhocIntrq, m);
        if (m == NULL)
            break;
#if FW_VERSION < 201
        if ((u32)m->m_pkthdr.len <= 0x30) {
#else
        if (m->m_pkthdr.len <= 0x30) {
#endif
            sceNetMFreem(m);
            continue;
        }
#if FW_VERSION < 201
        if ((u32)m->m_len <= 0x30)
#else
        if (m->m_len <= 0x30)
#endif
            sceNetMCopydata(m, 0x30, 1, &type);
        else
            type = m->m_data[0x30];
        switch (type) {
        case 1:
            pdpInput(m);
            break;
        case 2:
            ptpInput(m);
            break;
        default:
            sceNetMFreem(m);
            break;
        }
    }
}
#else
void adhocNetIntr(void) {
    struct mbuf *m;
    u8 type;

    for (;;) {
        IF_DEQUEUE(&g_adhocIntrq, m);
        if (m == NULL)
            break;
        if (m->m_pkthdr.len <= 0x30) {
            sceNetMFreem(m);
            continue;
        }
        if (m->m_len <= 0x30)
            sceNetMCopydata(m, 0x30, 1, &type);
        else
            type = m->m_data[0x30];
        switch (type) {
        case 1:
            func_000022FC(m);
            break;
        case 2:
            func_000058B8(m);
            break;
        default:
            sceNetMFreem(m);
            break;
        }
    }
}
#endif

void adhocEtherInput(struct ifnet *ifp, struct mbuf *m) {
    if (ADHOC_MEMCMP(m->m_data, LLADDR(ifp->if_sadl), 6) == 0) {
        if (IF_QFULL(&g_adhocIntrq))
            goto drop;
        *(struct mbuf **)&m->m_pkthdr.rcvif = (struct mbuf *)ifp;
        IF_ENQUEUE(&g_adhocIntrq, m);
        _sce_pspnet_schednetintr_with_evf(29);
        return;
    }
    m->m_flags |= 0x8000;
    IF_ENQUEUE(&ifp->if_snd, m);
    if ((ifp->if_flags & IFF_OACTIVE) == 0) {
        ifp->if_start(ifp);
    }
    return;
drop:
    IF_DROP(&g_adhocIntrq);
    sceNetMFreem(m);
}

s32 adhocGetIntrq(s32 a0, s32 a1, struct ifqueue **out) {
    *out = &g_adhocIntrq;
    return 0;
}

#if FW_VERSION < 282
void adhocIfWakeup(struct ifnet *ifp) {
    pdpIfWakeup(ifp);
}
#else
void func_00000490(s32 arg0) {
    func_00002D2C(arg0);
}
#endif

#if FW_VERSION < 201
/* helper name is not from the original */
static inline SceNetAdhocDesc *descLookupId(s32 id) {
    SceNetAdhocDesc *d;

    for (d = g_adhocDescList.first; d != NULL; d = d->next) {
        if (d->id == id)
            break;
    }
    return d;
}

s32 sceNetAdhocPollSocket(SceNetAdhocPollSd *sds, s32 count, u32 timeout, s32 flags) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocPollEnt *ents;
    SceNetAdhocPollEnt *ent;
    SceNetAdhocPollSd *sd;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    u32 wait;
    s32 ret;
    s32 s;
    s32 i;
    u64 start;
    u64 now;

    ret = 0;
    if (sds == NULL || count <= 0)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return 0x80410002;
    s = _sce_pspnet_spllock();
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto out;
    }
    ents = sceNetMallocInternal(count * sizeof(SceNetAdhocPollEnt));
    start = 0;
    if (ents == NULL) {
        ret = 0x80410001;
        goto done;
    }
    for (i = 0, sd = sds, ent = ents; i < count; i++, sd++, ent++) {
        d = descLookupId(sd->id);
        if (d == NULL) {
            ret = 0x80410701;
            sds->revents = 0x100;
        } else {
            ent->d = d;
            ent->sd = sd;
        }
    }
    if (ret < 0)
        goto done;
    for (i = 0, ent = ents; i < count; i++, ent++) {
        if (ent->d->flags & 0x40) {
            ret = 0x80410717;
            ent->sd->revents = 0x400;
        }
        if (ent->d->flags & 0x8000) {
            ret = 0x80410717;
            ent->sd->revents = 0x800;
        }
    }
    if (ret < 0)
        goto done;
    for (;;) {
        ret = adhocPollScan(ents, count);
        if (ret != 0 || (flags & 1))
            goto done;
        wait = 0;
        if (timeout != 0) {
            if (start == 0)
                start = ADHOC_CLOCK();
            now = ADHOC_CLOCK();
            if (now - start >= timeout) {
                ret = 0x80410715;
                goto done;
            }
            wait = timeout - (u32)(now - start);
        }
        for (i = 0, ent = ents; i < count; i++, ent++) {
            ent->d->tnext = ti->descs;
            ti->descs = ent->d;
            ti->next = ent->d->waiters;
            ent->d->waiters = ti;
        }
        ret = _sce_pspnet_tsleep_usec(&g_adhocSelChan, wait);
        for (i = 0, ent = ents; i < count; i++, ent++) {
            if (ti->descs == ent->d) {
                ti->descs = ent->d->tnext;
            } else {
                for (p = ti->descs; p->tnext != ent->d; p = p->tnext)
                    ;
                p->tnext = p->tnext->tnext;
            }
            if (ent->d->waiters == ti) {
                ent->d->waiters = ent->d->waiters->next;
            } else {
                for (w = ent->d->waiters; w->next != ti; w = w->next)
                    ;
                w->next = w->next->next;
            }
            if (ent->d->flags & 0x40) {
                ret = 5;
                ent->sd->revents = 0x400;
            }
            if (ent->d->flags & 0x8000) {
                ret = 5;
                ent->sd->revents = 0x800;
            }
            if (ent->d->flags & 1) {
                ret = 5;
                ent->sd->revents = 0x200;
                if (ent->d->waiters == NULL) {
                    switch (ent->d->type) {
                    case 1:
                        pdpDetach(ent->d);
                        break;
                    case 2:
                        ptpDetach(ent->d);
                        break;
                    }
                    if (ent->d->pcb == NULL) {
                        d = ent->d;
                        if (d->next != NULL)
                            d->next->prev = d->prev;
                        else
                            g_adhocDescList.last = d->prev;
                        *d->prev = d->next;
                        sceNetFreeInternal(d);
                    }
                }
            }
        }
        if (ret != 0) {
            switch (ret) {
            case 11:
                ret = 0x80410715;
                break;
            case 4:
                ret = 0x80410719;
                break;
            case 5:
                ret = 0x80410717;
                break;
            default:
                ret = 0x80410002;
                break;
            }
            break;
        }
    }
done:
    if (ents != NULL)
        sceNetFreeInternal(ents);
out:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", sceNetAdhocPollSocket);
#endif

#if FW_VERSION < 282
s32 adhocPollScan(SceNetAdhocPollEnt *ent, s32 count) {
    s32 i;
    s32 n;

    n = 0;
    for (i = 0; i < count; i++, ent++) {
        switch (ent->d->type) {
        case 2:
            ent->sd->revents = ptpPoll(ent->d, ent->sd->events);
            break;
        case 1:
            ent->sd->revents = pdpPoll(ent->d, ent->sd->events);
            break;
        }
        n += ent->sd->revents != 0;
    }
    return n;
}
#else
s32 func_00000974(SceNetAdhocPollEnt *ent, s32 count) {
    s32 i;
    s32 n;

    n = 0;
    for (i = 0; i < count; i++, ent++) {
        switch (ent->d->type) {
        case 2:
            ent->sd->revents = ptpPoll(ent->d, ent->sd->events);
            break;
        case 1:
            ent->sd->revents = pdpPoll(ent->d, ent->sd->events);
            break;
        }
        n += ent->sd->revents != 0;
    }
    return n;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocSetSocketAlert(s32 id, s32 flag) {
    s32 s;
    s32 ret;
    s32 n;
    SceNetAdhocDesc *d;

    ret = 0;
    s = _sce_pspnet_spllock();
    n = 0;
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    for (d = g_adhocDescList.first; d != NULL; d = d->next) {
        if (d->id == id)
            break;
    }
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if (flag & 0x10) {
        if ((d->flags & 0x10) == 0) {
            d->flags |= 0x10;
            n++;
        }
    } else {
        d->flags &= ~0x10;
    }
    if (flag & 0x20) {
        if ((d->flags & 0x20) == 0) {
            d->flags |= 0x20;
            n++;
        }
    } else {
        d->flags &= ~0x20;
    }
    if (flag & 0x40) {
        if ((d->flags & 0x40) == 0) {
            d->flags |= 0x40;
            n++;
        }
    } else {
        d->flags &= ~0x40;
    }
    if (flag & 0x80) {
        if ((d->flags & 0x80) == 0) {
            d->flags |= 0x80;
            n++;
        }
    } else {
        d->flags &= ~0x80;
    }
    if (flag & 0x100) {
        if ((d->flags & 0x100) == 0) {
            d->flags |= 0x100;
            n++;
        }
    } else {
        d->flags &= ~0x100;
    }
    if (flag & 0x200) {
        if ((d->flags & 0x200) == 0) {
            d->flags |= 0x200;
            n++;
        }
    } else {
        d->flags &= ~0x200;
    }
    if (n != 0)
        _sce_pspnet_adhoc_sabort(d, flag);
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#else
s32 sceNetAdhocSetSocketAlert(s32 id, s32 flag) {
    s32 s;
    s32 ret;
    s32 n;
    SceNetAdhocDesc *d;

    ret = 0;
    n = 0;
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    for (d = g_adhocDescList.first; d != NULL; d = d->next) {
        if (d->id == id)
            break;
    }
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if (flag & 0x10) {
        if ((d->flags & 0x10) == 0) {
            d->flags |= 0x10;
            n++;
        }
    } else {
        d->flags &= ~0x10;
    }
    if (flag & 0x20) {
        if ((d->flags & 0x20) == 0) {
            d->flags |= 0x20;
            n++;
        }
    } else {
        d->flags &= ~0x20;
    }
    if (flag & 0x40) {
        if ((d->flags & 0x40) == 0) {
            d->flags |= 0x40;
            n++;
        }
    } else {
        d->flags &= ~0x40;
    }
    if (flag & 0x80) {
        if ((d->flags & 0x80) == 0) {
            d->flags |= 0x80;
            n++;
        }
    } else {
        d->flags &= ~0x80;
    }
    if (flag & 0x100) {
        if ((d->flags & 0x100) == 0) {
            d->flags |= 0x100;
            n++;
        }
    } else {
        d->flags &= ~0x100;
    }
    if (flag & 0x200) {
        if ((d->flags & 0x200) == 0) {
            d->flags |= 0x200;
            n++;
        }
    } else {
        d->flags &= ~0x200;
    }
    if (n != 0)
        _sce_pspnet_adhoc_sabort(d, flag);
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocGetSocketAlert(s32 id, s32 *flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    ret = 0;
    if (flag == NULL)
        return 0x80410711;
    s = _sce_pspnet_spllock();
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    for (d = g_adhocDescList.first; d != NULL; d = d->next) {
        if (d->id == id)
            break;
    }
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    *flag = 0;
    if (d->flags & 0x10)
        *flag = 0x10;
    if (d->flags & 0x20)
        *flag |= 0x20;
    if (d->flags & 0x40)
        *flag |= 0x40;
    if (d->flags & 0x80)
        *flag |= 0x80;
    if (d->flags & 0x100)
        *flag |= 0x100;
    if (d->flags & 0x200)
        *flag |= 0x200;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#else
s32 sceNetAdhocGetSocketAlert(s32 id, s32 *flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    ret = 0;
    if (sceKernelCheckThreadStack() < 0x7F0)
        return 0x80410005;
    if (flag == NULL)
        return 0x80410711;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    for (d = g_adhocDescList.first; d != NULL; d = d->next) {
        if (d->id == id)
            break;
    }
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    *flag = 0;
    if (d->flags & 0x10)
        *flag = 0x10;
    if (d->flags & 0x20)
        *flag |= 0x20;
    if (d->flags & 0x40)
        *flag |= 0x40;
    if (d->flags & 0x80)
        *flag |= 0x80;
    if (d->flags & 0x100)
        *flag |= 0x100;
    if (d->flags & 0x200)
        *flag |= 0x200;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

s32 adhocDescInit(void) {
    s32 ret;

    g_adhocDescList.first = NULL;
    g_adhocDescList.last = &g_adhocDescList.first;
    ret = _sce_pspnet_start_of_adhoc_module_in_sched(adhocDescWakeup);
    if (ret < 0)
        return ret;
    g_adhocLastId = 0;
    return 0;
}

void adhocDescTerm(void) {
    SceNetAdhocDesc *d;

    _sce_pspnet_stop_of_adhoc_module_in_sched();
    while ((d = g_adhocDescList.first) != NULL) {
        if (d->pcb == NULL) {
            if (d->next != NULL)
                d->next->prev = d->prev;
            else
                g_adhocDescList.last = d->prev;
            *d->prev = d->next;
            sceNetFreeInternal(d);
        }
    }
}

SceNetAdhocDesc *adhocDescLookup(u8 type, s32 id) {
    SceNetAdhocDesc *d;

    for (d = g_adhocDescList.first; d != NULL; d = d->next) {
        if ((type == 0 || d->type == type) && d->id == id)
            break;
    }
    return d;
}

s32 adhocDescAllocId(void) {
    s32 id;
    SceNetAdhocDesc *d;

    id = (g_adhocLastId == 255) ? 1 : g_adhocLastId + 1;
    for (; id != g_adhocLastId; id = (id == 255) ? 1 : id + 1) {
        for (d = g_adhocDescList.first; d != NULL; d = d->next) {
            if (d->id == id)
                break;
        }
        if (d == NULL) {
            g_adhocLastId = id;
            return id;
        }
    }
    return -1;
}

s32 adhocDescAlloc(u8 type, SceNetAdhocDesc **out) {
    SceNetAdhocDesc *d;

    d = sceNetMallocInternal(sizeof(SceNetAdhocDesc));
    if (d == NULL)
        return 0x80410001;
    ADHOC_BZERO(d, sizeof(SceNetAdhocDesc));
    d->type = type;
    d->next = NULL;
    d->prev = g_adhocDescList.last;
    *g_adhocDescList.last = d;
    g_adhocDescList.last = &d->next;
    d->id = -1;
    *out = d;
    return 0;
}

void adhocDescFree(SceNetAdhocDesc *d) {
    if (d->pcb != NULL)
        return;
    if (d->next != NULL)
        d->next->prev = d->prev;
    else
        g_adhocDescList.last = d->prev;
    *d->prev = d->next;
    sceNetFreeInternal(d);
}

s32 adhocDescAnyWaiting(void) {
    SceNetAdhocDesc *d;

    for (d = g_adhocDescList.first; d != NULL; d = d->next) {
        if (d->waiters != NULL)
            return 1;
    }
    return 0;
}

void adhocDescWakeup(SceNetAdhocDesc *d, s32 events) {
    SceNetAdhocWaiter *w;

    for (w = d->waiters; w != NULL; w = w->next) {
        if (w->wchan != NULL) {
            if (((events & 0x210) && w->wchan == d->sndchan)
                || ((events & 0x1A0) && w->wchan == d->rcvchan)
                || ((events & 0x40) && w->wchan == d->selchan)) {
                w->wchan = NULL;
                sceKernelSignalSema(w->sema, 1);
            }
        }
    }
}

#if FW_VERSION < 201
s32 sceNetAdhocPdpCreate(SceNetEtherAddr *saddr, u16 sport, u32 bufsize, s32 flag)
{
	SceNetAdhocDesc *so;
	s32 s;
	s32 ret;
	s32 id;

	if (saddr == NULL)
		return 0x80410711;
	s = _sce_pspnet_spllock();
	if (g_adhocInit == 0) {
		ret = 0x80410712;
		goto out;
	}
	id = adhocDescAllocId();
	if (id < 0) {
		ret = 0x8041070F;
		goto out;
	}
	if ((ret = adhocDescAlloc(1, &so)) < 0)
		goto out;
	if ((ret = pdpAttach(so)) < 0)
		goto err1;
	if ((ret = pdpSetRcvBuf(so->pcb, bufsize)) < 0)
		goto err2;
	if ((ret = pdpBind(so->pcb, saddr, sport)) < 0)
		goto err3;
	so->id = id;
	_sce_pspnet_splunlock(s);
	return id;
err3:
	pdpFlush(so->pcb);
err2:
	pdpDetach(so);
err1:
	adhocDescFree(so);
out:
	_sce_pspnet_splunlock(s);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", sceNetAdhocPdpCreate);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPdpSend(s32 id, const SceNetEtherAddr *daddr, u16 dport, const void *data, s32 len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (daddr == NULL)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return 0x80410002;
    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    d = adhocDescLookup(1, id);
    ret = 0x80410701;
    if (d == NULL)
        goto end;
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = pdpOutput(d, daddr, dport, data, len, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            pdpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 sceNetAdhocPdpSend(s32 id, const SceNetEtherAddr *daddr, u16 dport, const void *data, s32 len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7C0)
        return 0x80410005;
    if (daddr == NULL || (nonblock & ~1))
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = func_000016B4(d, daddr, dport, data, len, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            pdpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceNetAdhocPdpSend(s32 id, const SceNetEtherAddr *daddr, u16 dport, const void *data, s32 len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7C0)
        return 0x80410005;
    if (daddr == NULL || (nonblock & ~1))
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = func_000016B4(d, daddr, dport, data, len, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            pdpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocPdpSend(s32 id, const SceNetEtherAddr *daddr, u16 dport, const void *data, s32 len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7C0)
        return 0x80410005;
    if (daddr == NULL || (nonblock & ~1))
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = func_00001600(d, daddr, dport, data, len, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            pdpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceNetAdhocPdpDelete(s32 id, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;
    SceNetAdhocPdpPcb *pcb;

    ret = 0;
    s = _sce_pspnet_spllock();
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    pcb = d->pcb;
    if (pcb->flags & 1) {
        pcb->flags &= ~1;
        _sce_pspnet_wakeup(&pcb->rcvq_first);
    }
    if (pcb->flags & 2) {
        pcb->flags &= ~2;
        _sce_pspnet_wakeup(&g_adhocSelChan);
    }
    if (pcb->ifp->if_adhocflags & 1) {
        pcb->ifp->if_adhocflags &= ~1;
        _sce_pspnet_wakeup(&pcb->ifp->if_snd);
    }
    if (pcb->ifp->if_adhocflags & 2) {
        pcb->ifp->if_adhocflags &= ~2;
        _sce_pspnet_wakeup(&g_adhocSelChan);
    }
    pdpFlush(pcb);
    d->flags |= 1;
    d->id = -1;
    if (d->waiters == NULL) {
        pdpDetach(d);
        adhocDescFree(d);
    }
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceNetAdhocPdpDelete(s32 id, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;
    SceNetAdhocPdpPcb *pcb;
    struct ifnet *ifp;

    ret = 0;
#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
    if (flag != 0)
        return 0x80410711;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
#else
    s = _sce_pspnet_spllock();
#endif
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    pcb = d->pcb;
    if (pcb->flags & 1) {
        pcb->flags &= ~1;
        _sce_pspnet_wakeup(&pcb->rcvq_first);
    }
    if (pcb->flags & 2) {
        pcb->flags &= ~2;
        _sce_pspnet_wakeup(&g_adhocSelChan);
    }
    ifp = _sce_pspnet_ifplookup_lladdr(&pcb->laddr);
    if (ifp != NULL) {
        if (ifp->if_adhocflags & 1) {
            ifp->if_adhocflags &= ~1;
            _sce_pspnet_wakeup(&ifp->if_snd);
        }
        if (ifp->if_adhocflags & 2) {
            ifp->if_adhocflags &= ~2;
            _sce_pspnet_wakeup(&g_adhocSelChan);
        }
    } else {
        _sce_pspnet_wakeup(d->sndchan);
        _sce_pspnet_wakeup(&g_adhocSelChan);
    }
    pdpFlush(pcb);
    d->flags |= 1;
    d->id = -1;
    if (d->waiters == NULL) {
        pdpDetach(d);
        adhocDescFree(d);
    }
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocPdpDelete(s32 id, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;
    SceNetAdhocPdpPcb *pcb;
    struct ifnet *ifp;

    ret = 0;
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
    if (flag != 0)
        return 0x80410711;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    pcb = d->pcb;
    if (pcb->flags & 1) {
        pcb->flags &= ~1;
        _sce_pspnet_wakeup(&pcb->rcvq_first);
    }
    if (pcb->flags & 2) {
        pcb->flags &= ~2;
        _sce_pspnet_wakeup(&g_adhocSelChan);
    }
    ifp = _sce_pspnet_ifplookup_lladdr(&pcb->laddr);
    if (ifp != NULL) {
        if (ifp->if_adhocflags & 1) {
            ifp->if_adhocflags &= ~1;
            _sce_pspnet_wakeup(&ifp->if_snd);
        }
        if (ifp->if_adhocflags & 2) {
            ifp->if_adhocflags &= ~2;
            _sce_pspnet_wakeup(&g_adhocSelChan);
        }
    } else {
        _sce_pspnet_wakeup(d->sndchan);
        _sce_pspnet_wakeup(&g_adhocSelChan);
    }
    pdpFlush(pcb);
    d->flags |= 1;
    d->id = -1;
    if (d->waiters == NULL) {
        pdpDetach(d);
        adhocDescFree(d);
    }
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_000016B4);
#endif

#if FW_VERSION < 201
static __inline u16 ntohs_adhoc(u16 x) {
    return (u16)__builtin_allegrex_wsbh(x);
}

s32 pdpOutput(SceNetAdhocDesc *d, const SceNetEtherAddr *daddr, u16 dport, const void *data, s32 len, u32 timeout, s32 nonblock) {
    s32 bcast;
    SceNetAdhocPdpPcb *pcb = (SceNetAdhocPdpPcb *)d->pcb;
    struct mbuf *first;
    struct mbuf **tail = NULL;
    struct mbuf *m;
    u16 shortval;
    u16 off;
    u16 seq;
    u64 start;
    struct ifnet *ifp;
    s32 err;
    u8 *p;
    s32 chunk;

    if (ADHOC_MEMCMP(daddr, &D_000078AC, 6) == 0)
        return 0x80410702;
    bcast = 0;
    if (daddr->data[0] & 1) {
        if (ADHOC_MEMCMP(daddr, &D_000078A4, 6) == 0)
            bcast = 1;
        else
            return 0x80410702;
    }
    if (dport == 0 || dport == 0xFFFF)
        return 0x80410703;
    if ((u32)len > 0xFFF3 || (len != 0 && data == NULL))
        return 0x80410705;

    seq = D_000079E4++;
    first = NULL;
    for (off = 0; off < len || (len == 0 && first == NULL); off += chunk) {
        s32 padlen;

        chunk = (len - off < 0x5A4) ? len - off : 0x5A4;
        m = sceNetMallocInternal(0x100);
        if (m == NULL) {
            err = 0x80410001;
            goto out;
        }
        m->m_type = MT_DATA;
        m->m_data = m->m_dat;
        m->m_flags = M_PKTHDR;
        m->m_next = NULL;
        m->m_nextpkt = NULL;
        m->m_pkthdr.csum_flags = 0;
        padlen = (chunk + 12) % 16;
        if (padlen > 0)
            padlen = 16 - padlen;
        if (chunk + padlen + 60 > MHLEN) {
            MCLGET(m);
            if (!(m->m_flags & M_EXT)) {
                sceNetMFree(m);
                err = 0x80410001;
                goto out;
            }
        }
        /* ether header */
        p = m->m_data;
        __builtin_memcpy(p, daddr, 6);
        __builtin_memcpy(p + 6, &pcb->laddr, 6);
        __builtin_memcpy(p + 12, D_0000789C, 2);
        __builtin_memcpy(p + 14, D_000078A0, 2);
        /* PDP header: kind, more fragments, length, source port, destination port, id, offset */
        p = m->m_data + 0x30;
        p[0] = 1;
        if (off + chunk == len)
            p[1] = 0;
        else
            p[1] = 1;
        shortval = ntohs_adhoc(chunk + 12);
        __builtin_memcpy(p + 2, &shortval, 2);
        shortval = ntohs_adhoc(pcb->lport);
        __builtin_memcpy(p + 4, &shortval, 2);
        shortval = ntohs_adhoc(dport);
        __builtin_memcpy(p + 6, &shortval, 2);
        shortval = ntohs_adhoc(seq);
        __builtin_memcpy(p + 8, &shortval, 2);
        shortval = ntohs_adhoc(off);
        __builtin_memcpy(p + 10, &shortval, 2);
        if (chunk > 0)
            adhocMemcpy(m->m_data + 60, (const u8 *)data + off, chunk);
        if (padlen > 0)
            adhocMemset(m->m_data + chunk + 60, 0, padlen);
        m->m_len = chunk + padlen + 60;
        if (bcast)
            m->m_flags |= M_BCAST;
        m->m_pkthdr.rcvif = NULL;
        m->m_pkthdr.len = m->m_len;
        if (first == NULL) {
            first = m;
            tail = &m->m_nextpkt;
        } else {
            *tail = m;
            tail = &m->m_nextpkt;
        }
    }

    start = 0;
    for (;;) {
        err = 0x80410708;
        if (d->flags & 0x10)
            goto out;
#if FW_VERSION < 150
        ifp = pcb->ifp;
#else
        err = 0;
        ifp = _sce_pspnet_ifplookup_lladdr(&pcb->laddr);
        if (ifp == NULL)
            goto out;
#endif
        if (IF_QFULL(&ifp->if_snd)) {
            u32 wait_us;

            err = 0x80410709;
            if (nonblock & 1)
                goto out;
            if (timeout != 0) {
                u64 now;
                if (start == 0)
                    start = ADHOC_CLOCK();
                now = ADHOC_CLOCK();
                if (now - start >= (u64)timeout) {
                    err = 0x80410715;
                    goto out;
                }
                wait_us = timeout - (u32)(now - start);
            } else {
                wait_us = 0;
            }
#if FW_VERSION < 150
            pcb->ifp->if_adhocflags |= 1;
            err = _sce_pspnet_tsleep_usec(&pcb->ifp->if_snd, wait_us);
#else
            ifp->if_adhocflags |= 1;
            err = _sce_pspnet_tsleep_usec(&ifp->if_snd, wait_us);
#endif
            if (d->flags & 0x10)
                err = 5;
            if (d->flags & 1)
                err = 0x20;
            if (err != 0) {
                switch (err) {
                case 0xB:
                    err = 0x80410715;
                    break;
                case 4:
                    err = 0x80410719;
                    break;
                case 5:
                    err = 0x80410708;
                    break;
                case 0x20:
                    err = 0x80410707;
                    break;
                default:
                    err = 0x80410002;
                    break;
                }
                goto out;
            }
        } else {
            m = first;
            first = m->m_nextpkt;
            m->m_nextpkt = NULL;
            ifp->if_obytes += m->m_pkthdr.len;
            adhocEtherInput(ifp, m);
            if (first == NULL)
                return 0;
        }
    }

out:
    while (first != NULL) {
        m = first;
        first = m->m_nextpkt;
        m->m_nextpkt = NULL;
        sceNetMFreem(m);
    }
    return err;
}
#endif

#if FW_VERSION < 201
s32 pdpRecvWait(SceNetAdhocDesc *d, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock, SceNetAdhocPdpRfInfo *rfinfo) {
    SceNetAdhocPdpPcb *pcb = (SceNetAdhocPdpPcb *)d->pcb;
    u64 start = 0;
    struct mbuf *m = NULL;
    u8 *hdr;
    u16 tmp16;
    s32 dlen;

    for (;;) {
        u32 wait_us;
        s32 err;

        if (d->flags & 0x20)
            return 0x80410708;
        m = pcb->rcvq_first;
        if (m != NULL)
            break;
        if (nonblock & 1)
            return 0x80410709;
        if (timeout != 0) {
            u64 now;
            if (start == 0)
#if FW_VERSION == 100
                start = sceNetGetSystemClockUsec();
            now = sceNetGetSystemClockUsec();
#else
                start = sceKernelGetSystemTimeWide();
            now = sceKernelGetSystemTimeWide();
#endif
            if (now - start >= (u64)timeout) {
                sceNetMFreem(m);
                return 0x80410715;
            }
            wait_us = timeout - (u32)(now - start);
        } else {
            wait_us = 0;
        }

        pcb->flags |= 1;
        err = _sce_pspnet_tsleep_usec(&pcb->rcvq_first, wait_us);
        if (d->flags & 0x20)
            err = 5;
        if (d->flags & 1)
            err = 0x20;
        if (err != 0) {
            switch (err) {
            case 0xB:
                err = 0x80410715;
                break;
            case 4:
                err = 0x80410719;
                break;
            case 5:
                err = 0x80410708;
                break;
            case 0x20:
                err = 0x80410707;
                break;
            default:
                err = 0x80410002;
                break;
            }
            return err;
        }
    }

    pcb->rcvq_first = m->m_nextpkt;
    if (pcb->rcvq_first == NULL)
        pcb->rcvq_last = NULL;
    {
        s32 plen = m->m_pkthdr.len;
        m->m_nextpkt = NULL;
        pcb->rcvcc -= plen - 0x3C;
    }

    hdr = m->m_data;
    if (addr != NULL)
        __builtin_memcpy(addr, hdr + 6, 6);
    hdr = m->m_data;
    __builtin_memcpy(&tmp16, hdr + 0x34, 2);
    if (port != NULL)
        *port = ntohs_adhoc(tmp16);
    __builtin_memcpy(&tmp16, hdr + 0x32, 2);
    dlen = ntohs_adhoc(tmp16) - 12;
    if (*len < dlen) {
        m->m_nextpkt = pcb->rcvq_first;
        if (pcb->rcvq_last == NULL)
            pcb->rcvq_last = m;
        pcb->rcvq_first = m;
        pcb->rcvcc += m->m_pkthdr.len - 0x3C;
        *len = dlen;
        return 0x80400706;
    }
    *len = dlen;
    if (dlen > 0)
        sceNetMCopydata(m, 0x3C, dlen, buf);
    if (rfinfo != NULL) {
        rfinfo->unk0 = m->m_pkthdr.unk20;
        rfinfo->unk4 = m->m_pkthdr.unk22;
    }
    sceNetMFreem(m);
    return 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", pdpRecvWait);
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_00001600);

INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_00001C28);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPdpRecv(s32 id, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock) {
    if (buf == NULL || len == NULL)
        return 0x80410711;
    return pdpRecvCommon(id, addr, port, buf, len, timeout, nonblock, NULL);
}
#else
s32 sceNetAdhocPdpRecv(s32 id, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock) {
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
    if (buf == NULL || len == NULL || (nonblock & ~1))
        return 0x80410711;
    return func_0000215C(id, addr, port, buf, len, timeout, nonblock, NULL);
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPdpRecvWithRfInfo(s32 id, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock, void *rfinfo) {
    if (buf == NULL || len == NULL || rfinfo == NULL)
        return 0x80410711;
    return pdpRecvCommon(id, addr, port, buf, len, timeout, nonblock, rfinfo);
}
#else
s32 sceNetAdhocPdpRecvWithRfInfo(s32 id, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock, void *rfinfo) {
    if (buf == NULL || len == NULL || (nonblock & ~1) || rfinfo == NULL)
        return 0x80410711;
    return func_0000215C(id, addr, port, buf, len, timeout, nonblock, rfinfo);
}

void sceNetAdhoc_lib_F9240FBA(void) {
    sceNetMemset(&g_pdpStat, 0, sizeof(g_pdpStat));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceNetAdhoc_lib_F9240FBA(void) {
    __builtin_memset(&g_pdpStat, 0, sizeof(g_pdpStat));
}
#endif

#if FW_VERSION >= 150
s32 sceNetAdhoc_lib_1059683E(SceNetAdhocPdpStatCnt *out) {
    if (out == NULL)
        return 0x80410711;
#if FW_VERSION >= 201
    sceNetMemcpy(out, &g_pdpStat, sizeof(g_pdpStat));
#else
    *out = g_pdpStat;
#endif
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_0000215C(s32 id, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock, void *rfinfo) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = pdpRecvWait(d, addr, port, buf, len, timeout, nonblock, rfinfo);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            pdpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000215C(s32 id, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock, void *rfinfo) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = pdpRecvWait(d, addr, port, buf, len, timeout, nonblock, rfinfo);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            pdpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 pdpRecvCommon(s32 id, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock, void *rfinfo) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return 0x80410002;
    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    d = adhocDescLookup(1, id);
    ret = 0x80410701;
    if (d == NULL)
        goto end;
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = pdpRecvWait(d, addr, port, buf, len, timeout, nonblock, rfinfo);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            pdpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION < 150
static __inline SceNetAdhocPdpPcb *pdp_lookup(const SceNetEtherAddr *addr, u16 port) {
    SceNetAdhocPdpPcb *p;

    for (p = g_pdpList.first; p != NULL; p = p->next) {
        if (ADHOC_MEMCMP(&p->laddr, addr, 6) == 0 && p->lport == port)
            break;
    }
    return p;
}

static __inline u16 pdp_alloc_port(const SceNetEtherAddr *addr) {
    u16 port;
    SceNetAdhocPdpPcb *p;

    port = (g_pdpLastPort == 0x7FFF) ? 0x4000 : g_pdpLastPort + 1;
    for (; port != g_pdpLastPort; port = (port == 0x7FFF) ? 0x4000 : port + 1) {
        p = pdp_lookup(addr, port);
        if (p == NULL) {
            g_pdpLastPort = port;
            return port;
        }
    }
    return 0;
}

s32 pdpBind(SceNetAdhocPdpPcb *pcb, const SceNetEtherAddr *addr, u16 port) {
    struct ifnet *ifp;
    SceNetAdhocDesc *d;
    u16 lport;

    ifp = _sce_pspnet_ifplookup_lladdr(addr);
    if (ifp == NULL)
        return 0x80410702;
    if (port == 0) {
        lport = pdp_alloc_port(addr);
        if (lport == 0)
            return 0x80410710;
    } else {
        if (port == 0xFFFF)
            return 0x80410703;
        if (pdp_lookup(addr, port) != NULL)
            return 0x8041070A;
        lport = port;
    }
#if FW_VERSION < 150
    pcb->ifp = ifp;
#endif
    ADHOC_COPY(&pcb->laddr, addr, sizeof(pcb->laddr));
    pcb->lport = lport;
    d = pcb->desc;
    d->sndchan = &ifp->if_snd;
    d->rcvchan = &pcb->rcvq_first;
    d->selchan = &g_adhocSelChan;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000215C(s32 id, SceNetEtherAddr *addr, u16 *port, void *buf, s32 *len, u32 timeout, s32 nonblock, void *rfinfo) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(1, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = func_00001C28(d, addr, port, buf, len, timeout, nonblock, rfinfo);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            pdpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

void pdpFlush(SceNetAdhocPdpPcb *pcb) {
    struct mbuf *m;
    SceNetAdhocPdpQent *e;

    while (pcb->rcvq_first != NULL) {
        m = pcb->rcvq_first;
        if ((pcb->rcvq_first = m->m_nextpkt) == NULL)
            pcb->rcvq_last = NULL;
        m->m_nextpkt = NULL;
        pcb->rcvcc = pcb->rcvcc - m->m_pkthdr.len + 0x3C;
        sceNetMFreem(m);
    }
    pcb->rcvbufsize = 0;
    while ((e = pcb->qfirst) != NULL) {
        _sce_pspnet_callout_stop(e->callout);
        sceNetMFreem(e->m);
        if (e->next != NULL)
            e->next->prev = e->prev;
        else
            pcb->qlast = e->prev;
        *e->prev = e->next;
        sceNetFreeInternal(e);
    }
}

#if FW_VERSION < 282
#if FW_VERSION < 201
/* the PDP socket bound to addr:port */
static __inline SceNetAdhocPdpPcb *pdpLookup(const void *addr, u16 port) {
    SceNetAdhocPdpPcb *pcb;

    for (pcb = g_pdpList.first; pcb != NULL; pcb = pcb->next) {
        if (ADHOC_MEMCMP(&pcb->laddr, addr, 6) == 0 && pcb->lport == port)
            break;
    }
    return pcb;
}

/* the reassembly entry for the datagram (source address, id) that fragment m belongs to */
static __inline SceNetAdhocPdpQent *pdpQentLookup(SceNetAdhocPdpPcb *pcb, struct mbuf *m) {
    SceNetAdhocPdpQent *e;
    u8 *eh = m->m_data;
    u8 *ph = eh + 0x30;

    for (e = pcb->qfirst; e != NULL; e = e->next) {
        u8 *q = e->m->m_data;

        if (ADHOC_MEMCMP(eh + 6, q + 6, 6) == 0 && ADHOC_MEMCMP(ph + 8, q + 0x38, 2) == 0)
            break;
    }
    return e;
}

#define PDP_QENT_REMOVE(pcb, e) do { \
        if ((e)->next != NULL) \
            (e)->next->prev = (e)->prev; \
        else \
            (pcb)->qlast = (e)->prev; \
        *(e)->prev = (e)->next; \
    } while (0)

void pdpInput(struct mbuf *m) {
    SceNetAdhocPdpPcb *pcb;
    SceNetAdhocPdpQent *e;
    u8 *eh;
    u8 *ph;
    u8 *q;
    u16 tmp;
    u16 len;
    u8 more;
    s32 plen;

    if (m->m_pkthdr.len < 60)
        goto drop;
    if (m->m_len < 60) {
        m = sceNetMPullup(m, 60);
        if (m == NULL)
            return;
    }
    eh = m->m_data;
    ph = eh + 0x30; /* PDP header: kind, more fragments, length, source port, destination port, id, offset */
    __builtin_memcpy(&tmp, ph + 2, 2);
    len = ntohs_adhoc(tmp);
    if (len < 12)
        goto drop;
    plen = len + 0x30;
    if (m->m_pkthdr.len < plen)
        goto drop;
    if (m->m_pkthdr.len > plen) {
        if (m->m_len == m->m_pkthdr.len) {
            m->m_len = plen;
            m->m_pkthdr.len = plen;
        } else {
            sceNetMAdj(m, plen - m->m_pkthdr.len);
        }
    }

    __builtin_memcpy(&tmp, ph + 6, 2);
    if (ADHOC_MEMCMP(&D_000078A4, eh, 6) == 0)
        pcb = pdpLookup(LLADDR(m->m_pkthdr.rcvif->if_sadl), ntohs_adhoc(tmp));
    else
        pcb = pdpLookup(eh, ntohs_adhoc(tmp));
    if (pcb == NULL) {
#if FW_VERSION >= 150
        g_pdpStat.stat[4]++;
#endif
        goto drop;
    }

    if (ph[10] == 0 && ph[11] == 0 && !(ph[1] & 1)) {
recv:
        if ((u32)(pcb->rcvcc + m->m_pkthdr.len - 60) > (u32)pcb->rcvbufsize) {
#if FW_VERSION >= 150
            g_pdpStat.stat[1]++;
#endif
            goto drop;
        }
        m->m_nextpkt = NULL;
        if (pcb->rcvq_last == NULL)
            pcb->rcvq_first = m;
        else
            pcb->rcvq_last->m_nextpkt = m;
        pcb->rcvq_last = m;
        pcb->rcvcc += m->m_pkthdr.len - 60;
        if (pcb->flags & 1) {
            pcb->flags &= ~1;
            _sce_pspnet_wakeup(&pcb->rcvq_first);
        }
        if (pcb->flags & 2) {
            pcb->flags &= ~2;
            _sce_pspnet_wakeup(&g_adhocSelChan);
        }
#if FW_VERSION >= 150
        g_pdpStat.stat[0]++;
#endif
        return;

drop:
        if (m != NULL)
            sceNetMFreem(m);
        return;
    }

    e = pdpQentLookup(pcb, m);
    if (unlikely(e == NULL)) {
        if (ph[10] != 0 || ph[11] != 0) {
#if FW_VERSION >= 150
            g_pdpStat.stat[3]++;
#endif
            goto drop;
        }
        e = sceNetMallocInternal(sizeof(*e));
        if (e == NULL) {
#if FW_VERSION >= 150
            g_pdpStat.stat[3]++;
#endif
            goto drop;
        }
        __builtin_memcpy(&e->len, ph + 2, 2);
        e->len = ntohs_adhoc(e->len);
        e->m = m;
        _sce_pspnet_callout_init(e->callout);
        e->pcb = pcb;
        e->next = NULL;
        e->prev = pcb->qlast;
        *pcb->qlast = e;
        pcb->qlast = &e->next;
#if FW_VERSION >= 150
        g_pdpStat.stat[2]++;
#endif
    } else {
        __builtin_memcpy(&tmp, ph + 10, 2);
        q = e->m->m_data;
        if (ntohs_adhoc(tmp) != e->len - 12) {
            _sce_pspnet_callout_stop(e->callout);
            sceNetMFreem(e->m);
            PDP_QENT_REMOVE(pcb, e);
            sceNetFreeInternal(e);
#if FW_VERSION >= 150
            g_pdpStat.stat[3]++;
#endif
            goto drop;
        }
        __builtin_memcpy(&tmp, ph + 2, 2);
        e->len += ntohs_adhoc(tmp) - 12;
        tmp = ntohs_adhoc(e->len);
        __builtin_memcpy(q + 0x32, &tmp, 2);
        more = ph[1];
        sceNetMAdj(m, 60);
        e->m->m_pkthdr.len += m->m_pkthdr.len;
        sceNetMCat(e->m, m);
#if FW_VERSION >= 150
        g_pdpStat.stat[2]++;
#endif
        if (!(more & 1)) {
            _sce_pspnet_callout_stop(e->callout);
            m = e->m;
            PDP_QENT_REMOVE(pcb, e);
            sceNetFreeInternal(e);
            goto recv;
        }
    }
    _sce_pspnet_callout_reset_usec(e->callout, 1000000, pdpQentFree, e);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", pdpInput);
#endif
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_000022FC);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocGetPdpStat(s32 *buflen, SceNetAdhocPdpStat *buf)
{
	SceNetAdhocPdpPcb *pcb;
	SceNetAdhocPdpStat *st, *prev;
	s32 s;
	s32 ret;
	s32 len;

	ret = 0;
	prev = NULL;
	len = 0;
	if (buflen == NULL)
		return 0x80410711;
	s = _sce_pspnet_spllock();
	if (g_adhocInit == 0) {
		ret = 0x80410712;
		goto out;
	}
	for (pcb = g_pdpList.first; pcb != NULL; pcb = pcb->next) {
		if (buf != NULL) {
			if (*buflen < len + sizeof(*st))
				break;
			st = (SceNetAdhocPdpStat *)((char *)buf + len);
			st->next = NULL;
			st->id = pcb->desc->id;
			st->laddr = pcb->laddr;
			st->lport = pcb->lport;
			st->rcv_sb_cc = pcb->rcvcc;
			if (prev != NULL)
				prev->next = st;
			prev = st;
		}
		len += sizeof(*st);
	}
out:
	_sce_pspnet_splunlock(s);
	*buflen = len;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", sceNetAdhocGetPdpStat);
#endif

s32 pdpInit(void) {
    g_pdpList.first = NULL;
    g_pdpList.last = &g_pdpList.first;
    g_pdpLastPort = sceNetRand() / 0x20009 + 0x4000;
    D_000079E4 = sceNetRand() / 0x8001;
    return 0;
}

void pdpTerm(void) {
    SceNetAdhocPdpPcb *pcb;
    SceNetAdhocPdpPcb *p;
    SceNetAdhocDesc *d;

    while ((pcb = g_pdpList.first) != NULL) {
        pdpFlush(pcb);
        d = pcb->desc;
        p = d->pcb;
        d->pcb = NULL;
        if (p->next != NULL)
            p->next->prev = p->prev;
        else
            g_pdpList.last = p->prev;
        *p->prev = p->next;
        sceNetFreeInternal(p);
    }
}

s32 pdpAttach(SceNetAdhocDesc *d) {
    SceNetAdhocPdpPcb *pcb;

    pcb = sceNetMallocInternal(sizeof(SceNetAdhocPdpPcb));
    if (pcb == NULL)
        return 0x80410001;
    ADHOC_BZERO(pcb, sizeof(SceNetAdhocPdpPcb));
    pcb->qfirst = NULL;
    pcb->qlast = &pcb->qfirst;
    pcb->desc = d;
    d->pcb = pcb;
    pcb->next = NULL;
    pcb->prev = g_pdpList.last;
    *g_pdpList.last = pcb;
    g_pdpList.last = &pcb->next;
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 201
static __inline SceNetAdhocPdpPcb *pdp_lookup(const SceNetEtherAddr *addr, u16 port) {
    SceNetAdhocPdpPcb *p;

    for (p = g_pdpList.first; p != NULL; p = p->next) {
        if (ADHOC_MEMCMP(&p->laddr, addr, 6) == 0 && p->lport == port)
            break;
    }
    return p;
}

static __inline u16 pdp_alloc_port(const SceNetEtherAddr *addr) {
    u16 port;
    SceNetAdhocPdpPcb *p;

    port = (g_pdpLastPort == 0x7FFF) ? 0x4000 : g_pdpLastPort + 1;
    for (; port != g_pdpLastPort; port = (port == 0x7FFF) ? 0x4000 : port + 1) {
        p = pdp_lookup(addr, port);
        if (p == NULL) {
            g_pdpLastPort = port;
            return port;
        }
    }
    return 0;
}

s32 pdpBind(SceNetAdhocPdpPcb *pcb, const SceNetEtherAddr *addr, u16 port) {
    struct ifnet *ifp;
    SceNetAdhocDesc *d;
    u16 lport;

    ifp = _sce_pspnet_ifplookup_lladdr(addr);
    if (ifp == NULL)
        return 0x80410702;
    if (port == 0) {
        lport = pdp_alloc_port(addr);
        if (lport == 0)
            return 0x80410710;
    } else {
        if (port == 0xFFFF)
            return 0x80410703;
        if (pdp_lookup(addr, port) != NULL)
            return 0x8041070A;
        lport = port;
    }
#if FW_VERSION < 150
    pcb->ifp = ifp;
#endif
    ADHOC_COPY(&pcb->laddr, addr, sizeof(pcb->laddr));
    pcb->lport = lport;
    d = pcb->desc;
    d->sndchan = &ifp->if_snd;
    d->rcvchan = &pcb->rcvq_first;
    d->selchan = &g_adhocSelChan;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
static __inline SceNetAdhocPdpPcb *pdp_lookup(const SceNetEtherAddr *addr, u16 port) {
    SceNetAdhocPdpPcb *p;

    for (p = g_pdpList.first; p != NULL; p = p->next) {
        if (ADHOC_MEMCMP(&p->laddr, addr, 6) == 0 && p->lport == port)
            break;
    }
    return p;
}

static __inline u16 pdp_alloc_port(const SceNetEtherAddr *addr) {
    u16 port;
    SceNetAdhocPdpPcb *p;

    port = (g_pdpLastPort == 0x7FFF) ? 0x4000 : g_pdpLastPort + 1;
    for (; port != g_pdpLastPort; port = (port == 0x7FFF) ? 0x4000 : port + 1) {
        p = pdp_lookup(addr, port);
        if (p == NULL) {
            g_pdpLastPort = port;
            return port;
        }
    }
    return 0;
}

s32 pdpBind(SceNetAdhocPdpPcb *pcb, const SceNetEtherAddr *addr, u16 port) {
    struct ifnet *ifp;
    SceNetAdhocDesc *d;
    u16 lport;

    ifp = _sce_pspnet_ifplookup_lladdr(addr);
    if (ifp == NULL)
        return 0x80410702;
    if (port == 0) {
        lport = pdp_alloc_port(addr);
        if (lport == 0)
            return 0x80410710;
    } else {
        if (port == 0xFFFF)
            return 0x80410703;
        if (pdp_lookup(addr, port) != NULL)
            return 0x8041070A;
        lport = port;
    }
#if FW_VERSION < 150
    pcb->ifp = ifp;
#endif
    ADHOC_COPY(&pcb->laddr, addr, sizeof(pcb->laddr));
    pcb->lport = lport;
    d = pcb->desc;
    d->sndchan = &ifp->if_snd;
    d->rcvchan = &pcb->rcvq_first;
    d->selchan = &g_adhocSelChan;
    return 0;
}
#endif

#if FW_VERSION >= 282
static __inline SceNetAdhocPdpPcb *pdp_lookup(const SceNetEtherAddr *addr, u16 port) {
    SceNetAdhocPdpPcb *p;

    for (p = g_pdpList.first; p != NULL; p = p->next) {
        if (ADHOC_MEMCMP(&p->laddr, addr, 6) == 0 && p->lport == port)
            break;
    }
    return p;
}

static __inline u16 pdp_alloc_port(const SceNetEtherAddr *addr) {
    u16 port;
    SceNetAdhocPdpPcb *p;

    port = (g_pdpLastPort == 0x7FFF) ? 0x4000 : g_pdpLastPort + 1;
    for (; port != g_pdpLastPort; port = (port == 0x7FFF) ? 0x4000 : port + 1) {
        p = pdp_lookup(addr, port);
        if (p == NULL) {
            g_pdpLastPort = port;
            return port;
        }
    }
    return 0;
}

s32 pdpBind(SceNetAdhocPdpPcb *pcb, const SceNetEtherAddr *addr, u16 port) {
    struct ifnet *ifp;
    SceNetAdhocDesc *d;
    u16 lport;

    ifp = _sce_pspnet_ifplookup_lladdr(addr);
    if (ifp == NULL)
        return 0x80410702;
    if (port == 0) {
        lport = pdp_alloc_port(addr);
        if (lport == 0)
            return 0x80410710;
    } else {
        if (port == 0xFFFF)
            return 0x80410703;
        if (pdp_lookup(addr, port) != NULL)
            return 0x8041070A;
        lport = port;
    }
#if FW_VERSION < 150
    pcb->ifp = ifp;
#endif
    ADHOC_COPY(&pcb->laddr, addr, sizeof(pcb->laddr));
    pcb->lport = lport;
    d = pcb->desc;
    d->sndchan = &ifp->if_snd;
    d->rcvchan = &pcb->rcvq_first;
    d->selchan = &g_adhocSelChan;
    return 0;
}
#endif

void pdpDetach(SceNetAdhocDesc *d) {
    SceNetAdhocPdpPcb *pcb;

    pcb = d->pcb;
    d->pcb = NULL;
    if (pcb->next != NULL)
        pcb->next->prev = pcb->prev;
    else
        g_pdpList.last = pcb->prev;
    *pcb->prev = pcb->next;
    sceNetFreeInternal(pcb);
}

#if FW_VERSION < 282
s32 pdpSetRcvBuf(SceNetAdhocPdpPcb *pcb, s32 size) {
    pcb->rcvbufsize = size;
    return 0;
}

void pdpIfWakeup(struct ifnet *ifp) {
    if (ifp->if_adhocflags & 1) {
        ifp->if_adhocflags &= ~1;
        _sce_pspnet_wakeup(&ifp->if_snd);
    }
    if (ifp->if_adhocflags & 2) {
        ifp->if_adhocflags &= ~2;
        _sce_pspnet_wakeup(&g_adhocSelChan);
    }
}
#endif

#if FW_VERSION < 150
s32 pdpPoll(SceNetAdhocDesc *d, s32 events) {
    SceNetAdhocPdpPcb *pcb;
    s32 ret;

    pcb = d->pcb;
    ret = 0;
    if ((events & 2) && pcb->rcvq_first != NULL)
        ret = 2;
    if ((events & 1) && pcb->ifp->if_snd.ifq_len < pcb->ifp->if_snd.ifq_maxlen)
        ret |= 1;
    if (ret == 0) {
        if (events & 2)
            pcb->flags |= 2;
        if (events & 1)
            pcb->ifp->if_adhocflags |= 2;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00002D20(SceNetAdhocPdpPcb *pcb, s32 size) {
    pcb->rcvbufsize = size;
    return 0;
}

void func_00002D2C(struct ifnet *ifp) {
    if (ifp->if_adhocflags & 1) {
        ifp->if_adhocflags &= ~1;
        _sce_pspnet_wakeup(&ifp->if_snd);
    }
    if (ifp->if_adhocflags & 2) {
        ifp->if_adhocflags &= ~2;
        _sce_pspnet_wakeup(&g_adhocSelChan);
    }
}
#endif

#if FW_VERSION >= 150
s32 pdpPoll(SceNetAdhocDesc *d, s32 events) {
    SceNetAdhocPdpPcb *pcb;
    struct ifnet *ifp;
    s32 ret;

    ret = 0;
    pcb = d->pcb;
    ifp = _sce_pspnet_ifplookup_lladdr(&pcb->laddr);
    if ((events & 2) && pcb->rcvq_first != NULL)
        ret = 2;
    if ((events & 1) && (ifp == NULL || ifp->if_snd.ifq_len < ifp->if_snd.ifq_maxlen))
        ret |= 1;
    if (ret == 0) {
        if (events & 2)
            pcb->flags |= 2;
        if ((events & 1) && ifp != NULL)
            ifp->if_adhocflags |= 2;
    }
    return ret;
}
#else
void pdpQentFree(SceNetAdhocPdpQent *e) {
    _sce_pspnet_callout_stop(e->callout);
    sceNetMFreem(e->m);
    if (e->next != NULL)
        e->next->prev = e->prev;
    else
        e->pcb->qlast = e->prev;
    *e->prev = e->next;
    sceNetFreeInternal(e);
}
#endif

#if FW_VERSION >= 150
void pdpQentFree(SceNetAdhocPdpQent *e) {
    _sce_pspnet_callout_stop(e->callout);
    sceNetMFreem(e->m);
    if (e->next != NULL)
        e->next->prev = e->prev;
    else
        e->pcb->qlast = e->prev;
    *e->prev = e->next;
    sceNetFreeInternal(e);
#if FW_VERSION >= 150
    g_pdpStat.stat[5]++;
#endif
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPtpOpen(const SceNetEtherAddr *saddr, u16 sport, const SceNetEtherAddr *daddr, u16 dport, s32 bufsize, u32 rexmt_int, s32 rexmt_cnt, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    if (saddr == NULL || daddr == NULL)
        return 0x80410711;
    ret = 0x80410712;
    s = _sce_pspnet_spllock();
    if (g_adhocInit == 0)
        goto end;
    ret = ptpCreate(saddr, sport, bufsize, bufsize, rexmt_int, rexmt_cnt, &d);
    if (ret < 0)
        goto end;
    ret = ptpConnectStart(d->pcb, daddr, dport);
    if (ret < 0) {
        ptpSocketDestroy(d);
        goto end;
    }
    ret = d->id;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", sceNetAdhocPtpOpen);
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPtpConnect(s32 id, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return 0x80410002;
    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    d = adhocDescLookup(2, id);
    ret = 0x80410701;
    if (d == NULL)
        goto end;
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpConnectWait(d, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 sceNetAdhocPtpConnect(s32 id, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpConnectWait(d, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceNetAdhocPtpConnect(s32 id, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = ptpConnectWait(d, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocPtpConnect(s32 id, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = func_00003BE8(d, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPtpListen(const SceNetEtherAddr *saddr, u16 sport, s32 bufsize, u32 rexmt_int, s32 rexmt_cnt, s32 backlog, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    if (saddr == NULL)
        return 0x80410711;
    ret = 0x80410712;
    s = _sce_pspnet_spllock();
    if (g_adhocInit == 0)
        goto end;
    ret = ptpCreate(saddr, sport, bufsize, bufsize, rexmt_int, rexmt_cnt, &d);
    if (ret < 0)
        goto end;
    ret = ptpListenSetup(d->pcb, backlog);
    if (ret < 0) {
        ptpSocketDestroy(d);
        goto end;
    }
    ret = d->id;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetAdhocPtpListen(const SceNetEtherAddr *saddr, u16 sport, s32 bufsize, u32 rexmt_int, s32 rexmt_cnt, s32 backlog, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    if (sceKernelCheckThreadStack() < 0x7B0)
        return 0x80410005;
    if (saddr == NULL || flag != 0)
        return 0x80410711;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    ret = func_00003A68(saddr, sport, NULL, 0, bufsize, bufsize, rexmt_int, rexmt_cnt, &d);
    if (ret < 0)
        goto end;
    ret = ptpListenSetup(d->pcb, backlog);
    if (ret < 0) {
        ptpSocketDestroy(d);
        goto end;
    }
    ret = d->id;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocPtpListen(const SceNetEtherAddr *saddr, u16 sport, s32 bufsize, u32 rexmt_int, s32 rexmt_cnt, s32 backlog, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    if (sceKernelCheckThreadStack() < 0x7B0)
        return 0x80410005;
    if (saddr == NULL || flag != 0)
        return 0x80410711;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    ret = func_00003A68(saddr, sport, NULL, 0, bufsize, bufsize, rexmt_int, rexmt_cnt, &d);
    if (ret < 0)
        goto end;
    ret = func_000056E4(d->pcb, backlog);
    if (ret < 0) {
        func_00003BB0(d);
        goto end;
    }
    ret = d->id;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPtpAccept(s32 id, SceNetEtherAddr *addr, u16 *port, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return 0x80410002;
    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    d = adhocDescLookup(2, id);
    ret = 0x80410701;
    if (d == NULL)
        goto end;
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpAcceptWait(d, addr, port, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 sceNetAdhocPtpAccept(s32 id, SceNetEtherAddr *addr, u16 *port, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpAcceptWait(d, addr, port, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceNetAdhocPtpAccept(s32 id, SceNetEtherAddr *addr, u16 *port, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = ptpAcceptWait(d, addr, port, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocPtpAccept(s32 id, SceNetEtherAddr *addr, u16 *port, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = func_00003D9C(d, addr, port, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPtpSend(s32 id, const void *data, s32 *len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (len == NULL)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return 0x80410002;
    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    d = adhocDescLookup(2, id);
    ret = 0x80410701;
    if (d == NULL)
        goto end;
    ret = 0x8041070B;
    if ((d->flags & 0xC000) == 0)
        goto end;
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpSendData(d, data, len, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 sceNetAdhocPtpSend(s32 id, const void *data, s32 *len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (len == NULL || (nonblock & ~1))
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if ((d->flags & 0xC000) == 0) {
        ret = 0x8041070B;
        goto end;
    }
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpSendData(d, data, len, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 260
s32 sceNetAdhocPtpSend(s32 id, const void *data, s32 *len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (len == NULL || (nonblock & ~1))
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if ((d->flags & 0xC000) == 0) {
        ret = 0x8041070B;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = ptpSendData(d, data, len, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPtpRecv(s32 id, void *buf, s32 *len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (buf == NULL || len == NULL)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return 0x80410002;
    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    d = adhocDescLookup(2, id);
    ret = 0x80410701;
    if (d == NULL)
        goto end;
    ret = 0x8041070B;
    if ((d->flags & 0xC000) == 0)
        goto end;
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpRecvData(d, buf, len, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 sceNetAdhocPtpRecv(s32 id, void *buf, s32 *len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (buf == NULL || len == NULL || (nonblock & ~1))
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if ((d->flags & 0xC000) == 0) {
        ret = 0x8041070B;
        goto end;
    }
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpRecvData(d, buf, len, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 260
s32 sceNetAdhocPtpRecv(s32 id, void *buf, s32 *len, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (buf == NULL || len == NULL || (nonblock & ~1))
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if ((d->flags & 0xC000) == 0) {
        ret = 0x8041070B;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = ptpRecvData(d, buf, len, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPtpFlush(s32 id, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return 0x80410002;
    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    d = adhocDescLookup(2, id);
    ret = 0x80410701;
    if (d == NULL)
        goto end;
    ret = 0x8041070B;
    if ((d->flags & 0xC000) == 0)
        goto end;
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpFlushWait(d, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 sceNetAdhocPtpFlush(s32 id, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    SceNetAdhocDesc *p;
    SceNetAdhocDesc *pd;
    SceNetAdhocWaiter *pw;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if ((d->flags & 0xC000) == 0) {
        ret = 0x8041070B;
        goto end;
    }
    pd = ti->descs;
    pw = d->waiters;
    ti->descs = d;
    ti->next = pw;
    d->tnext = pd;
    d->waiters = ti;
    ret = ptpFlushWait(d, timeout, nonblock);
    if (ti->descs == d) {
        ti->descs = d->tnext;
    } else {
        for (p = ti->descs; p->tnext != d; p = p->tnext)
            ;
        p->tnext = p->tnext->tnext;
    }
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceNetAdhocPtpFlush(s32 id, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if ((d->flags & 0xC000) == 0) {
        ret = 0x8041070B;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = ptpFlushWait(d, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocPtpFlush(s32 id, u32 timeout, s32 nonblock) {
    SceNetAdhocWaiter *ti;
    SceNetAdhocWaiter *w;
    SceNetAdhocDesc *d;
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
    if (nonblock & ~1)
        return 0x80410711;
    ti = _sce_pspnet_thread_enter(&ret);
    if (ti == NULL)
        return ret;
    s = _sce_pspnet_spllock();
    if (s < 0) {
        ret = s;
        goto end;
    }
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    if ((d->flags & 0xC000) == 0) {
        ret = 0x8041070B;
        goto end;
    }
    ti->next = d->waiters;
    d->waiters = ti;
    ret = func_0000473C(d, timeout, nonblock);
    if (d->waiters == ti) {
        d->waiters = ti->next;
    } else {
        for (w = d->waiters; w->next != ti; w = w->next)
            ;
        w->next = w->next->next;
    }
    if (d->flags & 1) {
        if (d->waiters == NULL) {
            ptpDetach(d);
            adhocDescFree(d);
        }
        ret = 0x80410707;
    }
end:
    _sce_pspnet_splunlock(s);
    _sce_pspnet_thread_leave(ti, 0);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocPtpClose(s32 id, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    ret = 0;
    s = _sce_pspnet_spllock();
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ptpDrop(d->pcb);
    ptpCloseChildren(d->pcb);
    d->flags |= 1;
    d->id = -1;
    if (d->waiters == NULL) {
        ptpDetach(d);
        adhocDescFree(d);
    }
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetAdhocPtpClose(s32 id, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    ret = 0;
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
    if (flag != 0)
        return 0x80410711;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ptpDrop(d->pcb);
    ptpCloseChildren(d->pcb);
    d->flags |= 1;
    d->id = -1;
    if (d->waiters == NULL) {
        ptpDetach(d);
        adhocDescFree(d);
    }
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocPtpClose(s32 id, s32 flag) {
    s32 s;
    s32 ret;
    SceNetAdhocDesc *d;

    ret = 0;
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
    if (flag != 0)
        return 0x80410711;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    if (g_adhocInit == 0) {
        ret = 0x80410712;
        goto end;
    }
    d = adhocDescLookup(2, id);
    if (d == NULL) {
        ret = 0x80410701;
        goto end;
    }
    ptpDrop(d->pcb);
    func_00005708(d->pcb);
    d->flags |= 1;
    d->id = -1;
    if (d->waiters == NULL) {
        ptpDetach(d);
        adhocDescFree(d);
    }
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 ptpCreate(const SceNetEtherAddr *saddr, u16 sport, s32 sndbuf, s32 rcvbuf, u32 rexmt_int, s32 rexmt_cnt, SceNetAdhocDesc **out) {
    s32 id;
    s32 ret;
    SceNetAdhocDesc *d;

    id = adhocDescAllocId();
    if (id < 0)
        return 0x8041070F;
    ret = adhocDescAlloc(2, &d);
    if (ret < 0)
        return ret;
    ret = ptpAttach(d);
    if (ret < 0)
        goto err1;
    ret = ptpSetSockbuf(d->pcb, sndbuf, rcvbuf);
    if (ret < 0)
        goto err2;
    ret = ptpBind(d->pcb, saddr, sport);
    if (ret < 0)
        goto err3;
    ptpSetRexmt(d->pcb, rexmt_int, rexmt_cnt);
    d->id = id;
    *out = d;
    return 0;

err3:
    ptpFlushSockbufs(d->pcb);
err2:
    ptpDetach(d);
err1:
    adhocDescFree(d);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00003A68(const SceNetEtherAddr *saddr, u16 sport, const SceNetEtherAddr *daddr, u16 dport, s32 sndbuf, s32 rcvbuf, u32 rexmt_int, s32 rexmt_cnt, SceNetAdhocDesc **out) {
    s32 id;
    s32 ret;
    SceNetAdhocDesc *d;

    id = adhocDescAllocId();
    if (id < 0)
        return 0x8041070F;
    ret = adhocDescAlloc(2, &d);
    if (ret < 0)
        return ret;
    ret = ptpAttach(d);
    if (ret < 0)
        goto err1;
    ret = ptpSetSockbuf(d->pcb, sndbuf, rcvbuf);
    if (ret < 0)
        goto err2;
    ret = ptpBind2(d->pcb, saddr, sport, daddr, dport);
    if (ret < 0)
        goto err3;
    ptpSetRexmt(d->pcb, rexmt_int, rexmt_cnt);
    d->id = id;
    *out = d;
    return 0;

err3:
    ptpFlushSockbufs(d->pcb);
err2:
    ptpDetach(d);
err1:
    adhocDescFree(d);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00003A68(const SceNetEtherAddr *saddr, u16 sport, const SceNetEtherAddr *daddr, u16 dport, s32 sndbuf, s32 rcvbuf, u32 rexmt_int, s32 rexmt_cnt, SceNetAdhocDesc **out) {
    s32 id;
    s32 ret;
    SceNetAdhocDesc *d;

    id = adhocDescAllocId();
    if (id < 0)
        return 0x8041070F;
    ret = adhocDescAlloc(2, &d);
    if (ret < 0)
        return ret;
    ret = ptpAttach(d);
    if (ret < 0)
        goto err1;
    ret = func_00005594(d->pcb, sndbuf, rcvbuf);
    if (ret < 0)
        goto err2;
    ret = ptpBind2(d->pcb, saddr, sport, daddr, dport);
    if (ret < 0)
        goto err3;
    func_000055B0(d->pcb, rexmt_int, rexmt_cnt);
    d->id = id;
    *out = d;
    return 0;

err3:
    ptpFlushSockbufs(d->pcb);
err2:
    ptpDetach(d);
err1:
    adhocDescFree(d);
    return ret;
}
#else
void ptpSocketDestroy(SceNetAdhocDesc *d) {
    ptpFlushSockbufs(d->pcb);
    ptpDetach(d);
    adhocDescFree(d);
}

#if FW_VERSION < 150
s32 ptpConnectWait(SceNetAdhocDesc *d, u32 timeout, s32 nonblock) {
    SceNetAdhocPtpPcb *pcb = (SceNetAdhocPtpPcb *)d->pcb;
    u64 start = 0;
    s32 err;

    while (1) {
        s32 flags = d->flags;
        u32 rem;

        if (flags & 0x4000) {
            return 0;
        }
        if (flags & 0x8000) {
            return 0x80410718;
        }
        if (flags & 0x80) {
            return 0x80410708;
        }
        if ((flags & 0x2000) == 0) {
            return 0x8040070D;
        }
        if (nonblock & 1) {
            return 0x80410709;
        }
        if (timeout != 0) {
            u64 now;
            if (start == 0) {
                start = ADHOC_CLOCK();
            }
            now = ADHOC_CLOCK();
            if (now - start >= (u64)timeout) {
                return 0x80410715;
            }
            rem = timeout - (u32)(now - start);
        } else {
            rem = 0;
        }
        pcb->rcv.flags |= 1;
        err = _sce_pspnet_tsleep_usec(&pcb->rcv, rem);
        if (d->flags & 0x80) {
            err = 5;
        }
        if (d->flags & 1) {
            err = 0x20;
        }
        if (err != 0) {
            switch (err) {
            case 11:
                err = 0x80410715;
                break;
            case 4:
                err = 0x80410719;
                break;
            case 5:
                err = 0x80410708;
                break;
            case 0x20:
                err = 0x80410707;
                break;
            default:
                err = 0x80410002;
                break;
            }
            return err;
        }
    }
}
#else
s32 ptpConnectWait(SceNetAdhocDesc *d, u32 timeout, s32 nonblock) {
    SceNetAdhocPtpPcb *pcb = (SceNetAdhocPtpPcb *)d->pcb;
    u64 start = 0;
    s32 err;

    while (1) {
        s32 flags = d->flags;
        u32 rem;

        if (flags & 0x4000) {
            return 0;
        }
        if (flags & 0x8000) {
            return 0x80410718;
        }
        if (flags & 0x80) {
            return 0x80410708;
        }
        if ((flags & 0x2000) == 0) {
            return 0x8040070D;
        }
        if (nonblock & 1) {
            return 0x80410709;
        }
        if (timeout != 0) {
            u64 now;
            if (start == 0) {
                start = sceKernelGetSystemTimeWide();
            }
            now = sceKernelGetSystemTimeWide();
            if (now - start >= (u64)timeout) {
                return 0x80410715;
            }
            rem = timeout - (u32)(now - start);
        } else {
            rem = 0;
        }
        pcb->rcv.flags |= 1;
        err = _sce_pspnet_tsleep_usec(&pcb->rcv, rem);
        if (d->flags & 0x80) {
            err = 5;
        }
        if (d->flags & 1) {
            err = 0x20;
        }
        if (err != 0) {
            switch (err) {
            case 11:
                err = 0x80410715;
                break;
            case 4:
                err = 0x80410719;
                break;
            case 5:
                err = 0x80410708;
                break;
            case 0x20:
                err = 0x80410707;
                break;
            default:
                err = 0x80410002;
                break;
            }
            return err;
        }
    }
}
#endif

#if FW_VERSION < 201
struct PtpPcbC {
    struct SceNetAdhocPtpPcb *next;
    struct SceNetAdhocPtpPcb **prev;
    struct SceNetAdhocPtpPcb *cnext;
    struct SceNetAdhocPtpPcb **cprev;
    SceNetAdhocPtpList clist;
};
#endif

#if FW_VERSION < 201
s32 ptpAcceptWait(SceNetAdhocDesc *d, SceNetEtherAddr *addr, u16 *port, u32 timeout, s32 nonblock) {
    SceNetAdhocPtpPcb *pcb = (SceNetAdhocPtpPcb *)d->pcb;
    u64 start = 0;

    for (;;) {
        SceNetAdhocPtpPcb *c;
        u32 wait_us;
        s32 err;

        if (d->flags & 0x8000)
            return 0x8041070C;
        if (d->flags & 0x100)
            return 0x80410708;
        if (!(d->flags & 0x1000))
            return 0x8040070E;

        for (c = pcb->cfirst; c != NULL; c = c->cnext) {
            SceNetAdhocDesc *cd = c->desc;
            if (cd->flags & 0x4000) {
                s32 id = adhocDescAllocId();
                if (id < 0)
                    return 0x8041070F;
                if (c->cnext != NULL)
                    c->cnext->cprev = c->cprev;
                else
                    ((struct PtpPcbC *)pcb)->clist.last = c->cprev;
                *c->cprev = c->cnext;
                pcb->nchildren--;
                c->parent = NULL;
                if (addr != NULL)
                    __builtin_memcpy(addr, &c->paddr, 6);
                if (port != NULL)
                    *port = c->pport;
                cd->id = id;
                return id;
            }
            if (cd->flags & 0x8000) {
                if (c->cnext != NULL)
                    c->cnext->cprev = c->cprev;
                else
                    ((struct PtpPcbC *)pcb)->clist.last = c->cprev;
                *c->cprev = c->cnext;
                pcb->nchildren--;
                ptpDetach(cd);
                adhocDescFree(cd);
            }
        }

        if (nonblock & 1)
            return 0x80410709;

        if (timeout != 0) {
            u64 now;
            if (start == 0)
#if FW_VERSION == 100
                start = sceNetGetSystemClockUsec();
            now = sceNetGetSystemClockUsec();
#else
                start = sceKernelGetSystemTimeWide();
            now = sceKernelGetSystemTimeWide();
#endif
            if (now - start >= (u64)timeout)
                return 0x80410715;
            wait_us = timeout - (u32)(now - start);
        } else {
            wait_us = 0;
        }

        pcb->rcv.flags |= 1;
        err = _sce_pspnet_tsleep_usec(&pcb->rcv, wait_us);
        if (d->flags & 0x100)
            err = 5;
        if (d->flags & 1)
            err = 0x20;
        if (err != 0) {
            switch (err) {
            case 0xB:
                err = 0x80410715;
                break;
            case 4:
                err = 0x80410719;
                break;
            case 5:
                err = 0x80410708;
                break;
            case 0x20:
                err = 0x80410707;
                break;
            default:
                err = 0x80410002;
                break;
            }
            return err;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpAcceptWait);
#endif
#endif

#if FW_VERSION >= 282
void func_00003BB0(SceNetAdhocDesc *d) {
    ptpFlushSockbufs(d->pcb);
    ptpDetach(d);
    adhocDescFree(d);
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_00003BE8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_00003D9C);
#endif

#if FW_VERSION < 201
s32 ptpSendData(SceNetAdhocDesc *d, const void *data, s32 *len, u32 timeout, s32 nonblock) {
    SceNetAdhocPtpPcb *pcb = (SceNetAdhocPtpPcb *)d->pcb;
    s32 err = 0;
    s32 orig = *len;
    s32 rem;
    u64 start;

    if (orig < 0 || (orig != 0 && data == NULL))
        return 0x80410705;

    start = 0;
    rem = orig;
    while (rem > 0) {
        s32 free_space;

        if (d->flags & 0x8000) {
            err = 0x8041070C;
            break;
        }
        if (d->flags & 0x10) {
            err = 0x80410708;
            break;
        }

        free_space = pcb->snd.hiwat - pcb->snd.cc;
        if (free_space < rem && (u32)free_space < pcb->snd.lowat) {
            u32 wait_us;

            if (nonblock & 1) {
                err = 0x80410709;
                break;
            }
            if (timeout != 0) {
                u64 now;
                if (start == 0)
#if FW_VERSION == 100
                    start = sceNetGetSystemClockUsec();
                now = sceNetGetSystemClockUsec();
#else
                    start = sceKernelGetSystemTimeWide();
                now = sceKernelGetSystemTimeWide();
#endif
                if (now - start >= (u64)timeout) {
                    err = 0x80410715;
                    break;
                }
                wait_us = timeout - (u32)(now - start);
            } else {
                wait_us = 0;
            }
            pcb->snd.flags |= 1;
            err = _sce_pspnet_tsleep_usec(&pcb->snd, wait_us);
            if (d->flags & 0x10)
                err = 5;
            if (d->flags & 1)
                err = 0x20;
            if (err != 0) {
                switch (err) {
                case 0xB:
                    err = 0x80410715;
                    break;
                case 4:
                    err = 0x80410719;
                    break;
                case 5:
                    err = 0x80410708;
                    break;
                case 0x20:
                    err = 0x80410707;
                    break;
                default:
                    err = 0x80410002;
                    break;
                }
                break;
            }
        } else {
            s32 chunk;
            struct mbuf *m;

            if (rem < free_space) {
                if ((u32)pcb->mss < (u32)rem)
                    chunk = pcb->mss;
                else
                    chunk = rem;
            } else {
                if ((u32)pcb->mss < (u32)free_space)
                    chunk = pcb->mss;
                else
                    chunk = free_space;
            }

            m = (struct mbuf *)sceNetMallocInternal(0x100);
            if (m == NULL) {
                err = 0x80410001;
                break;
            }
            m->m_type = MT_DATA;
            m->m_data = m->m_dat;
            m->m_flags = M_PKTHDR;
            m->m_next = NULL;
            m->m_nextpkt = NULL;
            m->m_pkthdr.csum_flags = 0;

            if ((u32)chunk > sizeof(m->m_dat)) {
                MCLGET(m);
                if (!(m->m_flags & M_EXT)) {
                    sceNetMFree(m);
                    err = 0x80410001;
                    break;
                }
            }

            adhocMemcpy(m->m_data, (const u8 *)data + (*len - rem), chunk);
            m->m_pkthdr.len = chunk;
            m->m_pkthdr.rcvif = NULL;
#if FW_VERSION >= 150
            memset(&m->m_pkthdr.unk20, 0, 16);
#endif
            m->m_nextpkt = NULL;
            m->m_len = chunk;
            if (pcb->snd.last == NULL)
                pcb->snd.first = m;
            else
                pcb->snd.last->m_nextpkt = m;
            pcb->snd.last = m;
            rem -= chunk;
            pcb->snd.cc += m->m_pkthdr.len;
            ptpOutput(pcb, 0);
            pcb->nsent++;
        }
    }

    *len -= rem;
    return err;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpSendData);
#endif

s32 ptpRecvData(SceNetAdhocDesc *d, void *buf, s32 *len, u32 timeout, s32 nonblock) {
    SceNetAdhocPtpPcb *pcb;
    struct mbuf *m;
    u64 start;
    u64 now;
    u32 tmo;
#if FW_VERSION < 201
    u32 space;
    u32 nspace;
#else
    s32 space;
    s32 nspace;
#endif
    u32 cc;
    s32 left;
    s32 err;

    start = 0;
    left = *len;
    pcb = d->pcb;
    for (;;) {
        if ((d->flags & 0x8000) && pcb->rcv.cc == 0)
            return 0x8041070C;
        if (d->flags & 0x20)
            return 0x80410708;
        cc = pcb->rcv.cc;
        if (cc >= pcb->rcv.lowat || (d->flags & 0x8000))
            break;
        if (nonblock & 1)
            return 0x80410709;
        tmo = 0;
        if (timeout != 0) {
            if (start == 0)
                start = ADHOC_CLOCK();
            now = ADHOC_CLOCK();
            if (now - start >= timeout) {
                sceNetMFreem(NULL);
                return 0x80410715;
            }
            tmo = timeout - ((u32)now - (u32)start);
        }
        pcb->rcv.flags |= 1;
        err = _sce_pspnet_tsleep_usec(&pcb->rcv, tmo);
        if (d->flags & 0x20)
            err = 5;
        if (d->flags & 1)
            err = 0x20;
        if (err != 0) {
            switch (err) {
            case 0xB:
                err = 0x80410715;
                break;
            case 4:
                err = 0x80410719;
                break;
            case 5:
                err = 0x80410708;
                break;
            case 0x20:
                err = 0x80410707;
                break;
            default:
                err = 0x80410002;
                break;
            }
            return err;
        }
    }
    space = pcb->rcv.hiwat - cc;
    while ((m = pcb->rcv.first) != NULL && left > 0) {
        if (left < m->m_pkthdr.len) {
            sceNetMCopydata(m, 0, left, (u8 *)buf + (*len - left));
            sceNetMAdj(m, left);
            pcb->rcv.cc -= left;
            left = 0;
        } else {
            sceNetMCopydata(m, 0, m->m_pkthdr.len, (u8 *)buf + (*len - left));
            left -= m->m_pkthdr.len;
            m = pcb->rcv.first;
            if (m != NULL) {
                if ((pcb->rcv.first = m->m_nextpkt) == NULL)
                    pcb->rcv.last = NULL;
                m->m_nextpkt = NULL;
                pcb->rcv.cc -= m->m_pkthdr.len;
            }
            sceNetMFreem(m);
        }
    }
    nspace = pcb->rcv.hiwat - pcb->rcv.cc;
    if (space < ADHOC_RCV_Q(pcb) && space < pcb->mss) {
        if (nspace >= ADHOC_RCV_Q(pcb) || nspace >= pcb->mss)
            ptpSendCtl(pcb, 5);
    }
    *len -= left;
    return 0;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpFlushWait);
#endif

#if FW_VERSION < 201
s32 ptpFlushWait(SceNetAdhocDesc *d, u32 timeout, s32 nonblock) {
    SceNetAdhocPtpPcb *pcb;
    u64 start;
    u64 now;
    u32 tmo;
    s32 err;

    pcb = d->pcb;
    start = 0;
    while (pcb->snd.cc != 0) {
        if (d->flags & 0x8000)
            return 0x8041070C;
        if (d->flags & 0x200)
            return 0x80410708;
        if (nonblock & 1)
            return 0x80410709;
        tmo = 0;
        if (timeout != 0) {
            if (start == 0)
                start = ADHOC_CLOCK();
            now = ADHOC_CLOCK();
            if (now - start >= timeout)
                return 0x80410715;
            tmo = timeout - ((u32)now - (u32)start);
        }
        pcb->snd.flags |= 1;
        err = _sce_pspnet_tsleep_usec(&pcb->snd, tmo);
        if (d->flags & 0x200)
            err = 5;
        if (d->flags & 1)
            err = 0x20;
        if (err != 0) {
            switch (err) {
            case 0xB:
                err = 0x80410715;
                break;
            case 4:
                err = 0x80410719;
                break;
            case 5:
                err = 0x80410708;
                break;
            case 0x20:
                err = 0x80410707;
                break;
            default:
                err = 0x80410002;
                break;
            }
            return err;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceNetAdhoc_lib_62B875A8(void) {
    adhocMemset(&g_adhocStat, 0, sizeof(g_adhocStat));
}
#endif

#if FW_VERSION < 150
void sceNetAdhoc_lib_62B875A8(void) {
    __builtin_memset(&g_adhocStat, 0, sizeof(g_adhocStat));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_0000473C);
#endif

#if FW_VERSION >= 201
void sceNetAdhoc_lib_62B875A8(void) {
    sceNetMemset(&g_adhocStat, 0, sizeof(g_adhocStat));
}
#endif

s32 sceNetAdhoc_lib_2CA12790(SceNetAdhocStat *out) {
    if (out == NULL)
        return 0x80410711;
#if FW_VERSION >= 201
    sceNetMemcpy(out, &g_adhocStat, sizeof(g_adhocStat));
#else
    *out = g_adhocStat;
#endif
    return 0;
}

#if FW_VERSION < 152
void ptpTerm(void) {
    SceNetAdhocPtpPcb *pcb;
    SceNetAdhocPtpPcb *child;

    while ((pcb = g_ptpList.first) != NULL) {
        if (pcb->next != NULL) {
            pcb->next->prev = pcb->prev;
        } else {
            g_ptpList.last = pcb->prev;
        }
        *pcb->prev = pcb->next;
        while ((child = pcb->cfirst) != NULL) {
            if (child->cnext != NULL) {
                child->cnext->cprev = child->cprev;
            } else {
                ((SceNetAdhocPtpList *)&pcb->cfirst)->last = child->cprev;
            }
            *child->cprev = child->cnext;
            _sce_pspnet_callout_stop(&child->callout);
            ptpFlushSockbufs(child);
            ptpDetach(child->desc);
        }
        _sce_pspnet_callout_stop(&pcb->callout);
        ptpFlushSockbufs(pcb);
        ptpDetach(pcb->desc);
    }
}
#elif FW_VERSION >= 152 && FW_VERSION < 300
void ptpTerm(void) {
    SceNetAdhocPtpPcb *pcb;
    SceNetAdhocPtpPcb *child;

    while ((pcb = g_ptpList.first) != NULL) {
        if (pcb->next != NULL) {
            pcb->next->prev = pcb->prev;
        } else {
            g_ptpList.last = pcb->prev;
        }
        *pcb->prev = pcb->next;
        while ((child = pcb->cfirst) != NULL) {
            if (child->cnext != NULL) {
                child->cnext->cprev = child->cprev;
            } else {
                ((SceNetAdhocPtpList *)&pcb->cfirst)->last = child->cprev;
            }
            *child->cprev = child->cnext;
            _sce_pspnet_callout_stop(&child->callout);
            ptpFlushSockbufs(child);
            ptpDetach(child->desc);
        }
        _sce_pspnet_callout_stop(&pcb->callout);
        ptpFlushSockbufs(pcb);
        ptpDetach(pcb->desc);
    }
}
#endif

#if FW_VERSION >= 150
s32 ptpAttach(SceNetAdhocDesc *d) {
    SceNetAdhocPtpPcb *pcb;

    pcb = sceNetMallocInternal(sizeof(SceNetAdhocPtpPcb));
    if (pcb == NULL)
        return 0x80410001;
    ADHOC_MEMSET(pcb, 0, sizeof(SceNetAdhocPtpPcb));
    pcb->cfirst = NULL;
    pcb->clast = &pcb->cfirst;
    _sce_pspnet_callout_init(&pcb->callout);
#if FW_VERSION >= 150
    _sce_pspnet_callout_init(&pcb->callout2);
#endif
    pcb->next = NULL;
    pcb->prev = g_ptpList.last;
    *g_ptpList.last = pcb;
    g_ptpList.last = &pcb->next;
    pcb->state = 0;
    pcb->desc = d;
    d->pcb = pcb;
    return 0;
}
#else
static __inline SceNetAdhocPtpPcb *ptp_lookup1(const SceNetEtherAddr *addr, u16 port) {
    SceNetAdhocPtpPcb *p;

    for (p = g_ptpList.first; p != NULL; p = p->next) {
        if (ADHOC_MEMCMP(&p->laddr, addr, 6) == 0 && p->lport == port)
            break;
    }
    return p;
}

static __inline u16 ptp_alloc_port1(const SceNetEtherAddr *addr) {
    u16 port;
    SceNetAdhocPtpPcb *p;

    port = (g_ptpLastPort == 0x7FFF) ? 0x4000 : g_ptpLastPort + 1;
    for (; port != g_ptpLastPort; port = (port == 0x7FFF) ? 0x4000 : port + 1) {
        p = ptp_lookup1(addr, port);
        if (p == NULL) {
            g_ptpLastPort = port;
            return port;
        }
    }
    return 0;
}

s32 ptpBind(SceNetAdhocPtpPcb *pcb, const SceNetEtherAddr *addr, u16 port) {
    struct ifnet *ifp;
    SceNetAdhocDesc *d;
    u16 lport;

    ifp = _sce_pspnet_ifplookup_lladdr(addr);
    if (ifp == NULL)
        return 0x80410702;
    if (port == 0) {
        lport = ptp_alloc_port1(addr);
        if (lport == 0)
            return 0x80410710;
    } else {
        if (port == 0xFFFF)
            return 0x80410703;
        if (ptp_lookup1(addr, port) != NULL)
            return 0x8041070A;
        lport = port;
    }
#if FW_VERSION < 150
    pcb->ifp = ifp;
#endif
    __builtin_memcpy(&pcb->laddr, addr, sizeof(pcb->laddr));
    pcb->lport = lport;
    d = pcb->desc;
    pcb->mss = 0x5A4;
    d->sndchan = &pcb->snd;
    d->rcvchan = &pcb->rcv;
    d->selchan = &g_adhocSelChan;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static __inline SceNetAdhocPtpPcb *ptp_lookup1(const SceNetEtherAddr *addr, u16 port) {
    SceNetAdhocPtpPcb *p;

    for (p = g_ptpList.first; p != NULL; p = p->next) {
        if (ADHOC_MEMCMP(&p->laddr, addr, 6) == 0 && p->lport == port)
            break;
    }
    return p;
}

static __inline u16 ptp_alloc_port1(const SceNetEtherAddr *addr) {
    u16 port;
    SceNetAdhocPtpPcb *p;

    port = (g_ptpLastPort == 0x7FFF) ? 0x4000 : g_ptpLastPort + 1;
    for (; port != g_ptpLastPort; port = (port == 0x7FFF) ? 0x4000 : port + 1) {
        p = ptp_lookup1(addr, port);
        if (p == NULL) {
            g_ptpLastPort = port;
            return port;
        }
    }
    return 0;
}

s32 ptpBind(SceNetAdhocPtpPcb *pcb, const SceNetEtherAddr *addr, u16 port) {
    struct ifnet *ifp;
    SceNetAdhocDesc *d;
    u16 lport;

    ifp = _sce_pspnet_ifplookup_lladdr(addr);
    if (ifp == NULL)
        return 0x80410702;
    if (port == 0) {
        lport = ptp_alloc_port1(addr);
        if (lport == 0)
            return 0x80410710;
    } else {
        if (port == 0xFFFF)
            return 0x80410703;
        if (ptp_lookup1(addr, port) != NULL)
            return 0x8041070A;
        lport = port;
    }
#if FW_VERSION < 150
    pcb->ifp = ifp;
#endif
    __builtin_memcpy(&pcb->laddr, addr, sizeof(pcb->laddr));
    pcb->lport = lport;
    d = pcb->desc;
    pcb->mss = 0x5A4;
    d->sndchan = &pcb->snd;
    d->rcvchan = &pcb->rcv;
    d->selchan = &g_adhocSelChan;
    return 0;
}
#endif

#if FW_VERSION < 300
void ptpDetach(SceNetAdhocDesc *d) {
    SceNetAdhocPtpPcb *pcb;

    pcb = d->pcb;
    d->pcb = NULL;
    if (pcb->next != NULL)
        pcb->next->prev = pcb->prev;
    else
        g_ptpList.last = pcb->prev;
    *pcb->prev = pcb->next;
    sceNetFreeInternal(pcb);
}
#endif

void ptpFlushSockbufs(SceNetAdhocPtpPcb *pcb) {
    struct mbuf *m;

    while (pcb->snd.first != NULL) {
        m = pcb->snd.first;
        if ((pcb->snd.first = m->m_nextpkt) == NULL)
            pcb->snd.last = NULL;
        m->m_nextpkt = NULL;
        pcb->snd.cc -= m->m_pkthdr.len;
        sceNetMFreem(m);
    }
    pcb->snd.hiwat = 0;
    while (pcb->rcv.first != NULL) {
        m = pcb->rcv.first;
        if ((pcb->rcv.first = m->m_nextpkt) == NULL)
            pcb->rcv.last = NULL;
        m->m_nextpkt = NULL;
        pcb->rcv.cc -= m->m_pkthdr.len;
        sceNetMFreem(m);
    }
    pcb->rcv.hiwat = 0;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_00004E80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceNetAdhocPtpPcb *func_00004DFC(SceNetAdhocPtpPcb *lpcb, const SceNetEtherAddr *paddr, u16 pport, u32 iss) {
    SceNetAdhocDesc *d;
    SceNetAdhocPtpPcb *cpcb;

    if (adhocMemcmp(paddr, &D_000078AC, 6) == 0)
        return NULL;
    if (paddr->data[0] & 1) {
        if (adhocMemcmp(paddr, &D_000078A4, 6) != 0)
            return NULL;
    }
    if (pport == 0 || pport == 0xFFFF)
        return NULL;
    if (lpcb->nchildren >= lpcb->unkBC)
        return NULL;
    if (adhocDescAlloc(2, &d) < 0)
        return NULL;
    if (ptpAttach(d) < 0) {
        adhocDescFree(d);
        return NULL;
    }

    cpcb = (SceNetAdhocPtpPcb *)d->pcb;
    __builtin_memcpy(&cpcb->laddr, &lpcb->laddr, 6);
    __builtin_memcpy(&cpcb->paddr, paddr, 6);
    cpcb->lport = lpcb->lport;
    cpcb->pport = pport;
    cpcb->snd.lowat = lpcb->snd.lowat;
    cpcb->snd.hiwat = lpcb->snd.hiwat;
    cpcb->rcv.lowat = lpcb->rcv.lowat;
    cpcb->rcv.hiwat = lpcb->rcv.hiwat;
    cpcb->state = 3;
    cpcb->mss = lpcb->mss;
    cpcb->iss = iss;
    cpcb->rexmt_int = lpcb->rexmt_int;
    cpcb->rexmt_cnt = lpcb->rexmt_cnt;

    d->sndchan = &cpcb->snd;
    d->rcvchan = &cpcb->rcv;
    d->selchan = &g_adhocSelChan;
    d->flags |= 0x2000;

    cpcb->cnext = NULL;
    cpcb->cprev = ((struct PtpPcbC *)lpcb)->clist.last;
    *((struct PtpPcbC *)lpcb)->clist.last = cpcb;
    ((struct PtpPcbC *)lpcb)->clist.last = &cpcb->cnext;
    lpcb->nchildren++;
    cpcb->parent = lpcb;

    return cpcb;
}
#endif

#if FW_VERSION < 150
static __inline s32 ptpAttach_in(SceNetAdhocDesc *d) {
    SceNetAdhocPtpPcb *pcb;

    pcb = (SceNetAdhocPtpPcb *)sceNetMallocInternal(sizeof(SceNetAdhocPtpPcb));
    if (pcb == NULL)
        return 0x80410001;
    adhocMemset(pcb, 0, sizeof(SceNetAdhocPtpPcb));
    pcb->cfirst = NULL;
    pcb->clast = &pcb->cfirst;
    _sce_pspnet_callout_init(&pcb->callout);
    pcb->state = 0;
    pcb->desc = d;
    d->pcb = pcb;
    pcb->next = NULL;
    pcb->prev = g_ptpList.last;
    *g_ptpList.last = pcb;
    g_ptpList.last = &pcb->next;
    return 0;
}

SceNetAdhocPtpPcb *func_00004C0C(SceNetAdhocPtpPcb *lpcb, const SceNetEtherAddr *paddr, u16 pport, u32 iss) {
    SceNetAdhocDesc *d;
    SceNetAdhocPtpPcb *cpcb;

    if (adhocMemcmp(paddr, &D_000078AC, 6) == 0)
        return NULL;
    if (paddr->data[0] & 1) {
        if (adhocMemcmp(paddr, &D_000078A4, 6) != 0)
            return NULL;
    }
    if (pport == 0 || pport == 0xFFFF)
        return NULL;
    if (lpcb->nchildren >= lpcb->unkBC)
        return NULL;
    if (adhocDescAlloc(2, &d) < 0)
        return NULL;
    if (ptpAttach_in(d) < 0) {
        adhocDescFree(d);
        return NULL;
    }

    cpcb = (SceNetAdhocPtpPcb *)d->pcb;
    cpcb->ifp = lpcb->ifp;
    __builtin_memcpy(&cpcb->laddr, &lpcb->laddr, 6);
    __builtin_memcpy(&cpcb->paddr, paddr, 6);
    cpcb->lport = lpcb->lport;
    cpcb->pport = pport;
    cpcb->snd.lowat = lpcb->snd.lowat;
    cpcb->snd.hiwat = lpcb->snd.hiwat;
    cpcb->rcv.lowat = lpcb->rcv.lowat;
    cpcb->rcv.hiwat = lpcb->rcv.hiwat;
    cpcb->state = 3;
    cpcb->mss = lpcb->mss;
    cpcb->iss = iss;
    cpcb->rexmt_int = lpcb->rexmt_int;
    cpcb->rexmt_cnt = lpcb->rexmt_cnt;

    d->sndchan = &cpcb->snd;
    d->rcvchan = &cpcb->rcv;
    d->selchan = &g_adhocSelChan;
    d->flags |= 0x2000;

    cpcb->cnext = NULL;
    cpcb->cprev = ((struct PtpPcbC *)lpcb)->clist.last;
    *((struct PtpPcbC *)lpcb)->clist.last = cpcb;
    ((struct PtpPcbC *)lpcb)->clist.last = &cpcb->cnext;
    lpcb->nchildren++;
    cpcb->parent = lpcb;

    return cpcb;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_00004BD8);
#endif

void ptpEstablished(SceNetAdhocPtpPcb *pcb) {
    _sce_pspnet_callout_stop(&pcb->callout);
    pcb->state = 4;
    pcb->desc->flags = (pcb->desc->flags & ~0x2000) | 0x4000;
    if (pcb->parent != NULL)
        PTP_SBWAKEUP(&pcb->parent->rcv);
    else
        PTP_SBWAKEUP(&pcb->rcv);
#if FW_VERSION >= 150
    _sce_pspnet_callout_reset_usec(&pcb->callout2, pcb->rexmt_int, ptpKeepAlive, pcb);
#endif
}

void ptpDrop(SceNetAdhocPtpPcb *pcb) {
#if FW_VERSION >= 150
    _sce_pspnet_callout_stop(&pcb->callout2);
#endif
    _sce_pspnet_callout_stop(&pcb->callout);
    if (pcb->desc->flags & 0x6000)
        ptpSendCtl(pcb, 7);
    pcb->desc->flags = (pcb->desc->flags & ~0x3000) | 0x8000;
    pcb->state = 0;
    if (pcb->parent != NULL) {
        PTP_SBWAKEUP(&pcb->parent->rcv);
        PTP_SBWAKEUP(&pcb->parent->snd);
    } else {
        PTP_SBWAKEUP(&pcb->rcv);
        PTP_SBWAKEUP(&pcb->snd);
    }
}

s32 ptpPoll(SceNetAdhocDesc *d, s32 events) {
    SceNetAdhocPtpPcb *pcb;
    SceNetAdhocPtpPcb *c;
    s32 ret;

    ret = 0;
    pcb = d->pcb;
    if ((events & 2) && pcb->rcv.cc >= pcb->rcv.lowat)
        ret = 2;
    if ((events & 1) && pcb->snd.hiwat - pcb->snd.cc >= pcb->snd.lowat)
        ret |= 1;
    if ((events & 4) && (d->flags & 0x4000))
        ret |= 4;
    if ((events & 8) && (d->flags & 0x1000)) {
        for (c = pcb->cfirst; c != NULL; c = c->cnext) {
            if (c->desc->flags & 0x4000) {
                ret |= 8;
                break;
            }
        }
    }
    if ((events & 0x10) && pcb->snd.cc == 0)
        ret |= 0x10;
    if (ret == 0) {
        if (events & 2)
            pcb->rcv.flags |= 2;
        if (events & 1)
            pcb->snd.flags |= 2;
        if (events & 4)
            pcb->rcv.flags |= 2;
        if (events & 8)
            pcb->rcv.flags |= 2;
        if (events & 0x10)
            pcb->snd.flags |= 2;
    }
    return ret;
}

#if FW_VERSION < 201
s32 sceNetAdhocGetPtpStat(s32 *buflen, SceNetAdhocPtpStat *buf)
{
	SceNetAdhocPtpPcb *pcb;
	SceNetAdhocPtpStat *st, *prev;
	s32 s;
	s32 ret;
	s32 len;

	ret = 0;
	prev = NULL;
	len = 0;
	if (buflen == NULL)
		return 0x80410711;
	s = _sce_pspnet_spllock();
	if (g_adhocInit == 0) {
		ret = 0x80410712;
		goto out;
	}
	for (pcb = g_ptpList.first; pcb != NULL; pcb = pcb->next) {
		if (buf != NULL) {
			if (*buflen < len + sizeof(*st))
				break;
			st = (SceNetAdhocPtpStat *)((char *)buf + len);
			st->next = NULL;
			st->id = pcb->desc->id;
			st->laddr = pcb->laddr;
			st->paddr = pcb->paddr;
			st->lport = pcb->lport;
			st->pport = pcb->pport;
			st->snd_sb_cc = pcb->snd.cc;
			st->rcv_sb_cc = pcb->rcv.cc;
			st->state = pcb->state;
			if (prev != NULL)
				prev->next = st;
			prev = st;
		}
		len += sizeof(*st);
	}
out:
	_sce_pspnet_splunlock(s);
	*buflen = len;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", sceNetAdhocGetPtpStat);
#endif

s32 ptpInit(void) {
    g_ptpList.first = NULL;
    g_ptpList.last = &g_ptpList.first;
    g_ptpLastPort = sceNetRand() / 0x20009 + 0x4000;
    g_ptpIss = sceNetRand();
    return 0;
}

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpTerm);
#endif

SceNetAdhocPtpPcb *ptpLookup(const SceNetEtherAddr *laddr, u16 lport, const SceNetEtherAddr *paddr, u16 pport) {
    SceNetAdhocPtpPcb *p;

    for (p = g_ptpList.first; p != NULL; p = p->next) {
        if (ADHOC_MEMCMP(&p->laddr, laddr, 6) == 0 && p->lport == lport) {
            if (paddr == NULL)
                break;
            if (ADHOC_MEMCMP(&p->paddr, paddr, 6) == 0 && p->pport == pport)
                break;
        }
    }
    return p;
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpBind2);
#endif

#if FW_VERSION < 150
s32 ptpAttach(SceNetAdhocDesc *d) {
    SceNetAdhocPtpPcb *pcb;

    pcb = sceNetMallocInternal(sizeof(SceNetAdhocPtpPcb));
    if (pcb == NULL)
        return 0x80410001;
    ADHOC_MEMSET(pcb, 0, sizeof(SceNetAdhocPtpPcb));
    pcb->cfirst = NULL;
    pcb->clast = &pcb->cfirst;
    _sce_pspnet_callout_init(&pcb->callout);
#if FW_VERSION >= 150
    _sce_pspnet_callout_init(&pcb->callout2);
#endif
    pcb->next = NULL;
    pcb->prev = g_ptpList.last;
    *g_ptpList.last = pcb;
    g_ptpList.last = &pcb->next;
    pcb->state = 0;
    pcb->desc = d;
    d->pcb = pcb;
    return 0;
}
#endif

#if FW_VERSION < 201
void ptpClearAddr(SceNetAdhocPtpPcb *pcb) {
    __builtin_memset(&pcb->laddr, 0, sizeof(pcb->laddr));
    __builtin_memset(&pcb->paddr, 0, sizeof(pcb->paddr));
    pcb->lport = 0;
}
#endif

#if FW_VERSION < 282
s32 ptpSetSockbuf(SceNetAdhocPtpPcb *pcb, s32 sndsize, s32 rcvsize) {
    pcb->snd.hiwat = sndsize;
    pcb->rcv.hiwat = rcvsize;
    pcb->snd.lowat = 1;
    pcb->rcv.lowat = 1;
    return 0;
}

void ptpSetRexmt(SceNetAdhocPtpPcb *pcb, s32 a1, s32 a2) {
    pcb->rexmt_int = a1;
    pcb->rexmt_cnt = a2;
}

s32 ptpConnectStart(SceNetAdhocPtpPcb *pcb, const SceNetEtherAddr *daddr, u16 dport) {
    if (ADHOC_MEMCMP(daddr, &D_000078AC, 6) == 0)
        return 0x80410702;
    if ((daddr->data[0] & 1) && ADHOC_MEMCMP(daddr, &D_000078A4, 6) != 0)
        return 0x80410702;
    if (dport == 0 || dport == 0xFFFF)
        return 0x80410703;
#if FW_VERSION >= 201
    sceNetMemcpy(&pcb->paddr, daddr, sizeof(pcb->paddr));
#else
    __builtin_memcpy(&pcb->paddr, daddr, sizeof(pcb->paddr));
#endif
    pcb->state = 2;
    pcb->iss = g_ptpIss++;
    pcb->pport = dport;
    pcb->desc->flags |= 0x2000;
    ptpSendCtl(pcb, 1);
    pcb->rexmt_left = pcb->rexmt_cnt;
    _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
    return 0;
}

s32 ptpListenSetup(SceNetAdhocPtpPcb *pcb, s32 a1) {
    pcb->state = 1;
    pcb->unkBC = a1;
    pcb->desc->flags |= 0x1000;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void ptpCloseChildren(AdhocQueueCtx *obj) {
    s32 temp_s2;
    AdhocQueueNode *temp_a1;
    AdhocQueueNode *var_s0;
    var_s0 = (AdhocQueueNode *)(obj->head);
    if (var_s0 != NULL) {
        do {
            temp_a1 = var_s0->next;
            temp_s2 = var_s0->unk58;
            if (temp_a1 != NULL) {
                temp_a1->prev = (void **) var_s0->prev;
            } else {
                obj->tail = (void **) var_s0->prev;
            }
            *var_s0->prev = temp_a1;
            obj->unkD8 = (s32) (obj->unkD8 - 1);
            ptpDrop(var_s0);
            ptpCloseChildren(var_s0);
            ptpDetach(temp_s2);
            adhocDescFree((SceNetAdhocDesc *) temp_s2);
            var_s0 = (AdhocQueueNode *)(obj->head);
        } while (var_s0 != NULL);
    }
    sceNetMemset((u8 *)(SceNetAdhocPtpPcb *)obj + 0x18, 0, 6);
    sceNetMemset((u8 *)(SceNetAdhocPtpPcb *)obj + 0x1E, 0, 6);
    obj->unk24 = 0;
    ptpFlushSockbufs((SceNetAdhocPtpPcb *)obj);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void ptpCloseChildren(AdhocQueueCtx *obj) {
    s32 temp_s2;
    AdhocQueueNode *temp_a1;
    AdhocQueueNode *var_s0;
    var_s0 = (AdhocQueueNode *)(obj->head);
    if (var_s0 != NULL) {
        do {
            temp_a1 = var_s0->next;
            temp_s2 = var_s0->unk58;
            if (temp_a1 != NULL) {
                temp_a1->prev = (void **) var_s0->prev;
            } else {
                obj->tail = (void **) var_s0->prev;
            }
            *var_s0->prev = temp_a1;
            obj->unkD8 = (s32) (obj->unkD8 - 1);
            ptpDrop(var_s0);
            ptpCloseChildren(var_s0);
            ptpDetach(temp_s2);
            adhocDescFree((SceNetAdhocDesc *) temp_s2);
            var_s0 = (AdhocQueueNode *)(obj->head);
        } while (var_s0 != NULL);
    }
    obj->unk18 = 0;
    obj->unk1C.h.lo = 0;
    obj->unk1C.h.hi = 0;
    obj->unk20 = 0;
    obj->unk22 = 0;
    obj->unk24 = 0;
    ptpFlushSockbufs((SceNetAdhocPtpPcb *)obj);
}
#endif

#if FW_VERSION < 150
void ptpCloseChildren(AdhocQueueCtx *obj) {
    s32 temp_s2;
    AdhocQueueNode *temp_a1;
    AdhocQueueNode *var_s0;
    var_s0 = (AdhocQueueNode *)(obj->head);
    if (var_s0 != NULL) {
        do {
            temp_a1 = var_s0->next;
            temp_s2 = var_s0->unk5C;
            if (temp_a1 != NULL) {
                temp_a1->prev = (void **) var_s0->prev;
            } else {
                obj->tail = (void **) var_s0->prev;
            }
            *var_s0->prev = temp_a1;
            obj->unkB8 = (s32) (obj->unkB8 - 1);
            ptpDrop(var_s0);
            ptpCloseChildren(var_s0);
            ptpDetach(temp_s2);
            adhocDescFree((SceNetAdhocDesc *) temp_s2);
            var_s0 = (AdhocQueueNode *)(obj->head);
        } while (var_s0 != NULL);
    }
    obj->unk1C.s = 0;
    obj->unk20 = 0;
    obj->unk22 = 0;
    obj->unk24 = 0;
    obj->unk26 = 0;
    obj->unk28 = 0;
    ptpFlushSockbufs((SceNetAdhocPtpPcb *)obj);
}
#endif

#if FW_VERSION >= 300
void ptpDetach(SceNetAdhocDesc *d) {
    SceNetAdhocPtpPcb *pcb;

    pcb = d->pcb;
    d->pcb = NULL;
    if (pcb->next != NULL)
        pcb->next->prev = pcb->prev;
    else
        g_ptpList.last = pcb->prev;
    *pcb->prev = pcb->next;
    sceNetFreeInternal(pcb);
}
#endif

#if FW_VERSION >= 282
s32 func_00005594(SceNetAdhocPtpPcb *pcb, s32 sndsize, s32 rcvsize) {
    pcb->snd.hiwat = sndsize;
    pcb->rcv.hiwat = rcvsize;
    pcb->snd.lowat = 1;
    pcb->rcv.lowat = 1;
    return 0;
}

void func_000055B0(SceNetAdhocPtpPcb *pcb, s32 a1, s32 a2) {
    pcb->rexmt_int = a1;
    pcb->rexmt_cnt = a2;
}

s32 ptpConnectStart(SceNetAdhocPtpPcb *pcb, const SceNetEtherAddr *daddr, u16 dport) {
    if (ADHOC_MEMCMP(daddr, &D_000078AC, 6) == 0)
        return 0x80410702;
    if ((daddr->data[0] & 1) && ADHOC_MEMCMP(daddr, &D_000078A4, 6) != 0)
        return 0x80410702;
    if (dport == 0 || dport == 0xFFFF)
        return 0x80410703;
#if FW_VERSION >= 201
    sceNetMemcpy(&pcb->paddr, daddr, sizeof(pcb->paddr));
#else
    __builtin_memcpy(&pcb->paddr, daddr, sizeof(pcb->paddr));
#endif
    pcb->state = 2;
    pcb->iss = g_ptpIss++;
    pcb->pport = dport;
    pcb->desc->flags |= 0x2000;
    ptpSendCtl(pcb, 1);
    pcb->rexmt_left = pcb->rexmt_cnt;
    _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
    return 0;
}

s32 func_000056E4(SceNetAdhocPtpPcb *pcb, s32 a1) {
    pcb->state = 1;
    pcb->unkBC = a1;
    pcb->desc->flags |= 0x1000;
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_00005708);
#endif

#if FW_VERSION == 282
void func_00005708(AdhocQueueCtx *obj) {
    s32 temp_s2;
    AdhocQueueNode *temp_a1;
    AdhocQueueNode *var_s0;
    var_s0 = (AdhocQueueNode *)(obj->head);
    if (var_s0 != NULL) {
        do {
            temp_a1 = var_s0->next;
            temp_s2 = var_s0->unk58;
            if (temp_a1 != NULL) {
                temp_a1->prev = (void **) var_s0->prev;
            } else {
                obj->tail = (void **) var_s0->prev;
            }
            *var_s0->prev = temp_a1;
            obj->unkD8 = (s32) (obj->unkD8 - 1);
            ptpDrop(var_s0);
            func_00005708(var_s0);
            ptpDetach(temp_s2);
            adhocDescFree((SceNetAdhocDesc *) temp_s2);
            var_s0 = (AdhocQueueNode *)(obj->head);
        } while (var_s0 != NULL);
    }
    sceNetMemset((u8 *)(SceNetAdhocPtpPcb *)obj + 0x18, 0, 6);
    sceNetMemset((u8 *)(SceNetAdhocPtpPcb *)obj + 0x1E, 0, 6);
    obj->unk24 = 0;
    ptpFlushSockbufs((SceNetAdhocPtpPcb *)obj);
}
#endif

#if FW_VERSION >= 201
u16 ptpAllocPort(const SceNetEtherAddr *addr) {
    u16 port;
    SceNetAdhocPtpPcb *p;

    port = (g_ptpLastPort == 0x7FFF) ? 0x4000 : g_ptpLastPort + 1;
    for (; port != g_ptpLastPort; port = (port == 0x7FFF) ? 0x4000 : port + 1) {
        for (p = g_ptpList.first; p != NULL; p = p->next) {
            if (ADHOC_MEMCMP(&p->laddr, addr, 6) == 0 && p->lport == port)
                break;
        }
        if (p == NULL) {
            g_ptpLastPort = port;
            return port;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_00007670);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_00007674);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_00007688);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000076A0);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000076B8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000076C4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000076D4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000076E8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000076F8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_00007704);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000077F4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_00007804);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_00007834);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_00007840);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_00007844);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_0000784C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_0000786C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000078C4);
#endif

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_0000789C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000078A0);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000078A4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc", D_000078AC);

#if FW_VERSION < 282
#if FW_VERSION < 150
void ptpInput(struct mbuf *m) {
    SceNetAdhocPtpPcb *pcb;
    SceNetAdhocPtpPcb *p;
    struct mbuf *n;
    u8 *eh;
    u8 *ph;
    u16 len;
    u16 sport;
    u16 dport;
    u32 seq;
    u32 win;
    s32 plen;
    u32 iss;
    u32 ack;

    if (m->m_pkthdr.len < 60)
        goto drop;
    if (m->m_len < 60) {
        m = sceNetMPullup(m, 60);
        if (m == NULL)
            return;
    }
    eh = m->m_data;
    ph = eh + 0x30;
    __builtin_memcpy(&len, ph + 2, 2);
    len = ntohs_adhoc(len);
    __builtin_memcpy(&sport, ph + 4, 2);
    sport = ntohs_adhoc(sport);
    __builtin_memcpy(&dport, ph + 6, 2);
    dport = ntohs_adhoc(dport);
    __builtin_memcpy(&seq, ph + 8, 4);
    seq = __builtin_allegrex_wsbw(seq);
    if (len < 12)
        goto drop;
    plen = len + 0x30;
    if (m->m_pkthdr.len < plen)
        goto drop;
    if (m->m_pkthdr.len > plen) {
        if (m->m_len == m->m_pkthdr.len) {
            m->m_len = plen;
            m->m_pkthdr.len = plen;
        } else {
            sceNetMAdj(m, plen - m->m_pkthdr.len);
        }
    }
    if (ph[1] == 0 || ph[1] > 7)
        goto drop;
    if (ph[1] == 1 || ph[1] == 2 || ph[1] == 5) {
        if (len < 16)
            goto drop;
        if (m->m_len < 64)
            sceNetMCopydata(m, 60, 4, &win);
        else
            __builtin_memcpy(&win, m->m_data + 60, 4);
        win = __builtin_allegrex_wsbw(win);
    }

again:
    pcb = ptpLookup((SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport);
    if (pcb == NULL) {
        if (ph[1] == 1)
            pcb = ptpLookup((SceNetEtherAddr *)eh, dport, &D_000078AC, 0);
        if (pcb == NULL) {
            if (ph[1] != 7)
                goto reset;
            goto drop;
        }
    }

    switch (ph[1]) {
    case 1:
        switch (pcb->state) {
        case 0:
            goto drop;
        case 1:
            p = func_00004C0C(pcb, (SceNetEtherAddr *)(eh + 6), sport, seq);
            if (p == NULL)
                goto drop;
            p->snd_wnd = win;
            if (win < (u32)p->mss)
                p->mss = win;
            ptpSendCtl(p, 2);
            p->rexmt_left = p->rexmt_cnt;
            _sce_pspnet_callout_reset_usec(&p->callout, p->rexmt_int, ptpTimer, p);
            goto drop;
        case 3:
            iss = pcb->iss;
            if (iss == seq)
                goto synack;
        case 2:
        case 4:
            ptpDrop(pcb);
            goto again;
        }
        break;
    case 2:
        switch (pcb->state) {
        case 0:
            goto drop;
        case 2:
            iss = pcb->iss;
            if (iss == seq) {
                pcb->snd_wnd = win;
                if (win < (u32)pcb->mss)
                    pcb->mss = win;
                ptpEstablished(pcb);
                ptpSendCtl(pcb, 3);
                goto drop;
            }
        case 1:
        case 3:
reset:
            ptpSendFrame(m->m_pkthdr.rcvif, (SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport, 7, 0, NULL);
            goto drop;
        case 4:
            ack = seq;
            iss = pcb->iss;
            if (iss != ack)
                goto reset;
            ptpSendCtl(pcb, 3);
            goto drop;
        }
        break;
    case 3:
        switch (pcb->state) {
        case 0:
            goto drop;
        case 1:
        case 2:
            goto reset;
        case 3:
            iss = pcb->iss;
            if (iss != seq)
                goto reset;
            ptpEstablished(pcb);
        case 4:
            iss = pcb->iss;
            if (iss != seq)
                goto reset;
            goto drop;
        }
        break;
    case 4:
        switch (pcb->state) {
        case 0:
            goto drop;
        case 1:
        case 2:
            goto reset;
        case 4:
            if (pcb->rcv_nxt == seq) {
                sceNetMAdj(m, 60);
                if (pcb->rcv.hiwat - pcb->rcv.cc < m->m_pkthdr.len) {
                    g_adhocStat.stat[1]++;
                    goto drop;
                } else {
                    pcb->unk64 &= ~1;
                    m->m_nextpkt = NULL;
                    if (pcb->rcv.last == NULL)
                        pcb->rcv.first = m;
                    else
                        pcb->rcv.last->m_nextpkt = m;
                    pcb->rcv.last = m;
                    pcb->rcv.cc += m->m_pkthdr.len;
                    pcb->rcv_nxt++;
                    ptpSendCtl(pcb, 5);
                    PTP_SBWAKEUP(&pcb->rcv);
                    g_adhocStat.stat[0]++;
                    m = NULL;
                    goto drop;
                }
            } else {
                if ((s32)(pcb->rcv_nxt - seq) > 0) {
                    ptpSendCtl(pcb, 5);
                    g_adhocStat.stat[2]++;
                } else {
                    if (!(pcb->unk64 & 1)) {
                        pcb->unk64 |= 1;
                        ptpSendCtl(pcb, 6);
                        g_adhocStat.stat[4]++;
                    }
                    g_adhocStat.stat[3]++;
                }
                goto drop;
            }
        case 3:
            if (pcb->rcv_nxt != seq)
                goto drop;
synack:
            ptpSendCtl(pcb, 2);
            pcb->rexmt_left = pcb->rexmt_cnt;
            _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
            goto drop;
        }
        break;
    case 5:
        switch (pcb->state) {
        case 0:
            goto drop;
        case 1:
        case 2:
        case 3:
            goto reset;
        case 4:
            ack = seq;
            if ((s32)(pcb->snd_una - ack) <= 0) {
                do {
                    n = pcb->snd.first;
                    if (n == NULL) {
                        ptpDrop(pcb);
                        goto drop;
                    }
                    if ((pcb->snd.first = n->m_nextpkt) == NULL)
                        pcb->snd.last = NULL;
                    n->m_nextpkt = NULL;
                    pcb->snd.cc -= n->m_pkthdr.len;
                    pcb->snd_una++;
                    pcb->snd_inflight -= n->m_pkthdr.len;
                    sceNetMFreem(n);
                } while ((s32)(pcb->snd_una - seq) <= 0);
                if (pcb->snd_una == pcb->nsent)
                    _sce_pspnet_callout_stop(&pcb->callout);
                pcb->snd_wnd = win;
                PTP_SBWAKEUP(&pcb->snd);
                ptpOutput(pcb, 0);
                g_adhocStat.stat[5]++;
                goto drop;
            } else {
                pcb->snd_wnd = win;
                PTP_SBWAKEUP(&pcb->snd);
                ptpOutput(pcb, 0);
                g_adhocStat.stat[6]++;
                goto drop;
            }
        }
        break;
    case 6:
        switch (pcb->state) {
        case 0:
            goto drop;
        case 1:
        case 2:
        case 3:
            goto reset;
        case 4:
            if (pcb->snd_una == seq) {
                _sce_pspnet_callout_stop(&pcb->callout);
                pcb->snd_inflight = 0;
                pcb->snd_nxt = pcb->snd_una;
                ptpOutput(pcb, 0);
                g_adhocStat.stat[7]++;
            } else {
                g_adhocStat.stat[8]++;
            }
            goto drop;
        }
        break;
    case 7:
        switch (pcb->state) {
        case 0:
        case 1:
            goto drop;
        case 2:
        case 3:
        case 4:
            ptpDrop(pcb);
            goto drop;
        }
        break;
    }

drop:
    if (m != NULL)
        sceNetMFreem(m);
}
#elif FW_VERSION <= 152
void ptpInput(struct mbuf *m) {
    SceNetAdhocPtpPcb *pcb;
    SceNetAdhocPtpPcb *p;
    struct mbuf *n;
    u8 *eh;
    u8 *ph;
    u16 len;
    u16 sport;
    u16 dport;
    u32 seq;
    u32 win;
    s32 plen;
    u32 iss;
    u32 ack;

    if (m->m_pkthdr.len < 60)
        goto drop;
    if (m->m_len < 60) {
        m = sceNetMPullup(m, 60);
        if (m == NULL)
            return;
    }
    eh = m->m_data;
    ph = eh + 0x30;
    __builtin_memcpy(&len, ph + 2, 2);
    len = ntohs_adhoc(len);
    __builtin_memcpy(&sport, ph + 4, 2);
    sport = ntohs_adhoc(sport);
    __builtin_memcpy(&dport, ph + 6, 2);
    dport = ntohs_adhoc(dport);
    __builtin_memcpy(&seq, ph + 8, 4);
    seq = __builtin_allegrex_wsbw(seq);
    if (len < 12)
        goto drop;
    plen = len + 0x30;
    if (m->m_pkthdr.len < plen)
        goto drop;
    if (m->m_pkthdr.len > plen) {
        if (m->m_len == m->m_pkthdr.len) {
            m->m_len = plen;
            m->m_pkthdr.len = plen;
        } else {
            sceNetMAdj(m, plen - m->m_pkthdr.len);
        }
    }
    if (ph[1] == 0 || ph[1] > 7)
        goto drop;
    if (ph[1] == 1 || ph[1] == 2 || ph[1] == 5) {
        if (len < 16)
            goto drop;
        if (m->m_len < 64)
            sceNetMCopydata(m, 60, 4, &win);
        else
            __builtin_memcpy(&win, m->m_data + 60, 4);
        win = __builtin_allegrex_wsbw(win);
    }

again:
    pcb = ptpLookup((SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport);
    if (pcb == NULL) {
        if (ph[1] == 1)
            pcb = ptpLookup((SceNetEtherAddr *)eh, dport, &D_000078AC, 0);
        if (pcb == NULL) {
            if (ph[1] != 7)
                ptpSendFrameL((SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport, 7, 0, NULL);
            g_adhocStat.stat[27]++;
            goto drop;
        }
    }

    switch (ph[1]) {
    case 1:
        switch (pcb->state) {
        case 1:
            p = func_00004DFC(pcb, (SceNetEtherAddr *)(eh + 6), sport, seq);
            if (p == NULL) {
                g_adhocStat.stat[3]++;
                goto drop;
            }
            p->snd_wnd = win;
            if (win < (u32)p->mss)
                p->mss = win;
            ptpSendCtl(p, 2);
            p->rexmt_left = p->rexmt_cnt;
            _sce_pspnet_callout_reset_usec(&p->callout, p->rexmt_int, ptpTimer, p);
            g_adhocStat.stat[1]++;
            break;
        case 0:
            g_adhocStat.stat[3]++;
            break;
        case 3:
            iss = pcb->iss;
            if (iss == seq) {
                ptpSendCtl(pcb, 2);
                pcb->rexmt_left = pcb->rexmt_cnt;
                _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
                g_adhocStat.stat[2]++;
                goto drop;
            }
        case 2:
        case 4:
            ptpDrop(pcb);
            goto again;
        }
        break;
    case 2:
        switch (pcb->state) {
        case 2:
            iss = pcb->iss;
            ack = seq;
            if (iss == ack) {
                pcb->snd_wnd = win;
                if (win < (u32)pcb->mss)
                    pcb->mss = win;
                ptpEstablished(pcb);
                ptpSendCtl(pcb, 3);
                g_adhocStat.stat[5]++;
                break;
            }
            goto synreset;
        case 4:
            ack = seq;
            if (pcb->iss != ack)
                goto synreset;
            ptpSendCtl(pcb, 3);
            g_adhocStat.stat[6]++;
            break;
        case 1:
        case 3:
synreset:
            ptpSendFrameL((SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport, 7, 0, NULL);
        case 0:
            g_adhocStat.stat[7]++;
            break;
        }
        break;
    case 3:
        switch (pcb->state) {
        case 0:
            g_adhocStat.stat[11]++;
            break;
        case 3:
            iss = pcb->iss;
            if (iss == seq) {
                ptpEstablished(pcb);
                g_adhocStat.stat[9]++;
            }
        case 4:
            iss = pcb->iss;
            if (iss != seq)
                goto ackreset;
            g_adhocStat.stat[10]++;
            break;
        case 1:
        case 2:
ackreset:
            ptpSendFrameL((SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport, 7, 0, NULL);
            g_adhocStat.stat[11]++;
            break;
        }
        break;
    case 4:
        switch (pcb->state) {
        case 0:
            g_adhocStat.stat[16]++;
            break;
        case 4:
            if (pcb->rcv_nxt == seq) {
                sceNetMAdj(m, 60);
                if (pcb->rcv.hiwat - pcb->rcv.cc < m->m_pkthdr.len) {
                    g_adhocStat.stat[14]++;
                    goto drop;
                } else {
                    pcb->unk64 &= ~1;
                    m->m_nextpkt = NULL;
                    if (pcb->rcv.last == NULL)
                        pcb->rcv.first = m;
                    else
                        pcb->rcv.last->m_nextpkt = m;
                    pcb->rcv.last = m;
                    pcb->rcv.cc += m->m_pkthdr.len;
                    pcb->rcv_nxt++;
                    ptpSendCtl(pcb, 5);
                    PTP_SBWAKEUP(&pcb->rcv);
                    g_adhocStat.stat[13]++;
                    m = NULL;
                    goto drop;
                }
            } else {
                if ((s32)(pcb->rcv_nxt - seq) > 0) {
                    ptpSendCtl(pcb, 5);
                    g_adhocStat.stat[15]++;
                } else {
                    if (!(pcb->unk64 & 1)) {
                        pcb->unk64 |= 1;
                        ptpSendCtl(pcb, 6);
                    }
                    g_adhocStat.stat[16]++;
                }
                goto drop;
            }
        case 3:
            if (pcb->rcv_nxt != seq)
                goto drop;
            ptpSendCtl(pcb, 2);
            pcb->rexmt_left = pcb->rexmt_cnt;
            _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
            break;
        case 1:
        case 2:
            ptpSendFrameL((SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport, 7, 0, NULL);
            g_adhocStat.stat[16]++;
            break;
        }
        break;
    case 5:
        switch (pcb->state) {
        case 0:
            g_adhocStat.stat[20]++;
            break;
        case 4:
            ack = seq;
            if ((s32)(pcb->snd_una - ack) <= 0) {
                do {
                    n = pcb->snd.first;
                    if (n != NULL) {
                        if ((pcb->snd.first = n->m_nextpkt) == NULL)
                            pcb->snd.last = NULL;
                        n->m_nextpkt = NULL;
                        pcb->snd.cc -= n->m_pkthdr.len;
                        pcb->snd_una++;
                        pcb->snd_inflight -= n->m_pkthdr.len;
                        sceNetMFreem(n);
                    } else {
                        ptpDrop(pcb);
                        g_adhocStat.stat[20]++;
                        goto drop;
                    }
                } while ((s32)(pcb->snd_una - seq) <= 0);
                if (pcb->snd_una == pcb->nsent)
                    _sce_pspnet_callout_stop(&pcb->callout);
                pcb->snd_wnd = win;
                PTP_SBWAKEUP(&pcb->snd);
                ptpOutput(pcb, 0);
                g_adhocStat.stat[18]++;
                goto drop;
            } else {
                pcb->snd_wnd = win;
                PTP_SBWAKEUP(&pcb->snd);
                ptpOutput(pcb, 0);
                g_adhocStat.stat[19]++;
                goto drop;
            }
        case 1:
        case 2:
        case 3:
            ptpSendFrameL((SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport, 7, 0, NULL);
            g_adhocStat.stat[20]++;
            break;
        }
        break;
    case 6:
        switch (pcb->state) {
        case 0:
            g_adhocStat.stat[23]++;
            break;
        case 1:
        case 2:
        case 3:
            ptpSendFrameL((SceNetEtherAddr *)eh, dport, (SceNetEtherAddr *)(eh + 6), sport, 7, 0, NULL);
            g_adhocStat.stat[23]++;
            break;
        case 4:
            if (pcb->snd_una == seq) {
                _sce_pspnet_callout_stop(&pcb->callout);
                pcb->snd_inflight = 0;
                pcb->snd_nxt = pcb->snd_una;
                ptpOutput(pcb, 0);
                g_adhocStat.stat[22]++;
            } else {
                g_adhocStat.stat[23]++;
            }
            break;
        }
        break;
    case 7:
        switch (pcb->state) {
        case 0:
            g_adhocStat.stat[26]++;
            break;
        case 1:
            g_adhocStat.stat[26]++;
            break;
        case 2:
        case 3:
        case 4:
            g_adhocStat.stat[25]++;
            ptpDrop(pcb);
            break;
        }
        break;
    }

drop:
    if (m != NULL)
        sceNetMFreem(m);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpInput);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpSendFrameL);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 150
void ptpSendFrame(struct ifnet *ifp, const SceNetEtherAddr *laddr, u16 lport, const SceNetEtherAddr *paddr, u16 pport, u8 type, u32 seq, struct mbuf *data) {
#else
void ptpSendFrameL(const SceNetEtherAddr *laddr, u16 lport, const SceNetEtherAddr *paddr, u16 pport, u8 type, u32 seq, struct mbuf *data) {
#endif
    u16 shortval;
    u32 intval;
#if FW_VERSION >= 150
    struct ifnet *ifp;
#endif
    struct mbuf *m;
    u8 *p;
    s32 datalen;
    s32 padlen;

#if FW_VERSION < 150
    if (!IF_QFULL(&ifp->if_snd)) {
#else
    ifp = _sce_pspnet_ifplookup_lladdr(laddr);
    if (ifp != NULL && !IF_QFULL(&ifp->if_snd)) {
#endif
        datalen = (data != NULL) ? data->m_pkthdr.len : 0;
        m = sceNetMallocInternal(0x100);
        if (m == NULL)
            return;
        m->m_type = MT_DATA;
        m->m_data = m->m_dat;
        m->m_flags = M_PKTHDR;
        m->m_next = NULL;
        m->m_nextpkt = NULL;
        m->m_pkthdr.csum_flags = 0;
        padlen = (datalen + 12) % 16;
        if (padlen > 0)
            padlen = 16 - padlen;
        if (datalen + padlen + 60 > MHLEN) {
            MCLGET(m);
            if (!(m->m_flags & M_EXT)) {
                sceNetMFree(m);
                return;
            }
        }
        /* ether header */
        p = m->m_data;
        __builtin_memcpy(p, paddr, 6);
        __builtin_memcpy(p + 6, laddr, 6);
        __builtin_memcpy(p + 12, D_0000789C, 2);
        __builtin_memcpy(p + 14, D_000078A0, 2);
        /* PTP header: kind, type, length, source port, destination port, sequence */
        p = m->m_data + 0x30;
        p[0] = 2;
        p[1] = type;
        shortval = ntohs_adhoc(datalen + 12);
        __builtin_memcpy(p + 2, &shortval, 2);
        shortval = ntohs_adhoc(lport);
        __builtin_memcpy(p + 4, &shortval, 2);
        shortval = ntohs_adhoc(pport);
        __builtin_memcpy(p + 6, &shortval, 2);
        intval = __builtin_allegrex_wsbw(seq);
        __builtin_memcpy(p + 8, &intval, 4);
        if (datalen > 0) {
            if (data->m_len < datalen)
                sceNetMCopydata(data, 0, datalen, m->m_data + 60);
            else
                adhocMemcpy(m->m_data + 60, data->m_data, datalen);
        }
        if (padlen > 0)
            adhocMemset(m->m_data + datalen + 60, 0, padlen);
        m->m_pkthdr.rcvif = NULL;
        m->m_pkthdr.len = datalen + padlen + 60;
        m->m_len = m->m_pkthdr.len;
        ifp->if_obytes += m->m_pkthdr.len;
        adhocEtherInput(ifp, m);
    }
}
#endif

#if FW_VERSION < 282
#if FW_VERSION < 201
void ptpSendCtl(SceNetAdhocPtpPcb *pcb, u8 type) {
    u32 seq;
    struct mbuf *m;

    switch (type) {
    case 1:
    case 2:
    case 3:
    case 7:
        seq = pcb->iss;
        break;
    case 0:
    case 4:
    default:
        seq = 0;
        break;
    case 5:
        seq = pcb->rcv_nxt - 1;
        break;
    case 6:
        seq = pcb->rcv_nxt;
        break;
    }
    switch (type) {
    case 1:
    case 2:
    case 5: {
        u32 win;
        m = sceNetMallocInternal(0x100);
        if (m == NULL) {
            return;
        }
        m->m_pkthdr.csum_flags = 0;
        m->m_type = MT_DATA;
        m->m_data = m->m_dat;
        m->m_flags = M_PKTHDR;
        m->m_next = NULL;
        m->m_nextpkt = NULL;
        win = __builtin_allegrex_wsbw(pcb->rcv.hiwat - pcb->rcv.cc);
        __builtin_memcpy(m->m_data, &win, 4);
        m->m_len = 4;
        m->m_pkthdr.len = 4;
        m->m_pkthdr.rcvif = NULL;
        break;
    }
    default:
        m = NULL;
        break;
    }
#if FW_VERSION >= 150
    switch (type) {
    case 1:
        g_adhocStat.stat[0]++;
        break;
    case 2:
        g_adhocStat.stat[4]++;
        break;
    case 3:
        g_adhocStat.stat[8]++;
        break;
    case 7:
        g_adhocStat.stat[24]++;
        break;
    case 5:
        g_adhocStat.stat[17]++;
        break;
    case 6:
        g_adhocStat.stat[21]++;
        break;
    default:
        break;
    }
#endif
    PTP_SEND_FRAME(pcb, type, seq, m);
    if (m != NULL) {
        sceNetMFreem(m);
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpSendCtl);
#endif

void ptpOutput(SceNetAdhocPtpPcb *pcb, s32 rexmt) {
    struct mbuf *m;
    u32 seq;
    s32 n;
#if FW_VERSION >= 201
    s32 inflight;
#define ADHOC_INFLIGHT inflight
#else
#define ADHOC_INFLIGHT pcb->snd_inflight
#endif
#if FW_VERSION >= 150
    u32 *st;
#endif

    n = 0;
#if FW_VERSION >= 201
    inflight = 0;
#endif
    m = pcb->snd.first;
    seq = pcb->snd_una;
    if (m == NULL)
        goto out;
    for (; seq != pcb->snd_nxt; seq++) {
#if FW_VERSION >= 201
        inflight += m->m_pkthdr.len;
#endif
        m = m->m_nextpkt;
        if (m == NULL)
            goto out;
    }
    while (m != NULL) {
        if (pcb->snd_wnd - ADHOC_INFLIGHT < m->m_pkthdr.len) {
            if (n != 0)
                goto out;
            if (rexmt != 0) {
                PTP_SEND_FRAME(pcb, 4, pcb->snd_una - 1, NULL);
                g_adhocStat.stat[ADHOC_STAT_PTP_PROBE]++;
                goto out;
            }
            if (pcb->callout.c_flags & CALLOUT_PENDING)
                goto out;
            g_adhocStat.stat[ADHOC_STAT_PTP_WNDWAIT]++;
            pcb->rexmt_left = pcb->rexmt_cnt;
            _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
            goto out;
        }
#if FW_VERSION >= 150
        st = (u32 *)&m->m_pkthdr.unk20; /* rf info block; st[2..3] = u64 first-send time */
#endif
        PTP_SEND_FRAME(pcb, 4, pcb->snd_nxt, m);
        n++;
#if FW_VERSION >= 150
        if (*(u64 *)&st[2] == 0)
            *(u64 *)&st[2] = ADHOC_CLOCK();
#endif
        pcb->snd_nxt++;
#if FW_VERSION < 201
        pcb->snd_inflight += m->m_pkthdr.len;
#endif
#if FW_VERSION >= 201
        inflight += m->m_pkthdr.len;
        m = m->m_next;
        g_adhocStat.stat[ADHOC_STAT_PTP_SENT]++;
#else
#if FW_VERSION >= 150
        g_adhocStat.stat[ADHOC_STAT_PTP_SENT]++;
#endif
        m = m->m_next;
#endif
    }
out:
    if (rexmt == 0 && n > 0) {
        pcb->rexmt_left = pcb->rexmt_cnt;
        _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
    }
}
#endif

#if FW_VERSION < 201
#undef ADHOC_INFLIGHT
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_000058B8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpSendFrameL);

INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpSendCtl);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
#undef ADHOC_INFLIGHT
#endif

#if FW_VERSION >= 282
void ptpOutput(SceNetAdhocPtpPcb *pcb, s32 rexmt) {
    struct mbuf *m;
    u32 seq;
    s32 n;
#if FW_VERSION >= 201
    s32 inflight;
#define ADHOC_INFLIGHT inflight
#else
#define ADHOC_INFLIGHT pcb->snd_inflight
#endif
#if FW_VERSION >= 150
    u32 *st;
#endif

    n = 0;
#if FW_VERSION >= 201
    inflight = 0;
#endif
    m = pcb->snd.first;
    seq = pcb->snd_una;
    if (m == NULL)
        goto out;
    for (; seq != pcb->snd_nxt; seq++) {
#if FW_VERSION >= 201
        inflight += m->m_pkthdr.len;
#endif
        m = m->m_nextpkt;
        if (m == NULL)
            goto out;
    }
    while (m != NULL) {
        if (pcb->snd_wnd - ADHOC_INFLIGHT < m->m_pkthdr.len) {
            if (n != 0)
                goto out;
            if (rexmt != 0) {
                PTP_SEND_FRAME(pcb, 4, pcb->snd_una - 1, NULL);
                g_adhocStat.stat[ADHOC_STAT_PTP_PROBE]++;
                goto out;
            }
            if (pcb->callout.c_flags & CALLOUT_PENDING)
                goto out;
            g_adhocStat.stat[ADHOC_STAT_PTP_WNDWAIT]++;
            pcb->rexmt_left = pcb->rexmt_cnt;
            _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
            goto out;
        }
#if FW_VERSION >= 150
        st = (u32 *)&m->m_pkthdr.unk20; /* rf info block; st[2..3] = u64 first-send time */
#endif
        PTP_SEND_FRAME(pcb, 4, pcb->snd_nxt, m);
        n++;
#if FW_VERSION >= 150
        if (*(u64 *)&st[2] == 0)
            *(u64 *)&st[2] = ADHOC_CLOCK();
#endif
        pcb->snd_nxt++;
#if FW_VERSION < 201
        pcb->snd_inflight += m->m_pkthdr.len;
#endif
#if FW_VERSION >= 201
        inflight += m->m_pkthdr.len;
        m = m->m_next;
        g_adhocStat.stat[ADHOC_STAT_PTP_SENT]++;
#else
#if FW_VERSION >= 150
        g_adhocStat.stat[ADHOC_STAT_PTP_SENT]++;
#endif
        m = m->m_next;
#endif
    }
out:
    if (rexmt == 0 && n > 0) {
        pcb->rexmt_left = pcb->rexmt_cnt;
        _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
    }
}
#else
void ptpTimer(SceNetAdhocPtpPcb *pcb) {
    if ((u32)pcb->state < 2)
        return;
    if (pcb->rexmt_left-- <= 0) {
#if FW_VERSION < 150
        _sce_pspnet_callout_stop(&pcb->callout);
#endif
        ptpDrop(pcb);
        return;
    }
    switch (pcb->state) {
    case 2:
        ptpSendCtl(pcb, 1);
        break;
    case 3:
        ptpSendCtl(pcb, 2);
        break;
    case 4:
#if FW_VERSION < 201
        pcb->snd_inflight = 0;
#endif
        pcb->snd_nxt = pcb->snd_una;
        ptpOutput(pcb, 1);
        g_adhocStat.stat[ADHOC_STAT_PTP_REXMT]++;
        break;
    }
    _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
}
#endif

#if FW_VERSION >= 282
void ptpTimer(SceNetAdhocPtpPcb *pcb) {
    if ((u32)pcb->state < 2)
        return;
    if (pcb->rexmt_left-- <= 0) {
        ptpDrop(pcb);
        return;
    }
    switch (pcb->state) {
    case 2:
        ptpSendCtl(pcb, 1);
        break;
    case 3:
        ptpSendCtl(pcb, 2);
        break;
    case 4:
        pcb->snd_nxt = pcb->snd_una;
        ptpOutput(pcb, 1);
        g_adhocStat.stat[ADHOC_STAT_PTP_REXMT]++;
        break;
    }
    _sce_pspnet_callout_reset_usec(&pcb->callout, pcb->rexmt_int, ptpTimer, pcb);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 300
void ptpKeepAlive(SceNetAdhocPtpPcb *pcb) {
    struct mbuf *m;
    u64 now;
    u32 *st;

    if (pcb->state != 4)
        return;
    m = pcb->snd.first;
    if (m != NULL) {
        now = ADHOC_CLOCK();
        st = (u32 *)&m->m_pkthdr.unk20;
        if (*(u64 *)&st[2] != 0) {
            if (now - *(u64 *)&st[2] > pcb->rexmt_int * (pcb->rexmt_cnt + 1)) {
                ptpDrop(pcb);
                return;
            }
        }
    }
    _sce_pspnet_callout_reset_usec(&pcb->callout2, pcb->rexmt_int, ptpKeepAlive, pcb);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc", ptpKeepAlive);
#endif

#if FW_VERSION < 282
s32 sceNetAdhocGameModeCreateMaster(void *ptr, s32 size) {
    s32 s;
    s32 ret;
    SceNetEtherAddr addr;

#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
#endif
    if (ptr == NULL)
        return 0x80410711;
#if FW_VERSION >= 150
    if ((u32)(size - 1) >= 0x400)
        return 0x80410705;
#endif
#if FW_VERSION >= 201
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410712;
#else
    ret = 0x80410712;
    s = _sce_pspnet_spllock();
#endif
    if (g_adhocInit == 0)
        goto end;
    ret = 0x8041071B;
    if (sceWlanDevIsGameMode() == 0)
        goto end;
    ret = sceNetGetLocalEtherAddr(&addr);
    if (ret < 0)
        goto end;
    ret = gameModeCreate(&addr, ptr, size);
    if (ret < 0)
        goto end;
    g_gameModeMasterId = ret;
    ret = 0;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#else
s32 sceNetAdhocGameModeCreateMaster(void *ptr, s32 size) {
    s32 s;
    s32 ret;
    SceNetEtherAddr addr;

#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7D0)
        return 0x80410005;
#endif
    if (ptr == NULL)
        return 0x80410711;
#if FW_VERSION >= 150
    if ((u32)(size - 1) >= 0x400)
        return 0x80410705;
#endif
#if FW_VERSION >= 201
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410712;
#else
    ret = 0x80410712;
    s = _sce_pspnet_spllock();
#endif
    if (g_adhocInit == 0)
        goto end;
    ret = 0x8041071B;
    if (sceWlanDevIsGameMode() == 0)
        goto end;
    ret = sceNetGetLocalEtherAddr(&addr);
    if (ret < 0)
        goto end;
    ret = func_000070E8(&addr, ptr, size);
    if (ret < 0)
        goto end;
    g_gameModeMasterId = ret;
    ret = 0;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceNetAdhocGameModeCreateReplica(const SceNetEtherAddr *addr, void *ptr, s32 size) {
    s32 s;
    s32 ret;

#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
#endif
    if (addr == NULL || ptr == NULL)
        return 0x80410711;
#if FW_VERSION >= 150
    if ((u32)(size - 1) >= 0x400)
        return 0x80410705;
#endif
#if FW_VERSION >= 201
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410712;
#else
    ret = 0x80410712;
    s = _sce_pspnet_spllock();
#endif
    if (g_adhocInit == 0)
        goto end;
    ret = 0x8041071B;
    if (sceWlanDevIsGameMode() == 0)
        goto end;
    ret = gameModeCreate(addr, ptr, size);
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocGameModeCreateReplica(const SceNetEtherAddr *addr, void *ptr, s32 size) {
    s32 s;
    s32 ret;

#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
#endif
    if (addr == NULL || ptr == NULL)
        return 0x80410711;
#if FW_VERSION >= 150
    if ((u32)(size - 1) >= 0x400)
        return 0x80410705;
#endif
#if FW_VERSION >= 201
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410712;
#else
    ret = 0x80410712;
    s = _sce_pspnet_spllock();
#endif
    if (g_adhocInit == 0)
        goto end;
    ret = 0x8041071B;
    if (sceWlanDevIsGameMode() == 0)
        goto end;
    ret = func_000070E8(addr, ptr, size);
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

s32 sceNetAdhocGameModeUpdateMaster(void) {
    s32 s;
    s32 ret;
    SceNetAdhocGameMode *gm;

#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7F0)
        return 0x80410005;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
#else
    s = _sce_pspnet_spllock();
#endif
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    ret = 0x8041071B;
    if (sceWlanDevIsGameMode() == 0)
        goto end;
    ret = 0x8041071C;
    if (g_gameModeMasterId < 0)
        goto end;
    for (gm = g_gameModeList.first; gm != NULL; gm = gm->next) {
        if (gm->id == g_gameModeMasterId)
            break;
    }
    if (gm == NULL) {
        ret = 0x8041071C;
        goto end;
    }
#if FW_VERSION >= 150
    ADHOC_MEMCPY(gm->buf, gm->ptr, gm->size);
    ret = sceNetAdhocAuth_lib_AAB06250(gm->buf, gm->buflen);
    if (ret < 0)
        goto end;
    ret = sceWlanGPSend(0x10, gm->buf, gm->buflen);
#else
    ret = sceWlanGPSend(0x10, gm->ptr, gm->size);
#endif
end:
    _sce_pspnet_splunlock(s);
    return ret;
}

#if FW_VERSION >= 201
/* 2.01+: the master delete has gameModeDelete's body inlined */

static __inline s32 gameModeDeleteInl(s32 id) {
    SceNetAdhocGameMode *gm;

    for (gm = g_gameModeList.first; gm != NULL; gm = gm->next) {
        if (gm->id == id)
            break;
    }
    if (gm == NULL)
        return 0x8041071C;
    if (gm->next != NULL)
        gm->next->prev = gm->prev;
    else
        g_gameModeList.last = gm->prev;
    *gm->prev = gm->next;
    sceNetFreeInternal(gm->buf);
    sceNetFreeInternal(gm);
    return 0;
}

s32 sceNetAdhocGameModeDeleteMaster(void) {
    s32 s;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x7F0)
        return 0x80410005;
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410712;
    if (g_adhocInit != 0) {
        ret = 0x8041071C;
        if (g_gameModeMasterId >= 0)
            ret = gameModeDeleteInl(g_gameModeMasterId);
    }
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION < 282
s32 gameModeInit(void) {
    g_gameModeList.first = NULL;
    g_gameModeList.last = &g_gameModeList.first;
    return 0;
}
#else
s32 func_00006F68(void) {
    g_gameModeList.first = NULL;
    g_gameModeList.last = &g_gameModeList.first;
    return 0;
}
#endif

void gameModeTerm(void) {
    SceNetAdhocGameMode *gm;

    while ((gm = g_gameModeList.first) != NULL) {
        if (gm->next != NULL)
            gm->next->prev = gm->prev;
        else
            g_gameModeList.last = gm->prev;
        *gm->prev = gm->next;
        sceNetFreeInternal(gm);
    }
}

#if FW_VERSION < 150
s32 sceNetAdhocGameModeCreateReplica(const SceNetEtherAddr *addr, void *ptr, s32 size) {
    s32 s;
    s32 ret;

#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7E0)
        return 0x80410005;
#endif
    if (addr == NULL || ptr == NULL)
        return 0x80410711;
#if FW_VERSION >= 150
    if ((u32)(size - 1) >= 0x400)
        return 0x80410705;
#endif
#if FW_VERSION >= 201
    s = _sce_pspnet_spllock();
    if (s < 0)
        return s;
    ret = 0x80410712;
#else
    ret = 0x80410712;
    s = _sce_pspnet_spllock();
#endif
    if (g_adhocInit == 0)
        goto end;
    ret = 0x8041071B;
    if (sceWlanDevIsGameMode() == 0)
        goto end;
    ret = gameModeCreate(addr, ptr, size);
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetAdhocGameModeUpdateReplica(s32 id, SceNetAdhocGameModeOptData *opt) {
#if FW_VERSION >= 201
    if (sceKernelCheckThreadStack() < 0x7F0)
        return 0x80410005;
#endif
    return gameModeUpdateReplica(id, opt, 0);
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocGameModeUpdateReplica(s32 id, SceNetAdhocGameModeOptData *opt) {
    if (sceKernelCheckThreadStack() < 0x7F0)
        return 0x80410005;
    return gameModeUpdateReplica(id, opt, 0);
}
#endif

#if FW_VERSION < 201
s32 sceNetAdhocGameModeUpdateReplica(s32 id, SceNetAdhocGameModeOptData *opt) {
    return gameModeUpdateReplica(id, opt, 0);
}
#endif

s32 sceNetAdhocGameModeUpdateReplicaInternal(s32 id, SceNetAdhocGameModeOptData *opt) {
    return gameModeUpdateReplica(id, opt, 1);
}

#if FW_VERSION < 201
s32 sceNetAdhocGameModeDeleteMaster(void) {
    s32 s;
    s32 ret;

    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit != 0) {
        ret = 0x8041071C;
        if (g_gameModeMasterId >= 0)
            ret = gameModeDelete(g_gameModeMasterId);
    }
    _sce_pspnet_splunlock(s);
    return ret;
}

s32 sceNetAdhocGameModeDeleteReplica(s32 id) {
    s32 s;
    s32 ret;

    s = _sce_pspnet_spllock();
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    ret = gameModeDelete(id);
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", sceNetAdhocGameModeDeleteReplica);
#endif

#if FW_VERSION < 282
#if FW_VERSION < 201
s32 gameModeCreate(const SceNetEtherAddr *addr, void *ptr, s32 size)
{
    s32 found;
    SceNetAdhocGameMode *gm;
    s32 id;
    SceNetAdhocGameMode **pgm;

    id = sceWlanGPPrevEstablishActive(addr);
    if (id < 0)
        return id;
    for (gm = g_gameModeList.first; gm != NULL; gm = gm->next) {
        if (gm->id == id)
            break;
    }
    found = gm != NULL;
    if (found)
        return 0x8041071A;
    gm = sceNetMallocInternal(sizeof(SceNetAdhocGameMode));
    if (gm == NULL)
        return 0x80410001;
    gm->id = id;
    gm->addr = *addr;
    gm->ptr = ptr;
#if FW_VERSION >= 150
    gm->size = size;
    gm->buflen = (size + 0xF) & ~0xF;
    gm->buf = sceNetMallocInternal(gm->buflen);
    if (gm->buf == NULL) {
        sceNetFreeInternal(gm);
        return 0x80410001;
    }
    pgm = &gm; /* FAKE */
#else
    pgm = &gm; /* FAKE */
    gm->size = size;
#endif
    gm->next = NULL;
    (*pgm)->prev = g_gameModeList.last;
    *g_gameModeList.last = gm;
    g_gameModeList.last = &gm->next;
    return id;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc", gameModeCreate);
#endif

s32 gameModeDelete(s32 id) {
    SceNetAdhocGameMode *gm;

    for (gm = g_gameModeList.first; gm != NULL; gm = gm->next) {
        if (gm->id == id)
            break;
    }
    if (gm == NULL)
        return 0x8041071C;
    if (gm->next != NULL)
        gm->next->prev = gm->prev;
    else
        g_gameModeList.last = gm->prev;
    *gm->prev = gm->next;
#if FW_VERSION >= 150
    sceNetFreeInternal(gm->buf);
#endif
    sceNetFreeInternal(gm);
    return 0;
}

s32 gameModeUpdateReplica(s32 id, SceNetAdhocGameModeOptData *opt, s32 internal) {
    s32 s;
    s32 ret;
    SceNetAdhocGameMode *gm;
    SceNetAdhocGameModeOptData tmp;
#if FW_VERSION < 150
    SceNetAdhocGameModeOptData *info;

    info = NULL;
#endif
    s = _sce_pspnet_spllock();
#if FW_VERSION >= 201
    if (s < 0)
        return s;
#endif
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    ret = 0x8041071B;
    if (sceWlanDevIsGameMode() == 0)
        goto end;
    for (gm = g_gameModeList.first; gm != NULL; gm = gm->next) {
        if (gm->id == id)
            break;
    }
    if (gm == NULL) {
        ret = 0x8041071C;
        goto end;
    }
#if FW_VERSION >= 150
    tmp.size = sizeof(tmp);
#if FW_VERSION >= 201
    tmp.flag = 0;
    tmp.last_recv = 0;
#endif
    ret = sceWlanGPRecv(id, gm->buf, gm->buflen, &tmp);
    if (ret < 0)
        goto end;
    if (tmp.flag & 1) {
        ret = sceNetAdhocAuth_lib_015A8A64(gm->buf, gm->buflen);
        if (ret < 0)
            goto end;
        ADHOC_MEMCPY(gm->ptr, gm->buf, gm->size);
    }
#if FW_VERSION >= 201
    if (opt == NULL)
        goto end;
    if (opt->size >= 16)
        opt->last_recv = tmp.last_recv;
    if (opt->size >= 8) {
        opt->flag = tmp.flag;
        if (internal == 0)
            opt->flag = tmp.flag & 0xFFFF;
    }
    goto end;
#else
    if (opt == NULL)
        goto end;
    if (opt->size >= sizeof(tmp))
        opt->flag = tmp.flag;
#endif
#else
    if (opt != NULL) {
        tmp.size = sizeof(tmp);
        info = &tmp;
    }
    ret = sceWlanGPRecv(id, gm->ptr, gm->size, info);
    if (opt == NULL)
        goto end;
    if (opt->size >= sizeof(tmp))
        opt->flag = info->flag;
#endif
    if (internal == 0)
        opt->flag = (u16)opt->flag;
end:
    _sce_pspnet_splunlock(s);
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

void *adhocMemchr(const void *s, s32 c, s32 n) {
    const u8 *p;
    u8 ch = c;

    if (s != NULL) {
        for (p = s; n > 0; n--, p++) {
            if (*p == ch)
                return (void *)p;
        }
    }
    return NULL;
}

void *adhocMemmove(void *dst, const void *src, s32 n) {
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

s32 adhocMemcmp(const void *a, const void *b, s32 n) {
    const u8 *p1 = a;
    const u8 *p2 = b;

    for (; n > 0; n--) {
        if (*p1 != *p2)
            return (*p1 < *p2) ? -1 : 1;
        p1++;
        p2++;
    }
    return 0;
}

void *adhocMemcpy(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    if (dst == NULL)
        return NULL;
    for (d = dst, s = src; n > 0; n--)
        *d++ = *s++;
    return dst;
}

void *adhocMemset(void *s, s32 c, s32 n) {
    u8 *p;

    if (s != NULL) {
        c &= 0xFF;
        for (p = s; n > 0; n--)
            *p++ = c;
    }
    return s;
}
#endif

#if FW_VERSION == 152
s32 func_00007344(const void *a, const void *b, s32 n) {
    const u8 *p1 = a;
    const u8 *p2 = b;

    for (; n > 0; n--) {
        if (*p1 != *p2)
            return (*p1 < *p2) ? -1 : 1;
        p1++;
        p2++;
    }
    return 0;
}

void func_0000738C(const void *src, void *dst, s32 n) {
    adhocMemmove(dst, src, n);
}
#endif

#if FW_VERSION < 152
s32 adhocMemcmp2(const void *a, const void *b, s32 n) {
    const u8 *p1 = a;
    const u8 *p2 = b;

    for (; n > 0; n--) {
        if (*p1 != *p2)
            return (*p1 < *p2) ? -1 : 1;
        p1++;
        p2++;
    }
    return 0;
}

void adhocBcopy(const void *src, void *dst, s32 n) {
    adhocMemmove(dst, src, n);
}
#endif

#if FW_VERSION < 201
void adhocBzero(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc", func_000070E8);

s32 gameModeDelete(s32 id) {
    SceNetAdhocGameMode *gm;

    for (gm = g_gameModeList.first; gm != NULL; gm = gm->next) {
        if (gm->id == id)
            break;
    }
    if (gm == NULL)
        return 0x8041071C;
    if (gm->next != NULL)
        gm->next->prev = gm->prev;
    else
        g_gameModeList.last = gm->prev;
    *gm->prev = gm->next;
#if FW_VERSION >= 150
    sceNetFreeInternal(gm->buf);
#endif
    sceNetFreeInternal(gm);
    return 0;
}

s32 gameModeUpdateReplica(s32 id, SceNetAdhocGameModeOptData *opt, s32 internal) {
    s32 s;
    s32 ret;
    SceNetAdhocGameMode *gm;
    SceNetAdhocGameModeOptData tmp;
#if FW_VERSION < 150
    SceNetAdhocGameModeOptData *info;

    info = NULL;
#endif
    s = _sce_pspnet_spllock();
#if FW_VERSION >= 201
    if (s < 0)
        return s;
#endif
    ret = 0x80410712;
    if (g_adhocInit == 0)
        goto end;
    ret = 0x8041071B;
    if (sceWlanDevIsGameMode() == 0)
        goto end;
    for (gm = g_gameModeList.first; gm != NULL; gm = gm->next) {
        if (gm->id == id)
            break;
    }
    if (gm == NULL) {
        ret = 0x8041071C;
        goto end;
    }
#if FW_VERSION >= 150
    tmp.size = sizeof(tmp);
#if FW_VERSION >= 201
    tmp.flag = 0;
    tmp.last_recv = 0;
#endif
    ret = sceWlanGPRecv(id, gm->buf, gm->buflen, &tmp);
    if (ret < 0)
        goto end;
    if (tmp.flag & 1) {
        ret = sceNetAdhocAuth_lib_015A8A64(gm->buf, gm->buflen);
        if (ret < 0)
            goto end;
        ADHOC_MEMCPY(gm->ptr, gm->buf, gm->size);
    }
#if FW_VERSION >= 201
    if (opt == NULL)
        goto end;
    if (opt->size >= 16)
        opt->last_recv = tmp.last_recv;
    if (opt->size >= 8) {
        opt->flag = tmp.flag;
        if (internal == 0)
            opt->flag = tmp.flag & 0xFFFF;
    }
    goto end;
#else
    if (opt == NULL)
        goto end;
    if (opt->size >= sizeof(tmp))
        opt->flag = tmp.flag;
#endif
#else
    if (opt != NULL) {
        tmp.size = sizeof(tmp);
        info = &tmp;
    }
    ret = sceWlanGPRecv(id, gm->ptr, gm->size, info);
    if (opt == NULL)
        goto end;
    if (opt->size >= sizeof(tmp))
        opt->flag = info->flag;
#endif
    if (internal == 0)
        opt->flag = (u16)opt->flag;
end:
    _sce_pspnet_splunlock(s);
    return ret;
}
#endif
