/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION < 201
s32 sceNetInetInit(void) {
    struct in_addr addr, mask;
    s32 ret;

    if ((ret = func_00001C80()) < 0)
        goto fail;
    func_000042F4();
    if ((ret = func_00001D50()) < 0)
        goto fail;
    if ((ret = _sce_pspnet_start_of_inet_module_in_ifhandle_ether(arp_ifinit)) < 0)
        goto fail;
    if ((ret = func_0000963C()) < 0)
        goto fail;
    if ((ret = func_0000999C()) < 0)
        goto fail;
    if ((ret = _sce_pspnet_start_of_inet_module_in_netintr(ipintr, func_0000FDC0)) < 0)
        goto fail;
    func_00001584();
    loopattach(1);
    addr.s_addr = htonl(0x7F000001);
    mask.s_addr = htonl(0xFF000000);
    if ((ret = sceNetConfigSetIfaddr("lo0", &addr, 0, &mask)) < 0)
        goto fail;
    return 0;

fail:
    sceNetInetTerm();
    return ret;
}

s32 sceNetInetTerm(void) {
    INET_STACK_CHECK(0xFF0);
    _sce_pspnet_stop_of_inet_module_in_netintr();
    func_000099D4();
    func_000096D0();
    _sce_pspnet_stop_of_inet_module_in_ifhandle_ether();
    func_00001D78();
    func_00001FA4();
    return 0;
}

s32 sceNetInetGetErrno(void) {
    INET_STACK_CHECK(0xFF0);
    return _sce_pspnet_get_thread_errno();
}

s32 sceNetConfigGetIfaddr(const char *name, struct in_addr *addr, struct in_addr *broad, struct in_addr *mask)
{
    struct {
        char ifr_name[16];
        struct sockaddr ifr_addr;
    } ifr;
    s32 s;
    s32 ret = 0;

    s = sceNetInetSocket(2, 2, 0);
    if (s < 0)
        return 0x80410280;
    memset_i(&ifr, 0, sizeof(ifr));
    func_0002CB94(ifr.ifr_name, name, sizeof(ifr.ifr_name));
    if (addr != NULL) {
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr.s_addr = 0;
        ret = _sce_pspnet_ioctl_wait(s, 0xC0206921, &ifr);
        if (ret < 0) {
            ret = 0;
            if (sceNetInetGetErrno() != 0x80410183) {
                ret = 0x80410204;
                goto out;
            }
        }
        addr->s_addr = ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr.s_addr;
    }
    if (mask != NULL) {
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr.s_addr = 0;
        ret = _sce_pspnet_ioctl_wait(s, 0xC0206925, &ifr);
        if (ret < 0) {
            ret = 0;
            if (sceNetInetGetErrno() != 0x80410183) {
                ret = 0x80410204;
                goto out;
            }
        }
        mask->s_addr = ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr.s_addr;
    }
    if (broad != NULL) {
        ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr.s_addr = 0;
        ret = _sce_pspnet_ioctl_wait(s, 0xC0206923, &ifr);
        if (ret < 0) {
            ret = 0;
            if (sceNetInetGetErrno() != 0x80410183) {
                ret = 0x80410204;
                goto out;
            }
        }
        broad->s_addr = ((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr.s_addr;
    }
out:
    sceNetInetClose(s);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigGetIfaddr);
#endif

#if FW_VERSION < 201
s32 sceNetConfigSetIfaddr(const char *name, struct in_addr *addr, struct in_addr *broad, struct in_addr *mask)
{
    struct {
        char ifra_name[16];
        struct sockaddr ifra_addr;
        struct sockaddr ifra_broadaddr;
        struct sockaddr ifra_mask;
    } ifra;
    struct sockaddr_in *sin;
    s32 s;
    s32 ret = 0;

    sceNetConfigDelIfaddr(name);
    s = sceNetInetSocket(2, 2, 0);
    if (s < 0)
        return 0x80410280;
    memset_i(&ifra, 0, sizeof(ifra));
    func_0002CB94(ifra.ifra_name, name, sizeof(ifra.ifra_name));
    if (addr != NULL) {
        sin = (struct sockaddr_in *)&ifra.ifra_addr;
        sin->sin_len = sizeof(struct sockaddr_in);
        sin->sin_family = 2;
        sin->sin_addr.s_addr = addr->s_addr;
    }
    if (mask != NULL) {
        sin = (struct sockaddr_in *)&ifra.ifra_mask;
        sin->sin_len = sizeof(struct sockaddr_in);
        sin->sin_addr.s_addr = mask->s_addr;
    }
    if (broad != NULL) {
        sin = (struct sockaddr_in *)&ifra.ifra_broadaddr;
        sin->sin_len = sizeof(struct sockaddr_in);
        sin->sin_family = 2;
        sin->sin_addr.s_addr = broad->s_addr;
    }
    if (_sce_pspnet_ioctl_wait(s, 0x8040691A, &ifra) < 0)
        ret = 0x80410205;
    sceNetInetClose(s);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigSetIfaddr);
#endif

#if FW_VERSION < 201
s32 sceNetConfigDelIfaddr(const char *name) {
    struct {
        char name[16];
        u32 data[4];
    } ifr;
    s32 s;
    s32 ret;
    s32 err;

    s = sceNetInetSocket(2, 2, 0);
    if (s < 0) {
        return 0x80410280;
    }
    memset_i(&ifr, 0, sizeof(ifr));
    func_0002CB94(ifr.name, name, sizeof(ifr.name));
    ret = _sce_pspnet_ioctl_wait(s, 0x80206919, &ifr);
    if (ret < 0) {
        if (sceNetInetGetErrno() == 0x80410183) {
            ret = 0;
        } else {
            ret = 0x80410206;
        }
    }
    sceNetInetClose(s);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigDelIfaddr);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigGetIfaddr);
#endif

#if FW_VERSION < 201
s32 func_000014DC(char **bufp, u32 *lenp);

s32 sceNetConfigFlushRoute(const char *ifname) {
    char *buf = NULL;
    u32 needed;
    s32 ifindex;
    s32 ret;
    s32 s;
    char *next;
    char *lim;
    s32 seq;
    struct rt_msghdr *rtm;

    ifindex = _sce_pspnet_get_ifindex(ifname);
    if (ifindex < 0) {
        return 0x80410203;
    }
    ret = func_000014DC(&buf, &needed);
    if (ret < 0) {
        return ret;
    }
    s = sceNetInetSocket(0x11, 3, 0);
    if (s < 0) {
        ret = 0x80410280;
        goto done;
    senderr: /* jumped to from the loop below: reproduces the original source */
        ret = 0x8041020A;
        goto done;
    }
    sceNetInetShutdown(s, 0);
    seq = 0;
    lim = buf + needed;
    for (next = buf; next < lim; next += rtm->rtm_msglen) {
        rtm = (struct rt_msghdr *)next;
        if (!(rtm->rtm_flags & 2) || ((struct sockaddr *)(rtm + 1))->sa_family != 2 || rtm->rtm_index != ifindex) {
            continue;
        }
        rtm->rtm_type = 2;
        rtm->rtm_seq = seq++;
        /* the offset form of next: reproduces the original source */
        if (sceNetInetSend(s, &buf[next - buf], rtm->rtm_msglen, 0) < rtm->rtm_msglen) {
            goto senderr;
        }
    }
done:
    if (buf != NULL) {
        sceNetFreeInternal(buf);
    }
    if (s >= 0) {
        sceNetInetClose(s);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigFlushRoute);
#endif

#if FW_VERSION < 201
#ifndef RT_ROUNDUP
#define RT_ROUNDUP(a) ((a) > 0 ? (1 + (((a) - 1) | (sizeof(long) - 1))) : sizeof(long))
#endif

typedef struct SceNetRouteEnt {
    struct SceNetRouteEnt *next; /* 0x00 */
    u32 flags;                   /* 0x04 */
    struct in_addr dst;          /* 0x08 */
    struct in_addr gw;           /* 0x0C */
    struct in_addr mask;         /* 0x10 */
    char ifname[16];             /* 0x14 */
} SceNetRouteEnt;

s32 sceNetConfigGetRouteInfo(s32 *lenp, void *out) {
    char *buf;
    u32 needed;
    s32 ret;
    char *cur;
    char *end;
    SceNetRouteEnt *prev;
    u32 count;

    buf = NULL;
    count = 0;
    ret = func_000014DC(&buf, &needed);
    if (ret < 0) {
        return ret;
    }
    prev = NULL;
    end = buf + needed;
    for (cur = buf; cur < end; cur += ((struct rt_msghdr *)cur)->rtm_msglen) {
        struct rt_msghdr *rtm = (struct rt_msghdr *)cur;
        struct sockaddr *sa;

        if (rtm->rtm_flags & 0x400) {
            continue;
        }
        sa = (struct sockaddr *)(rtm + 1);
        if (sa->sa_family != AF_INET) {
            continue;
        }
        if (out == NULL) {
            count++;
            continue;
        }
        if ((u32)*lenp < (count + 1) * sizeof(SceNetRouteEnt)) {
            break;
        }
        {
            SceNetRouteEnt *ent = &((SceNetRouteEnt *)out)[count];
            if (prev != NULL) {
                prev->next = ent;
            }
            memset(ent, 0, sizeof(SceNetRouteEnt));
            ent->flags = rtm->rtm_flags & 0x837;
            ent->dst = ((struct sockaddr_in *)sa)->sin_addr;
            count++;
            sa = (struct sockaddr *)((u8 *)sa + RT_ROUNDUP(sa->sa_len));
            if (rtm->rtm_addrs & 2) {
                ent->gw = ((struct sockaddr_in *)sa)->sin_addr;
                sa = (struct sockaddr *)((u8 *)sa + RT_ROUNDUP(sa->sa_len));
            }
            if (rtm->rtm_addrs & 4) {
                ent->mask = ((struct sockaddr_in *)sa)->sin_addr;
                sa = (struct sockaddr *)((u8 *)sa + RT_ROUNDUP(sa->sa_len));
            }
            if (rtm->rtm_addrs & 8) {
                sa = (struct sockaddr *)((u8 *)sa + RT_ROUNDUP(sa->sa_len));
            }
            if (rtm->rtm_addrs & 0x10) {
                struct sockaddr_dl *sdl = (struct sockaddr_dl *)sa;
                memcpy(ent->ifname, sdl->sdl_data, sdl->sdl_nlen);
            }
            prev = ent;
        }
    }
    *lenp = count * sizeof(SceNetRouteEnt);
    if (buf != NULL) {
        sceNetFreeInternal(buf);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigGetRouteInfo);
#endif

#if FW_VERSION < 151
#ifndef RT_ROUNDUP
#define RT_ROUNDUP(a) ((a) > 0 ? (1 + (((a) - 1) | (sizeof(long) - 1))) : sizeof(long))
#endif

s32 func_00001624(s32 sock, struct rt_msghdr *rtm, s32 type, void *dst, void *gw, void *mask, s32 flags, s32 seq);

s32 sceNetConfigAddArp(s32 arg0, u8 *ip) {
    struct {
        struct rt_msghdr rtm;
        u8 space[512];
    } msg;
    struct sockaddr_in sin;
    struct sockaddr_dl sdl_new;
    s32 sock;
    s32 ret;
    struct sockaddr_in *sin2;
    struct sockaddr_dl *sdl;

    sock = sceNetInetSocket(0x11, 3, 0);
    if (sock < 0) {
        return 0x80410280;
    }
    memset(&sin, 0, sizeof(sin));
    sin.sin_len = 0x10;
    sin.sin_family = 2;
    sin.sin_addr.s_addr = (ip[3] << 24) | ((ip[2] << 16) | ((ip[1] << 8) | ip[0]));

    ret = func_00001624(sock, &msg.rtm, 4, &sin, NULL, NULL, 0, ++D_0002EB44);
    if (ret < 0) {
        goto end;
    }
    sin2 = (struct sockaddr_in *)msg.space;
    sdl = (struct sockaddr_dl *)((u8 *)sin2 + RT_ROUNDUP(sin2->sin_len));
    if (sin2->sin_addr.s_addr == sin.sin_addr.s_addr) {
        if (sdl->sdl_family != 0x12 || (msg.rtm.rtm_flags & 0x402) != 0x400 || sdl->sdl_type != 6) {
            ret = 0x80410283;
            goto end;
        }
    }
    if (sdl->sdl_family != 0x12) {
        ret = 0x80410283;
        goto end;
    }
    memset(&sdl_new, 0, sizeof(sdl_new));
    sdl_new.sdl_len = sizeof(sdl_new);
    sdl_new.sdl_family = 0x12;
    sdl_new.sdl_type = sdl->sdl_type;
    sdl_new.sdl_index = sdl->sdl_index;
    memcpy(sdl_new.sdl_data + sdl_new.sdl_nlen, (void *)arg0, 6);
    sdl_new.sdl_alen = 6;
    ret = func_00001624(sock, &msg.rtm, 1, &sin, &sdl_new, NULL, 0x804, ++D_0002EB44);
end:
    sceNetInetClose(sock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigAddArp);
#endif

#if FW_VERSION < 151
s32 sceNetConfigDelArp(s32 arg0, u8 *ip) {
    struct {
        struct rt_msghdr rtm;
        u8 space[512];
    } msg;
    struct sockaddr_in sin;
    s32 sock;
    s32 ret;
    struct sockaddr_in *sin2;
    struct sockaddr *sdl;

    sock = sceNetInetSocket(0x11, 3, 0);
    if (sock < 0) {
        return 0x80410280;
    }
    memset(&sin, 0, sizeof(sin));
    sin.sin_len = 0x10;
    sin.sin_family = 2;
    sin.sin_addr.s_addr = (ip[3] << 24) | ((ip[2] << 16) | ((ip[1] << 8) | ip[0]));

    ret = func_00001624(sock, &msg.rtm, 4, &sin, NULL, NULL, 0, ++D_0002EB44);
    if (ret < 0) {
        goto end;
    }
    sin2 = (struct sockaddr_in *)msg.space;
    sdl = (struct sockaddr *)((u8 *)sin2 + RT_ROUNDUP(sin2->sin_len));
    if (sin2->sin_addr.s_addr == sin.sin_addr.s_addr) {
        if (sdl->sa_family != 0x12 || (msg.rtm.rtm_flags & 0x402) != 0x400 || ((u8 *)sdl)[4] != 6) {
            ret = 0x80410284;
            goto end;
        }
    }
    if (sdl->sa_family != 0x12) {
        ret = 0x80410284;
        goto end;
    }
    ret = func_00001624(sock, &msg.rtm, 2, NULL, NULL, NULL, 0, ++D_0002EB44);
end:
    sceNetInetClose(sock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigDelArp);
#endif

#if FW_VERSION < 201
s32 sceNetConfigFlushArp(const char *ifname) {
    char *buf = NULL;
    u32 needed;
    s32 ifindex;
    s32 ret;
    s32 s;
    char *next;
    char *lim;
    s32 seq;
    struct rt_msghdr *rtm;

    ifindex = _sce_pspnet_get_ifindex(ifname);
    if (ifindex < 0) {
        return 0x80410203;
    }
    ret = func_000014DC(&buf, &needed);
    if (ret < 0) {
        return ret;
    }
    s = sceNetInetSocket(0x11, 3, 0);
    if (s < 0) {
        ret = 0x80410280;
        goto done;
    senderr: /* jumped to from the loop below: reproduces the original source */
        ret = 0x80410285;
        goto done;
    }
    sceNetInetShutdown(s, 0);
    seq = 0;
    lim = buf + needed;
    for (next = buf; next < lim; next += rtm->rtm_msglen) {
        rtm = (struct rt_msghdr *)next;
        if (!(rtm->rtm_flags & 2) || ((struct sockaddr *)(rtm + 1))->sa_family != 2 || rtm->rtm_index != ifindex) {
            continue;
        }
        rtm->rtm_type = 2;
        rtm->rtm_seq = seq++;
        /* the offset form of next: reproduces the original source */
        if (sceNetInetSend(s, &buf[next - buf], rtm->rtm_msglen, 0) < rtm->rtm_msglen) {
            goto senderr;
        }
    }
done:
    if (buf != NULL) {
        sceNetFreeInternal(buf);
    }
    if (s >= 0) {
        sceNetInetClose(s);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigFlushArp);
#endif

#if FW_VERSION < 201
struct ifnet *_sce_pspnet_ifplookup_index(u32 index);

typedef struct SceNetArpInfo {
    struct SceNetArpInfo *next;
    s32 unk04;
    u32 ip;
    u8 mac[6];
    u8 pad12[2];
    char ifname[16];
} SceNetArpInfo;

s32 sceNetConfigGetArpInfo(u32 *sizePtr, SceNetArpInfo *out) {
    char *buf;
    u32 needed;
    char *p;
    char *end;
    SceNetArpInfo *prev;
    u32 count;
    s32 ret;

    buf = NULL;
    count = 0;
    ret = func_000014DC(&buf, &needed);
    if (ret < 0) {
        return ret;
    }
    prev = NULL;
    end = buf + needed;
    for (p = buf; p < end; p += ((struct rt_msghdr *)p)->rtm_msglen) {
        struct rt_msghdr *rtm = (struct rt_msghdr *)p;
        struct sockaddr_in *sin;
        struct sockaddr_dl *sdl;
        struct ifnet *ifp;
        SceNetArpInfo *cur;

        if (!(rtm->rtm_flags & 0x400)) {
            continue;
        }
        sin = (struct sockaddr_in *)(rtm + 1);
        sdl = (struct sockaddr_dl *)((u8 *)sin + RT_ROUNDUP(sin->sin_len));
        if (sdl->sdl_family != 0x12) {
            continue;
        }
        if (sdl->sdl_type != 6) {
            continue;
        }
        ifp = _sce_pspnet_ifplookup_index(sdl->sdl_index);
        if (ifp == NULL) {
            continue;
        }
        if (out != NULL) {
            if (*sizePtr < count * sizeof(SceNetArpInfo)) {
                break;
            }
            cur = &out[count];
            if (prev != NULL) {
                prev->next = cur;
            }
            memset(cur, 0, sizeof(*cur));
            cur->ip = sin->sin_addr.s_addr;
            memcpy(cur->mac, LLADDR(sdl), 6);
            memcpy(cur->ifname, ifp->if_xname, 16);
            count++;
            prev = cur;
        } else {
            count++;
        }
    }
    *sizePtr = count * sizeof(SceNetArpInfo);
    if (buf != NULL) {
        sceNetFreeInternal(buf);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigGetArpInfo);
#endif

#if FW_VERSION < 201
s32 sceNetConfigAddRoute(struct in_addr *dstaddr, struct in_addr *gwaddr, struct in_addr *maskaddr) {
    struct sockaddr_in dst;
    struct sockaddr_in gw;
    struct sockaddr_in mask;

    memset_i(&dst, 0, sizeof(dst));
    memset_i(&gw, 0, sizeof(gw));
    memset_i(&mask, 0, sizeof(mask));
    dst.sin_addr.s_addr = dstaddr->s_addr;
    gw.sin_addr.s_addr = gwaddr->s_addr;
    mask.sin_addr.s_addr = maskaddr->s_addr;
    mask.sin_family = AF_INET;
    gw.sin_family = AF_INET;
    dst.sin_family = AF_INET;
    mask.sin_len = sizeof(mask);
    gw.sin_len = sizeof(gw);
    dst.sin_len = sizeof(dst);
    return func_00001334(1, &dst, &gw, &mask, 0x803);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigAddRoute);
#endif

#if FW_VERSION == 152
s32 sceNetConfigAddMRoute(struct in_addr *gwaddr) {
    struct sockaddr_in dst;
    struct sockaddr_in gw;
    struct sockaddr_in mask;

    memset_i(&dst, 0, sizeof(dst));
    memset_i(&gw, 0, sizeof(gw));
    memset_i(&mask, 0, sizeof(mask));
    dst.sin_addr.s_addr = __builtin_allegrex_wsbw(0xE0000000);
    mask.sin_addr.s_addr = __builtin_allegrex_wsbw(0xF0000000);
    gw.sin_addr.s_addr = ((const struct { u32 v; } __attribute__((packed)) *)gwaddr)->v;
    mask.sin_family = AF_INET;
    gw.sin_family = AF_INET;
    dst.sin_family = AF_INET;
    mask.sin_len = sizeof(mask);
    gw.sin_len = sizeof(gw);
    dst.sin_len = sizeof(dst);
    return func_00001334(1, &dst, &gw, &mask, 0x801);
}
#elif FW_VERSION > 152
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigAddMRoute);
#endif

#if FW_VERSION < 201
s32 sceNetConfigDelRoute(struct in_addr *dstaddr, struct in_addr *gwaddr, struct in_addr *maskaddr) {
    struct sockaddr_in dst;
    struct sockaddr_in gw;
    struct sockaddr_in mask;

    memset_i(&dst, 0, sizeof(dst));
    memset_i(&gw, 0, sizeof(gw));
    memset_i(&mask, 0, sizeof(mask));
    dst.sin_addr.s_addr = dstaddr->s_addr;
    gw.sin_addr.s_addr = gwaddr->s_addr;
    mask.sin_addr.s_addr = maskaddr->s_addr;
    mask.sin_family = AF_INET;
    gw.sin_family = AF_INET;
    dst.sin_family = AF_INET;
    mask.sin_len = sizeof(mask);
    gw.sin_len = sizeof(gw);
    dst.sin_len = sizeof(dst);
    return func_00001334(2, &dst, &gw, &mask, 0x802);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigDelRoute);
#endif

#if FW_VERSION == 152
s32 sceNetConfigDelMRoute(struct in_addr *gwaddr) {
    struct sockaddr_in dst;
    struct sockaddr_in gw;
    struct sockaddr_in mask;

    memset_i(&dst, 0, sizeof(dst));
    memset_i(&gw, 0, sizeof(gw));
    memset_i(&mask, 0, sizeof(mask));
    dst.sin_addr.s_addr = __builtin_allegrex_wsbw(0xE0000000);
    mask.sin_addr.s_addr = __builtin_allegrex_wsbw(0xF0000000);
    gw.sin_addr.s_addr = ((const struct { u32 v; } __attribute__((packed)) *)gwaddr)->v;
    mask.sin_family = AF_INET;
    gw.sin_family = AF_INET;
    dst.sin_family = AF_INET;
    mask.sin_len = sizeof(mask);
    gw.sin_len = sizeof(gw);
    dst.sin_len = sizeof(dst);
    return func_00001334(2, &dst, &gw, &mask, 0x800);
}
#elif FW_VERSION > 152
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigDelMRoute);
#endif

#if FW_VERSION < 201
s32 sceNetConfigSetDefaultRoute(struct in_addr *gwaddr) {
    struct in_addr zero_dst, zero_mask;

    /* inlined sceNetConfigDelDefaultRoute() */
    {
        struct sockaddr_in dst;
        struct sockaddr_in mask;

        memset_i(&dst, 0, sizeof(dst));
        memset_i(&mask, 0, sizeof(mask));
        mask.sin_family = AF_INET;
        dst.sin_family = AF_INET;
        mask.sin_len = sizeof(mask);
        dst.sin_len = sizeof(dst);
        func_00001334(2, &dst, NULL, &mask, 0x802);
    }
    zero_mask.s_addr = 0;
    zero_dst.s_addr = 0;
    /* inlined sceNetConfigAddRoute(&zero_dst, gwaddr, &zero_mask) */
    {
        struct in_addr *dstaddr = &zero_dst, *maskaddr = &zero_mask;
        struct sockaddr_in dst;
        struct sockaddr_in gw;
        struct sockaddr_in mask;

        memset_i(&dst, 0, sizeof(dst));
        memset_i(&gw, 0, sizeof(gw));
        memset_i(&mask, 0, sizeof(mask));
#if FW_VERSION >= 151
        mask.sin_family = AF_INET;
        gw.sin_family = AF_INET;
        dst.sin_family = AF_INET;
        mask.sin_len = sizeof(mask);
        gw.sin_len = sizeof(gw);
        dst.sin_len = sizeof(dst);
        dst.sin_addr.s_addr = dstaddr->s_addr;
        gw.sin_addr.s_addr = gwaddr->s_addr;
        mask.sin_addr.s_addr = maskaddr->s_addr;
#else
        dst.sin_addr.s_addr = dstaddr->s_addr;
        gw.sin_addr.s_addr = gwaddr->s_addr;
        mask.sin_addr.s_addr = maskaddr->s_addr;
        mask.sin_family = AF_INET;
        gw.sin_family = AF_INET;
        dst.sin_family = AF_INET;
        mask.sin_len = sizeof(mask);
        gw.sin_len = sizeof(gw);
        dst.sin_len = sizeof(dst);
#endif
        return func_00001334(1, &dst, &gw, &mask, 0x803);
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetConfigSetDefaultRoute);
#endif

s32 sceNetConfigDelDefaultRoute(void) {
    struct sockaddr_in dst;
    struct sockaddr_in mask;

    memset_i(&dst, 0, sizeof(dst));
    memset_i(&mask, 0, sizeof(mask));
    mask.sin_family = AF_INET;
    dst.sin_family = AF_INET;
    mask.sin_len = sizeof(mask);
    dst.sin_len = sizeof(dst);
    return func_00001334(2, &dst, NULL, &mask, 0x802);
}

s32 sceNetConfigGetDefaultRoute(struct in_addr *gw) {
    SceNetConfigRouteInfo info;
    s32 len;
    s32 ret;

    len = 0x24;
    ret = sceNetConfigGetRouteInfo(&len, &info);
    if (ret < 0) {
        goto end;
    }
    if (info.dst != 0) {
        ret = 0x80410207;
        goto end;
    }
    gw->s_addr = info.gateway;
end:
    return ret;
}

#if FW_VERSION < 282
void func_00001584(void) {
    D_0002EB40 = 0;
    D_0002EB44 = 0;
}
#else
void func_00001320(void) {
    D_0002C4F0 = 0;
    D_0002C4F4 = 0;
}
#endif

#if FW_VERSION <= 152
s32 func_00001334(s32 req, struct sockaddr_in *dst, struct sockaddr_in *gateway, struct sockaddr_in *netmask, s32 flags) {
    struct {
        struct rt_msghdr rtm;
        u8 space[0x200];
    } msg;
    u8 *cp = msg.space;
    s32 s;
    s32 l;
    s32 ret;

    s = sceNetInetSocket(17, 3, 0);
    if (s < 0) {
        return 0x80410280;
    }
    memset(&msg, 0, sizeof(msg));
    msg.rtm.rtm_type = req;
    msg.rtm.rtm_flags = flags;
    msg.rtm.rtm_version = 3;
    msg.rtm.rtm_seq = ++D_0002EB40;
    if (dst != NULL) {
        msg.rtm.rtm_addrs |= 1;
        l = RT_ROUNDUP(dst->sin_len);
        func_0002C864(cp, dst, l);
        cp += l;
    }
    if (gateway != NULL) {
        msg.rtm.rtm_addrs |= 2;
        l = RT_ROUNDUP(gateway->sin_len);
        func_0002C864(cp, gateway, l);
        cp += l;
    }
    if (netmask != NULL) {
        msg.rtm.rtm_addrs |= 4;
        l = RT_ROUNDUP(netmask->sin_len);
        func_0002C864(cp, netmask, l);
        cp += l;
    }
    l = cp - (u8 *)&msg;
    msg.rtm.rtm_msglen = l;
#if FW_VERSION >= 151
    ret = sceNetInetSend(s, &msg, l, 0);
    if (ret < 0) {
        ret = 0x80410209;
    } else {
        ret = 0;
    }
#else
    ret = (sceNetInetSend(s, &msg, l, 0) < 0) ? 0x80410209 : 0;
#endif
    sceNetInetClose(s);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", func_00001334);
#endif

#if FW_VERSION < 201
s32 func_000014DC(char **bufp, u32 *lenp)
{
    s32 mib[6];
    u32 needed;
    char *buf;
    s32 ret = 0;

retry:
    mib[0] = 4;
    mib[1] = 17;
    mib[2] = 0;
    mib[3] = 2;
    mib[4] = 1;
    mib[5] = 0;
    if (sceNetInet_lib_B3FF98EB(mib, 6, NULL, &needed, NULL, 0) < 0)
        return 0x80410208;
    if (needed == 0) {
        *lenp = 0;
        return 0;
    }
    buf = sceNetMallocInternal(needed);
    if (buf == NULL)
        return 0x80410001;
    memset(buf, 0, needed);
    if (sceNetInet_lib_B3FF98EB(mib, 6, buf, &needed, NULL, 0) < 0) {
        if (sceNetInetGetErrno() == 0x1C) {
            sceNetFreeInternal(buf);
            goto retry;
        }
        ret = 0x80410208;
    } else {
        *bufp = buf;
        *lenp = needed;
    }
    if (ret < 0) {
        if (buf != NULL)
            sceNetFreeInternal(buf);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", func_000014DC);
#endif

#if FW_VERSION < 201
s32 func_00001624(s32 sock, struct rt_msghdr *rtm, s32 type, void *dst, void *gw, void *mask, s32 flags, s32 seq) {
    u8 *cp = (u8 *)rtm + sizeof(struct rt_msghdr);
    s32 pid;
    s32 l;
    s32 ret = 0;

    pid = sceKernelGetThreadId();
    if (__builtin_expect(pid < 0, 0)) {
        return pid;
    }
    if (type != 2) {
        memset(rtm, 0, sizeof(struct rt_msghdr) + 0x200);
        rtm->rtm_flags = flags;
        rtm->rtm_version = 3;
        if (type == 1) {
            rtm->rtm_inits = 4;
            rtm->rtm_rmx.rmx_expire = 0;
        }
        if (dst != NULL) {
            rtm->rtm_addrs |= 1;
            l = RT_ROUNDUP(((struct sockaddr *)dst)->sa_len);
            func_0002C864(cp, dst, l);
            cp += l;
        }
        if (gw != NULL) {
            rtm->rtm_addrs |= 2;
            l = RT_ROUNDUP(((struct sockaddr *)gw)->sa_len);
            func_0002C864(cp, gw, l);
            cp += l;
        }
        if (mask != NULL) {
            rtm->rtm_addrs |= 4;
            l = RT_ROUNDUP(((struct sockaddr *)mask)->sa_len);
            func_0002C864(cp, mask, l);
            cp += l;
        }
        rtm->rtm_msglen = cp - (u8 *)rtm;
    }
    rtm->rtm_type = type;
    rtm->rtm_seq = seq;
    l = rtm->rtm_msglen;
    if (sceNetInetSend(sock, rtm, l, 0) < 0) {
        ret = 0x80410281;
    } else {
        while (1) {
            l = sceNetInetRecv(sock, rtm, sizeof(struct rt_msghdr) + 0x200, 0);
            if (l <= 0) {
                break;
            }
            if (rtm->rtm_seq != seq) {
                continue;
            }
            if (rtm->rtm_pid == pid) {
                break;
            }
        }
        if (l < 0) {
            ret = 0x80410282;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", func_00001624);
#endif

s32 sceNetConfigGetDNS(SceNetBytes4 *primary, SceNetBytes4 *secondary) {
    if (primary != NULL) {
        memcpy_i(primary, &dns_primary, sizeof(*primary));
    }
    if (secondary != NULL) {
        memcpy_i(secondary, &dns_secondary, sizeof(*secondary));
    }
    return 0;
}

s32 sceNetConfigSetDNS(SceNetBytes4 *primary, SceNetBytes4 *secondary) {
    if (primary != NULL) {
        memcpy_i(&dns_primary, primary, sizeof(*primary));
    }
    if (secondary != NULL) {
        memcpy_i(&dns_secondary, secondary, sizeof(*secondary));
    }
    return 0;
}

#if FW_VERSION < 201
int sceNetInetGetTcpcbstat(int *sizep, struct SceNetInetTcpcbstat *buf) {
    struct inpcb *inp;
    struct SceNetInetTcpcbstat *prev;
    struct SceNetInetTcpcbstat *p;
    int n;
    int s;

    n = 0;
    s = _sce_pspnet_spllock();
    p = buf;
    prev = NULL;
    for (inp = tcbtable.inpt_queue.cqh_first; inp != (struct inpcb *)&tcbtable.inpt_queue; inp = inp->inp_queue.cqe_next) {
        n++;
        if (buf == NULL) {
            continue;
        }
        if (*sizep < n) {
            n--;
            break;
        }
        if (prev != NULL) {
            prev->next = p;
        }
        prev = p;
        memset_i(p, 0, sizeof(*p));
        p->ts_so_snd_sb_cc = inp->inp_socket->so_snd.sb_cc;
        p->ts_so_rcv_sb_cc = inp->inp_socket->so_rcv.sb_cc;
        memcpy_i(&p->laddr, &inp->inp_laddr, sizeof(p->laddr));
        memcpy_i(&p->faddr, &inp->inp_faddr, sizeof(p->faddr));
        p->lport = inp->inp_lport;
        p->fport = inp->inp_fport;
        p->t_state = ((struct tcpcb *)inp->inp_ppcb)->t_state;
        p++;
    }
    _sce_pspnet_splunlock(s);
    *sizep = n * sizeof(struct SceNetInetTcpcbstat);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetInetGetTcpcbstat);
#endif

#if FW_VERSION < 201
int sceNetInetGetUdpcbstat(int *sizep, struct SceNetInetUdpcbstat *buf) {
    struct inpcb *inp;
    struct SceNetInetUdpcbstat *prev;
    struct SceNetInetUdpcbstat *p;
    int n;
    int s;

    n = 0;
    s = _sce_pspnet_spllock();
    p = buf;
    prev = NULL;
    for (inp = udbtable.inpt_queue.cqh_first; inp != (struct inpcb *)&udbtable.inpt_queue; inp = inp->inp_queue.cqe_next) {
        n++;
        if (buf == NULL) {
            continue;
        }
        if (*sizep < n) {
            n--;
            break;
        }
        if (prev != NULL) {
            prev->next = p;
        }
        prev = p;
        memset_i(p, 0, sizeof(*p));
        p->ts_so_snd_sb_cc = inp->inp_socket->so_snd.sb_cc;
        p->ts_so_rcv_sb_cc = inp->inp_socket->so_rcv.sb_cc;
        memcpy_i(&p->laddr, &inp->inp_laddr, sizeof(p->laddr));
        memcpy_i(&p->faddr, &inp->inp_faddr, sizeof(p->faddr));
        p->lport = inp->inp_lport;
        p->fport = inp->inp_fport;
        p++;
    }
    _sce_pspnet_splunlock(s);
    *sizep = n * sizeof(struct SceNetInetUdpcbstat);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sceNetInetGetUdpcbstat);
#endif

#if FW_VERSION < 282
s32 func_00001D50(void) {
    return _sce_pspnet_start_of_inet_module_in_sched(&func_00001BE4, func_00001DD8);
}

s32 func_00001D78(void) {
    return _sce_pspnet_stop_of_inet_module_in_sched();
}
#else
void func_00001BA0(void) {
    _sce_pspnet_start_of_inet_module_in_sched(&func_00001BE4, func_00001C28);
}

void func_00001BC8(void) {
    _sce_pspnet_stop_of_inet_module_in_sched();
}
#endif

void func_00001BE4(struct SceNetInetWaiter *w) {
    struct socket *so;
    for (so = w->sockets; so != NULL; so = so->so_selnext) {
        if (so->so_state & 0x800) {
            so->so_state &= ~0x800;
            w->flags |= 2;
        }
    }
}

#if FW_VERSION < 282
void func_00001DD8(struct socket *so) {
    struct SceNetInetWaiter *w = so->so_waiter;
    if (w == NULL || w->unk20 == 0) {
        so->so_state |= 0x800;
    } else {
        w->unk20 = 0;
        w->flags |= 2;
        sceKernelSignalSema(w->sema, 1);
    }
}
#else
void func_00001C28(struct socket *so) {
    struct SceNetInetWaiter *w = so->so_waiter;
    if (w == NULL || w->unk20 == 0) {
        so->so_state |= 0x800;
    } else {
        w->unk20 = 0;
        w->flags |= 2;
        sceKernelSignalSema(w->sema, 1);
    }
}
#endif

s32 func_00001C80(void) {
    struct domain *dp;
    struct protosw *pr;
    s32 max_linkhdr, max_protohdr, max_hdr, max_datalen;

    pfslowtimo_now = 0;
    pffasttimo_now = 0;
    domains = NULL;
#define ADDDOMAIN(x) { (x).dom_next = domains; domains = &(x); }
    ADDDOMAIN(D_0002C1A8);
    ADDDOMAIN(D_0002BFDC);
    ADDDOMAIN(D_0002BF4C);
#undef ADDDOMAIN

    for (dp = domains; dp; dp = dp->dom_next) {
        if (dp->dom_init)
            (*dp->dom_init)();
        for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++)
            if (pr->pr_init)
                (*pr->pr_init)();
    }

    sceNetIfhandle_lib_5FB31C72(&max_linkhdr, &max_protohdr, &max_hdr, &max_datalen);
    if (max_linkhdr < 16)
        max_linkhdr = 16;
    max_hdr = max_linkhdr + max_protohdr;
    max_datalen = 0xD0 - max_hdr;
    sceNetIfhandle_lib_62B20015(max_linkhdr, max_protohdr, max_hdr, max_datalen);
    _sce_pspnet_callout_init(D_0002CC50);
    _sce_pspnet_callout_init(D_0002CC74);
    _sce_pspnet_callout_reset(D_0002CC50, 1, pffasttimo, NULL);
    _sce_pspnet_callout_reset(D_0002CC74, 1, pfslowtimo, NULL);
    return 0;
}

#if FW_VERSION < 282
void func_00001FA4(void) {
}
#else
void func_00001DF4(void) {
}
#endif

struct domain *pffinddomain(s32 family) {
    struct domain *dp;
    for (dp = domains; dp != NULL; dp = dp->dom_next) {
        if (dp->dom_family == family) {
            break;
        }
    }
    return dp;
}

struct protosw *pffindtype(s32 family, s32 type) {
    struct domain *dp;
    struct protosw *pr;

    for (dp = domains; dp != NULL; dp = dp->dom_next) {
        if (dp->dom_family == family) {
            break;
        }
    }
    if (dp == NULL) {
        return NULL;
    }
    for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++) {
        if (pr->pr_type && pr->pr_type == type) {
            return pr;
        }
    }
    return NULL;
}

struct protosw *pffindproto(s32 family, s32 protocol, s32 type) {
    struct domain *dp;
    struct protosw *pr;
    struct protosw *maybe = NULL;

    if (family == 0) {
        return NULL;
    }
    for (dp = domains; dp != NULL; dp = dp->dom_next) {
        if (dp->dom_family == family) {
            break;
        }
    }
    if (dp == NULL) {
        return NULL;
    }
    for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++) {
        if ((pr->pr_protocol == protocol) && (pr->pr_type == type)) {
            return pr;
        }
        if (type == 3 && pr->pr_type == 3 && pr->pr_protocol == 0 && maybe == NULL) {
            maybe = pr;
        }
    }
    return maybe;
}

s32 net_sysctl(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen) {
    struct domain *dp;
    struct protosw *pr;
    s32 family, protocol;

    if (namelen < 2) {
        return 21; /* EISDIR */
    }
    family = name[0];
    if (family == 0) {
        return 0;
    }
    for (dp = domains; dp != NULL; dp = dp->dom_next) {
        if (dp->dom_family == family) {
            break;
        }
    }
    if (dp == NULL) {
        return 109; /* ENOPROTOOPT */
    }
    if (namelen < 3) {
        return 21;
    }
    protocol = name[1];
    for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++) {
        if (pr->pr_protocol == protocol && pr->pr_sysctl) {
            return pr->pr_sysctl(name + 2, namelen - 2, oldp, oldlenp, newp, newlen);
        }
    }
    return 109;
}

void pfctlinput(s32 cmd, struct sockaddr *sa) {
    struct domain *dp;
    struct protosw *pr;

    for (dp = domains; dp != NULL; dp = dp->dom_next) {
        for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++) {
            if (pr->pr_ctlinput) {
                pr->pr_ctlinput(cmd, sa, NULL);
            }
        }
    }
}

void pfslowtimo(void *arg) {
    struct domain *dp;
    struct protosw *pr;

    pfslowtimo_now++;
    for (dp = domains; dp != NULL; dp = dp->dom_next) {
        for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++) {
            if (pr->pr_slowtimo) {
                pr->pr_slowtimo();
            }
        }
    }
    _sce_pspnet_callout_reset(D_0002CC74, 100 / 2, pfslowtimo, NULL);
}

void pffasttimo(void *arg) {
    struct domain *dp;
    struct protosw *pr;

    pffasttimo_now++;
    for (dp = domains; dp != NULL; dp = dp->dom_next) {
        for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++) {
            if (pr->pr_fasttimo) {
                pr->pr_fasttimo();
            }
        }
    }
    _sce_pspnet_callout_reset(D_0002CC50, 100 / 5, pffasttimo, NULL);
}

#if FW_VERSION < 201
s32 socreate(s32 dom, struct socket **aso, s32 type, s32 proto) {
    struct protosw *prp;
    struct socket *so;
    s32 error;
    s32 s;

    sceKernelGetThreadId();
    if (proto != 0)
        prp = pffindproto(dom, proto, type);
    else
        prp = pffindtype(dom, type);
    if (prp == NULL || prp->pr_usrreq == NULL)
        return 0x7B;
    if (prp->pr_type != type)
        return 0x6B;
    s = _sce_pspnet_spllock();
    so = (struct socket *)sceNetMallocInternal(sizeof(*so));
    if (so != NULL) {
        memset(so, 0, sizeof(*so));
        TAILQ_INIT(&so->so_q0);
        TAILQ_INIT(&so->so_q);
        so->so_type = type;
        so->so_proto = prp;
        so->so_send = sosend;
        so->so_receive = soreceive;
        so->so_fd = -1;
        TAILQ_INSERT_TAIL(&so_list, so, so_list);
        error = (*prp->pr_usrreq)(so, 0, NULL, (struct mbuf *)proto, NULL);
        if (error != 0) {
            so->so_state |= SS_NOFDREF;
            sofree(so);
            _sce_pspnet_splunlock(s);
            return error;
        }
        _sce_pspnet_splunlock(s);
        *aso = so;
        return 0;
    }
    _sce_pspnet_splunlock(s);
    return 0xC;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", socreate);
#endif

void sofree(struct socket *so) {
    if (so->so_pcb || (so->so_state & SS_NOFDREF) == 0) {
        return;
    }
    if (so->so_head) {
        if (!soqremque(so, 0)) {
            return;
        }
    }
    func_00004A3C(&so->so_snd);
    sorflush(so);
    if (so->so_list.tqe_next != NULL) {
        so->so_list.tqe_next->so_list.tqe_prev = so->so_list.tqe_prev;
    } else {
        so_list.tqh_last = so->so_list.tqe_prev;
    }
    *so->so_list.tqe_prev = so->so_list.tqe_next;
    sceNetFreeInternal(so);
}

s32 soclose(struct socket *so) {
    struct socket *so2;
    s32 s = _sce_pspnet_spllock();
    s32 error = 0;

    if (so->so_options & 0x2) { /* SO_ACCEPTCONN */
        while ((so2 = so->so_q0.tqh_first) != NULL) {
            (void)soqremque(so2, 0);
            (void)soabort(so2);
        }
        while ((so2 = so->so_q.tqh_first) != NULL) {
            (void)soqremque(so2, 1);
            (void)soabort(so2);
        }
    }
    if (so->so_pcb == NULL) {
        goto discard;
    }
    if (so->so_state & SS_ISCONNECTED) {
        if ((so->so_state & SS_ISDISCONNECTING) == 0) {
            error = sodisconnect(so);
            if (error) {
                goto drop;
            }
        }
        if (so->so_options & 0x80) { /* SO_LINGER */
            if ((so->so_state & SS_ISDISCONNECTING) && (so->so_state & SS_NBIO)) {
                goto drop;
            }
            while (so->so_state & SS_ISCONNECTED) {
                error = _sce_pspnet_tsleep(&so->so_timeo, so->so_linger);
                if (error) {
                    break;
                }
            }
        }
    }
drop:
    if (so->so_pcb) {
        s32 error2 = so->so_proto->pr_usrreq(so, PRU_DETACH, NULL, NULL, NULL);
        if (error == 0) {
            error = error2;
        }
    }
discard:
    so->so_fd = -1;
    so->so_state |= SS_NOFDREF;
    sofree(so);
    _sce_pspnet_splunlock(s);
    return error;
}

s32 soabort(struct socket *so) {
    return so->so_proto->pr_usrreq(so, PRU_ABORT, NULL, NULL, NULL);
}

s32 sodisconnect(struct socket *so) {
    s32 s = _sce_pspnet_spllock();
    s32 error;

    if ((so->so_state & SS_ISCONNECTED) == 0) {
        error = 128; /* ENOTCONN */
        goto bad;
    }
    if (so->so_state & SS_ISDISCONNECTING) {
        error = 120; /* EALREADY */
        goto bad;
    }
    error = so->so_proto->pr_usrreq(so, PRU_DISCONNECT, NULL, NULL, NULL);
bad:
    _sce_pspnet_splunlock(s);
    return error;
}

#if FW_VERSION < 201
struct uio {
    void *uio_iov;
    s32 uio_iovcnt;
    s32 uio_offset;
    s32 uio_resid;
};
s32 _sce_pspnet_uiomove(void *cp, s32 n, struct uio *uio);
static __inline u32 ulmin_sosend(u32 a, u32 b) { return a < b ? a : b; }
#define snderr(errno) { error = (errno); _sce_pspnet_splunlock(s); goto release; }
#endif

#if FW_VERSION < 151
s32 sosend(struct socket *so, struct mbuf *addr, struct uio *uio, struct mbuf *top, struct mbuf *control, s32 flags) {
    struct mbuf **mp, *m;
    s32 space, len, resid;
    s32 clen = 0, error, s, dontroute, mlen;
    s32 atomic = (so->so_proto->pr_flags & PR_ATOMIC) || top;

    if (uio)
        resid = uio->uio_resid;
    else
        resid = top->m_pkthdr.len;
    if (resid < 0) {
        error = 0x16;
        goto out;
    }
    dontroute = (flags & 0x4) && (so->so_options & 0x10) == 0 && (so->so_proto->pr_flags & PR_ATOMIC);
    if (control)
        clen = control->m_len;

restart:
    if ((error = sblock(&so->so_snd, (flags & 0x80) ? 1 : 0)) != 0)
        goto out;
    do {
        s = _sce_pspnet_spllock();
        if (so->so_state & SS_CANTSENDMORE)
            snderr(0x20);
        if (so->so_error) {
            error = so->so_error;
            so->so_error = 0;
            _sce_pspnet_splunlock(s);
            goto release;
        }
        if ((so->so_state & SS_ISCONNECTED) == 0) {
            if (so->so_proto->pr_flags & 0x04) {
                if ((so->so_state & SS_ISCONFIRMING) == 0 && !(resid == 0 && clen != 0))
                    snderr(0x80);
            } else if (addr == 0)
                snderr(0x79);
        }
        space = sbspace(&so->so_snd);
        if (flags & 0x1)
            space += 1024;
        if ((atomic && resid > so->so_snd.sb_hiwat) || clen > so->so_snd.sb_hiwat)
            snderr(0x7A);
        if (space < resid + clen && uio && (atomic || space < so->so_snd.sb_lowat || space < clen)) {
            if (so->so_state & SS_NBIO)
                snderr(0x0B);
            sbunlock(&so->so_snd);
            error = func_0000590C(&so->so_snd);
            _sce_pspnet_splunlock(s);
            if (error)
                goto out;
            goto restart;
        }
        _sce_pspnet_splunlock(s);
        mp = &top;
        space -= clen;
        do {
            if (uio == NULL) {
                resid = 0;
                if (flags & 0x8)
                    top->m_flags |= 0x4;
            } else do {
                if (top == 0) {
                    MGETHDR(m, 0, 1);
                    if (m == NULL) {
                        error = 0x69;
                        goto release;
                    }
                    mlen = MHLEN;
                    m->m_pkthdr.len = 0;
                    m->m_pkthdr.rcvif = NULL;
                } else {
                    MGET(m, 0, 1);
                    if (m == NULL) {
                        error = 0x69;
                        goto release;
                    }
                    mlen = MLEN;
                }
                if ((u32)resid >= (u32)(MHLEN + MLEN + 1) && space >= MCLBYTES) {
                    MCLGET(m, 0);
                    if ((m->m_flags & 1) == 0)
                        goto nopages;
                    mlen = MCLBYTES;
                    if (atomic && top == 0) {
                        s32 max_hdr;
                        sceNetIfhandle_lib_5FB31C72(NULL, NULL, &max_hdr, NULL);
                        len = ulmin_sosend(MCLBYTES - max_hdr, resid);
                        m->m_data += max_hdr;
                    } else {
                        len = ulmin_sosend(MCLBYTES, resid);
                    }
                    space -= len;
                } else {
nopages:
                    len = ulmin_sosend(ulmin_sosend(mlen, resid), space);
                    space -= len;
                    if (atomic && top == 0 && len < mlen)
                        MH_ALIGN(m, len);
                }
                error = _sce_pspnet_uiomove(mtod(m, void *), len, uio);
                resid = uio->uio_resid;
                m->m_len = len;
                *mp = m;
                top->m_pkthdr.len += len;
                if (error)
                    goto release;
                mp = &m->m_next;
                if (resid <= 0) {
                    if (flags & 0x8)
                        top->m_flags |= 0x4;
                    break;
                }
            } while (space > 0 && atomic);

            s = _sce_pspnet_spllock();
            if (so->so_state & SS_CANTSENDMORE)
                snderr(0x20);
            if (dontroute)
                so->so_options |= 0x10;
            if (resid > 0)
                so->so_state |= SS_MORETOCOME;
            error = (*so->so_proto->pr_usrreq)(so, (flags & 0x1) ? PRU_SENDOOB : PRU_SEND, top, addr, control);
            if (dontroute)
                so->so_options &= ~0x10;
            if (resid > 0)
                so->so_state &= ~SS_MORETOCOME;
            _sce_pspnet_splunlock(s);

            clen = 0;
            control = 0;
            top = 0;
            mp = &top;
            if (error)
                goto release;
        } while (resid && space > 0);
    } while (resid);

release:
    sbunlock(&so->so_snd);
out:
    if (top)
        sceNetMFreem(top);
    if (control)
        sceNetMFreem(control);
    return error;
}
#endif

#if FW_VERSION < 201
#undef snderr
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet", sosend);
#endif

#if FW_VERSION <= 152
s32 soreceive(struct socket *so, struct mbuf **paddr, struct uio *uio, struct mbuf **mp0, struct mbuf **controlp, s32 *flagsp) {
    struct mbuf *m, **mp;
    s32 flags, len, error, s, offset;
    struct protosw *pr = so->so_proto;
    struct mbuf *nextrecord;
    s32 moff, type = 0;
    s32 orig_resid = uio->uio_resid;
    s32 can_drop = 0;

    mp = mp0;
    if (paddr)
        *paddr = 0;
    if (controlp)
        *controlp = 0;
    if (flagsp)
        flags = *flagsp & ~0x8;
    else
        flags = 0;
    if (flags & 0x1) {
        m = sceNetMGet(M_WAITOK, MT_DATA);
        if (m == 0)
            return 0x69;
        error = (*pr->pr_usrreq)(so, 13, m, (struct mbuf *)(flags & 0x2), (struct mbuf *)0);
        if (error)
            goto bad;
        do {
            error = _sce_pspnet_uiomove(mtod(m, void *),
                (s32)ulmin_sosend((u32)uio->uio_resid, (u32)m->m_len), uio);
            m = sceNetMFree(m);
        } while (uio->uio_resid && error == 0 && m);
    bad:
        if (m)
            sceNetMFreem(m);
        return error;
    }
    if (mp)
        *mp = (struct mbuf *)0;
    if ((so->so_state & 0x200) && uio->uio_resid)
        (*pr->pr_usrreq)(so, 8, (struct mbuf *)0, (struct mbuf *)0, (struct mbuf *)0);

restart:
    error = sblock(&so->so_rcv, (flags & 0x80) ? M_DONTWAIT : M_WAITOK);
    if (error)
        return error;
    s = _sce_pspnet_spllock();

    m = so->so_rcv.sb_mb;
    if (m == 0 || (((flags & 0x80) == 0 &&
        so->so_rcv.sb_cc < uio->uio_resid) &&
        (so->so_rcv.sb_cc < so->so_rcv.sb_lowat ||
        ((flags & 0x40) && uio->uio_resid <= so->so_rcv.sb_hiwat)) &&
        m->m_nextpkt == 0 && (pr->pr_flags & 0x1) == 0)) {
        if (so->so_error) {
            if (m)
                goto dontblock;
            error = so->so_error;
            if ((flags & 0x2) == 0)
                so->so_error = 0;
            goto release;
        }
        if (so->so_state & 0x20) {
            if (m)
                goto dontblock;
            else
                goto release;
        }
        for (; m; m = m->m_next)
            if (m->m_type == 7 || (m->m_flags & 0x4)) {
                m = so->so_rcv.sb_mb;
                goto dontblock;
            }
        if ((so->so_state & (0x2 | 0x4)) == 0 && (so->so_proto->pr_flags & 0x4)) {
            error = 0x80;
            goto release;
        }
        if (uio->uio_resid == 0)
            goto release;
        if ((so->so_state & 0x80) || (flags & 0x80)) {
            error = 0xB;
            goto release;
        }
        sbunlock(&so->so_rcv);
        error = func_0000590C(&so->so_rcv);
        _sce_pspnet_splunlock(s);
        if (error)
            return error;
        goto restart;
    }

dontblock:
    nextrecord = m->m_nextpkt;
    if (pr->pr_flags & 0x2) {
        orig_resid = 0;
        if (flags & 0x2) {
            if (paddr)
                *paddr = m_copy(m, 0, m->m_len);
            m = m->m_next;
        } else {
            sbfree(&so->so_rcv, m);
            can_drop = 1;
            if (paddr) {
                *paddr = m;
                so->so_rcv.sb_mb = m->m_next;
                m->m_next = 0;
                m = so->so_rcv.sb_mb;
            } else {
                MFREE(m, so->so_rcv.sb_mb);
                m = so->so_rcv.sb_mb;
            }
        }
    }
    while (m && m->m_type == 6 && error == 0) {
        if (flags & 0x2) {
            if (controlp)
                *controlp = m_copy(m, 0, m->m_len);
            m = m->m_next;
        } else {
            sbfree(&so->so_rcv, m);
            can_drop = 1;
            if (controlp) {
                if (pr->pr_domain->dom_externalize &&
                    mtod(m, struct cmsghdr *)->cmsg_type == 1)
                    error = (*pr->pr_domain->dom_externalize)(m);
                *controlp = m;
                so->so_rcv.sb_mb = m->m_next;
                m->m_next = 0;
                m = so->so_rcv.sb_mb;
            } else {
                MFREE(m, so->so_rcv.sb_mb);
                m = so->so_rcv.sb_mb;
            }
        }
        if (controlp) {
            orig_resid = 0;
            controlp = &(*controlp)->m_next;
        }
    }
    if (m) {
        if ((flags & 0x2) == 0)
            m->m_nextpkt = nextrecord;
        type = m->m_type;
        if (type == 7)
            flags |= 0x1;
    }
    moff = 0;
    offset = 0;
    while (m && (u32)uio->uio_resid > 0 && error == 0) {
        if (m->m_type == 7) {
            if (type != 7)
                break;
        } else if (type == 7)
            break;
        so->so_state &= ~0x40;
        len = uio->uio_resid;
        if (so->so_oobmark && len > so->so_oobmark - offset)
            len = so->so_oobmark - offset;
        if (len > m->m_len - moff)
            len = m->m_len - moff;
        if (mp == 0) {
            _sce_pspnet_splunlock(s);
            error = _sce_pspnet_uiomove(mtod(m, u8 *) + moff, (s32)len, uio);
            s = _sce_pspnet_spllock();
            if (error) {
                if (m && can_drop && (pr->pr_flags & 0x1))
                    sbdroprecord(&so->so_rcv);
                goto release;
            }
        } else
            uio->uio_resid -= len;
        if (len == m->m_len - moff) {
            if (m->m_flags & 0x4)
                flags |= 0x8;
            if (flags & 0x2) {
                m = m->m_next;
                moff = 0;
            } else {
                nextrecord = m->m_nextpkt;
                sbfree(&so->so_rcv, m);
                if (mp) {
                    *mp = m;
                    mp = &m->m_next;
                    so->so_rcv.sb_mb = m = m->m_next;
                    *mp = (struct mbuf *)0;
                } else {
                    MFREE(m, so->so_rcv.sb_mb);
                    m = so->so_rcv.sb_mb;
                }
                if (m)
                    m->m_nextpkt = nextrecord;
            }
        } else {
            if (flags & 0x2)
                moff += len;
            else {
                if (mp)
                    *mp = sceNetMCopym(m, 0, len, M_WAITOK);
                m->m_data += len;
                m->m_len -= len;
                so->so_rcv.sb_cc -= len;
            }
        }
        if (so->so_oobmark) {
            if ((flags & 0x2) == 0) {
                so->so_oobmark -= len;
                if (so->so_oobmark == 0) {
                    so->so_state |= 0x40;
                    break;
                }
            } else {
                offset += len;
                if (offset == so->so_oobmark)
                    break;
            }
        }
        if (flags & 0x8)
            break;
        while ((flags & 0x40) && m == 0 && (u32)uio->uio_resid > 0 &&
            !((so->so_proto->pr_flags & 0x1) || nextrecord)) {
            if (so->so_error || (so->so_state & 0x20))
                break;
            error = func_0000590C(&so->so_rcv);
            if (error) {
                sbunlock(&so->so_rcv);
                _sce_pspnet_splunlock(s);
                return 0;
            }
            if ((m = so->so_rcv.sb_mb) != 0)
                nextrecord = m->m_nextpkt;
        }
    }

    if (m && (pr->pr_flags & 0x1)) {
        flags |= 0x10;
        if ((flags & 0x2) == 0)
            sbdroprecord(&so->so_rcv);
    }
    if ((flags & 0x2) == 0) {
        if (m == 0)
            so->so_rcv.sb_mb = nextrecord;
        if ((pr->pr_flags & 0x8) && so->so_pcb)
            (*pr->pr_usrreq)(so, 8, (struct mbuf *)0, (struct mbuf *)flags, (struct mbuf *)0);
    }
    if (orig_resid == uio->uio_resid && orig_resid &&
        (flags & 0x8) == 0 && (so->so_state & 0x20) == 0) {
        sbunlock(&so->so_rcv);
        _sce_pspnet_splunlock(s);
        goto restart;
    }

    if (flagsp)
        *flagsp |= flags;
release:
    sbunlock(&so->so_rcv);
    _sce_pspnet_splunlock(s);
    return error;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet", soreceive);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet", func_00002684);

INCLUDE_ASM("nonmatchings/pspnet_inet", func_00002CAC);
#else
void sorflush(struct socket *so) {
    struct sockbuf *sb = &so->so_rcv;
    struct protosw *pr = so->so_proto;
    s32 s;
    struct sockbuf asb;

    sb->sb_flags |= SB_NOINTR;
    (void)sblock(sb, M_WAITOK);
    s = _sce_pspnet_spllock();
    func_00005AB8(so);
    sbunlock(sb);
    asb = *sb;
    memset_i(sb, 0, sizeof(*sb));
    _sce_pspnet_splunlock(s);
    if (pr->pr_flags & PR_RIGHTS && pr->pr_domain->dom_dispose) {
        pr->pr_domain->dom_dispose(asb.sb_mb);
    }
    func_00004A3C(&asb);
}
#endif

#if FW_VERSION >= 282
void sorflush(struct socket *so) {
    struct sockbuf *sb = &so->so_rcv;
    struct protosw *pr = so->so_proto;
    s32 s;
    struct sockbuf asb;

    sb->sb_flags |= SB_NOINTR;
    (void)sblock(sb, M_WAITOK);
    s = _sce_pspnet_spllock();
    func_000058CC(so);
    sbunlock(sb);
    asb = *sb;
    memset_i(sb, 0, sizeof(*sb));
    _sce_pspnet_splunlock(s);
    if (pr->pr_flags & PR_RIGHTS && pr->pr_domain->dom_dispose) {
        pr->pr_domain->dom_dispose(asb.sb_mb);
    }
    func_00004A3C(&asb);
}
#endif

#if FW_VERSION <= 152
struct linger {
    s32 l_onoff;
    s32 l_linger;
};

s32 func_00003A00(struct socket *so, s32 level, s32 optname, struct mbuf *m0) {
    s32 error = 0;
    struct mbuf *m = m0;

    if (level != 0xFFFF) {
        if (so->so_proto && so->so_proto->pr_ctloutput) {
            return (*so->so_proto->pr_ctloutput)(1, so, level, optname, &m0);
        }
        error = 0x6D;
    } else {
        switch (optname) {
        case 0x0080:
            if (m == NULL || m->m_len != sizeof(struct linger)) {
                error = 0x16;
                goto bad;
            }
            so->so_linger = mtod(m, struct linger *)->l_linger;
            /* fall thru... */

        case 0x0004:
        case 0x0008:
        case 0x0010:
        case 0x0020:
        case 0x0040:
        case 0x0100:
        case 0x0200:
        case 0x0400:
#if FW_VERSION >= 150
        case 0x0800:
#endif
        case 0x0001:
            if (m == NULL || m->m_len < sizeof(s32)) {
                error = 0x16;
                goto bad;
            }
            if (*mtod(m, s32 *)) {
                so->so_options |= optname;
            } else {
                so->so_options &= ~optname;
            }
            break;

        case 0x1001:
        case 0x1002:
        case 0x1003:
        case 0x1004: {
            s32 val;

            if (m == NULL || m->m_len < sizeof(s32)) {
                error = 0x16;
                goto bad;
            }
            val = *mtod(m, s32 *);
            if (val < 1) {
                error = 0x16;
                goto bad;
            }
            switch (optname) {
            case 0x1001:
            case 0x1002:
                if (sbreserve(optname == 0x1001 ? &so->so_snd : &so->so_rcv, (u32)val) == 0) {
                    error = 0x69;
                    goto bad;
                }
                break;

            case 0x1003:
                so->so_snd.sb_lowat = ((u32)val > so->so_snd.sb_hiwat) ? so->so_snd.sb_hiwat : (u32)val;
                break;

            case 0x1004:
                so->so_rcv.sb_lowat = ((u32)val > so->so_rcv.sb_hiwat) ? so->so_rcv.sb_hiwat : (u32)val;
                break;
            }
            break;
        }

        case 0x1005:
        case 0x1006: {
            u32 val;

            if (m == NULL || m->m_len < sizeof(u32)) {
                error = 0x16;
                goto bad;
            }
            val = *mtod(m, u32 *);
            switch (optname) {
            case 0x1005:
                so->so_snd.sb_timeo = val / 10000;
                break;

            case 0x1006:
                so->so_rcv.sb_timeo = val / 10000;
                break;
            }
            break;
        }

        case 0x1009:
            if (m == NULL || m->m_len < sizeof(s32)) {
                error = 0x16;
                goto bad;
            }
            if (*mtod(m, s32 *)) {
                so->so_state |= 0x0080;
            } else {
                so->so_state &= ~0x0080;
            }
            break;

        default:
            error = 0x6D;
            break;
        }
        if (error == 0 && so->so_proto && so->so_proto->pr_ctloutput) {
            (*so->so_proto->pr_ctloutput)(1, so, level, optname, &m0);
            m = NULL;
        }
    }
bad:
    if (m) {
        sceNetMFree(m);
    }
    return error;
}

s32 func_00003D28(struct socket *so, s32 level, s32 optname, struct mbuf **mp) {
    struct mbuf *m;

    if (level != 0xFFFF) {
        if (so->so_proto && so->so_proto->pr_ctloutput) {
            return (*so->so_proto->pr_ctloutput)(0, so, level, optname, mp);
        } else {
            return 0x6D;
        }
    } else {
        m = sceNetMGet(0, 4);
        if (m == NULL) {
            return 0x69;
        }
        m->m_len = sizeof(s32);

        switch (optname) {
        case 0x0080:
            m->m_len = sizeof(struct linger);
            mtod(m, struct linger *)->l_onoff = so->so_options & 0x0080;
            mtod(m, struct linger *)->l_linger = so->so_linger;
            break;

        case 0x0004:
        case 0x0008:
        case 0x0010:
        case 0x0020:
        case 0x0040:
        case 0x0100:
        case 0x0200:
        case 0x0400:
#if FW_VERSION >= 150
        case 0x0800:
#endif
        case 0x0001:
            *mtod(m, s32 *) = so->so_options & optname;
            break;

        case 0x1008:
            *mtod(m, s32 *) = so->so_type;
            break;

        case 0x1007:
            *mtod(m, s32 *) = so->so_error;
            so->so_error = 0;
            break;

        case 0x1001:
            *mtod(m, s32 *) = so->so_snd.sb_hiwat;
            break;

        case 0x1002:
            *mtod(m, s32 *) = so->so_rcv.sb_hiwat;
            break;

        case 0x1003:
            *mtod(m, s32 *) = so->so_snd.sb_lowat;
            break;

        case 0x1004:
            *mtod(m, s32 *) = so->so_rcv.sb_lowat;
            break;

        case 0x1005:
            *mtod(m, s32 *) = so->so_snd.sb_timeo;
            break;

        case 0x1006:
            *mtod(m, s32 *) = so->so_rcv.sb_timeo;
            break;

        case 0x1009:
            *mtod(m, s32 *) = so->so_state & 0x0080;
            break;

        default:
            sceNetMFree(m);
            return 0x6D;
        }
        *mp = m;
        return 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", func_00003A00);

INCLUDE_ASM("nonmatchings/pspnet_inet", func_00003D28);
#endif

s32 soo_poll(struct socket *so, s32 events, void *p) {
    s32 revents = 0;
    s32 s = _sce_pspnet_spllock();

    if (events & (0x1 | 0x40))
        if (so->so_rcv.sb_cc >= so->so_rcv.sb_lowat || (so->so_state & 0x20) ||
            so->so_qlen || so->so_error)
            revents |= events & (0x1 | 0x40);

    if (events & (0x4 | 0x4))
        if ((sbspace(&so->so_snd) >= so->so_snd.sb_lowat &&
             ((so->so_state & 0x2) || (so->so_proto->pr_flags & 0x4) == 0)) ||
            (so->so_state & 0x10) || so->so_error)
            revents |= events & (0x4 | 0x4);

    if (events & (0x2 | 0x80))
        if (so->so_oobmark || (so->so_state & 0x40))
            revents |= events & (0x2 | 0x80);

    if (revents == 0) {
        if (events & (0x1 | 0x2 | 0x40 | 0x80)) {
            _sce_pspnet_selrecord(p, &so->so_rcv.sb_sel);
            so->so_rcv.sb_flags |= 0x8;
        }
        if (events & (0x4 | 0x4)) {
            _sce_pspnet_selrecord(p, &so->so_snd.sb_sel);
            so->so_snd.sb_flags |= 0x8;
        }
    }
    _sce_pspnet_splunlock(s);
    return revents;
}

#if FW_VERSION < 282
void func_000042F4(void) {
    somaxconn = 0x80;
    D_0002EB54 = 0;
    so_list.tqh_first = NULL;
    so_list.tqh_last = &so_list.tqh_first;
}

s32 func_0000431C(struct socket *so, struct mbuf *nam) {
    s32 s = _sce_pspnet_spllock();
    s32 error = so->so_proto->pr_usrreq(so, PRU_BIND, NULL, nam, NULL);
    _sce_pspnet_splunlock(s);
    return error;
}
#else
void func_000040FC(void) {
    somaxconn = 0x80;
    D_0002C504 = 0;
    so_list.tqh_first = NULL;
    so_list.tqh_last = &so_list.tqh_first;
}

s32 func_00004124(struct socket *so, struct mbuf *nam) {
    s32 s = _sce_pspnet_spllock();
    s32 error = so->so_proto->pr_usrreq(so, PRU_BIND, NULL, nam, NULL);
    _sce_pspnet_splunlock(s);
    return error;
}
#endif

s32 solisten(struct socket *so, s32 backlog) {
    s32 s = _sce_pspnet_spllock();
    s32 error;

    error = so->so_proto->pr_usrreq(so, PRU_LISTEN, NULL, NULL, NULL);
    if (error) {
        _sce_pspnet_splunlock(s);
        return error;
    }
    if (so->so_q.tqh_first == NULL) {
        so->so_options |= 0x2; /* SO_ACCEPTCONN */
    }
    if (backlog < 0) {
        backlog = 0;
    }
    so->so_qlimit = min(backlog, somaxconn);
    _sce_pspnet_splunlock(s);
    return 0;
}

s32 soaccept(struct socket *so, struct mbuf *nam) {
    s32 s = _sce_pspnet_spllock();
    s32 error;

    so->so_state &= ~SS_NOFDREF;
    if ((so->so_state & SS_ISDISCONNECTED) == 0) {
        error = so->so_proto->pr_usrreq(so, PRU_ACCEPT, NULL, nam, NULL);
    } else {
        error = 113; /* ECONNABORTED */
    }
    _sce_pspnet_splunlock(s);
    return error;
}

s32 soconnect(struct socket *so, struct mbuf *nam) {
    s32 s;
    s32 error;

    if (so->so_options & 0x2) { /* SO_ACCEPTCONN */
        return 95; /* EOPNOTSUPP */
    }
    s = _sce_pspnet_spllock();
    if (so->so_state & (SS_ISCONNECTED | SS_ISCONNECTING) &&
        ((so->so_proto->pr_flags & PR_CONNREQUIRED) || (error = sodisconnect(so)))) {
        error = 127; /* EISCONN */
    } else {
        error = so->so_proto->pr_usrreq(so, PRU_CONNECT, NULL, nam, NULL);
    }
    _sce_pspnet_splunlock(s);
    return error;
}

s32 soconnect2(struct socket *so1, struct socket *so2) {
    s32 s = _sce_pspnet_spllock();
    s32 error;

    error = so1->so_proto->pr_usrreq(so1, 17 /* PRU_CONNECT2 */, NULL, (struct mbuf *)so2, NULL);
    _sce_pspnet_splunlock(s);
    return error;
}

s32 soshutdown(struct socket *so, s32 how) {
    struct protosw *pr = so->so_proto;

    if (!(how == 0 || how == 1 || how == 2)) {
        return 22; /* EINVAL */
    }
    if (how == 0 || how == 2) {
        sorflush(so);
    }
    if (how == 1 || how == 2) {
        return pr->pr_usrreq(so, PRU_SHUTDOWN, NULL, NULL, NULL);
    }
    return 0;
}

#if FW_VERSION < 282
void func_000046A8(struct socket *so) {
    _sce_pspnet_selwakeup(&so->so_rcv.sb_sel);
}
#else
void func_000044AC(struct socket *so) {
    _sce_pspnet_selwakeup(&so->so_rcv.sb_sel);
}
#endif

#if FW_VERSION < 282
s32 func_000044C8(struct socket *so, u32 cmd, void *data) {
    if (((cmd >> 8) & 0xFF) == 'i') {
        return _sce_pspnet_ifioctl(so, cmd, data, 1);
    }
    if (((cmd >> 8) & 0xFF) == 'r') {
        return rtioctl(cmd, data);
    }
    return so->so_proto->pr_usrreq(so, PRU_CONTROL, (struct mbuf *)cmd, (struct mbuf *)data, NULL);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", func_000044C8);
#endif

void soisconnected(struct socket *so) {
    struct socket *head = so->so_head;

    so->so_state &= ~(SS_ISCONNECTING | SS_ISDISCONNECTING | SS_ISCONFIRMING);
    so->so_state |= SS_ISCONNECTED;
    if (head && soqremque(so, 0)) {
        func_000047DC(head, so, 1);
        sorwakeup(head);
        _sce_pspnet_wakeup(&head->so_timeo);
    } else {
        _sce_pspnet_wakeup(&so->so_timeo);
        sorwakeup(so);
        sowwakeup(so);
    }
}

#if FW_VERSION < 201
struct socket *sonewconn1(struct socket *head, s32 connstatus) {
    struct socket *so;
    s32 soqueue = connstatus ? 1 : 0;

    if (head->so_qlen + head->so_q0len > 3 * head->so_qlimit / 2) {
        return NULL;
    }
    so = sceNetMallocInternal(sizeof(*so));
    if (so == NULL) {
        return NULL;
    }
    func_0002C94C(so, 0, sizeof(*so));
    so->so_type = head->so_type;
    so->so_options = head->so_options & ~0x2;
    so->so_linger = head->so_linger;
    so->so_state = head->so_state | SS_NOFDREF;
    so->so_proto = head->so_proto;
    so->so_timeo = head->so_timeo;
    so->so_send = head->so_send;
    so->so_receive = head->so_receive;
    so->so_fd = -1;
    (void)soreserve(so, head->so_snd.sb_hiwat, head->so_rcv.sb_hiwat);
    func_000047DC(head, so, soqueue);
    if (so->so_proto->pr_usrreq(so, PRU_ATTACH, NULL, NULL, NULL)) {
        (void)soqremque(so, soqueue);
        sceNetFreeInternal(so);
        return NULL;
    }
    if (connstatus) {
        sorwakeup(head);
        _sce_pspnet_wakeup(&head->so_timeo);
        so->so_state |= connstatus;
    }
    so->so_list.tqe_next = NULL;
    so->so_list.tqe_prev = so_list.tqh_last;
    *so_list.tqh_last = so;
    so_list.tqh_last = &so->so_list.tqe_next;
    return so;
}
#else
struct socket *sonewconn1(struct socket *head, s32 connstatus) {
    struct socket *so;
    s32 soqueue = connstatus ? 1 : 0;

    if (head->so_qlen + head->so_q0len > 3 * head->so_qlimit / 2) {
        return NULL;
    }
    so = sceNetMallocInternal(sizeof(*so));
    if (so == NULL) {
        return NULL;
    }
    sceNetMemset(so, 0, sizeof(*so));
    so->so_type = head->so_type;
    so->so_options = head->so_options & ~0x2;
    so->so_linger = head->so_linger;
    so->so_state = head->so_state | SS_NOFDREF;
    so->so_proto = head->so_proto;
    so->so_timeo = head->so_timeo;
    so->so_send = head->so_send;
    so->so_receive = head->so_receive;
    so->so_fd = -1;
    (void)soreserve(so, head->so_snd.sb_hiwat, head->so_rcv.sb_hiwat);
    func_000047DC(head, so, soqueue);
    if (so->so_proto->pr_usrreq(so, PRU_ATTACH, NULL, NULL, NULL)) {
        (void)soqremque(so, soqueue);
        sceNetFreeInternal(so);
        return NULL;
    }
    if (connstatus) {
        sorwakeup(head);
        _sce_pspnet_wakeup(&head->so_timeo);
        so->so_state |= connstatus;
    }
    so->so_list.tqe_next = NULL;
    so->so_list.tqe_prev = so_list.tqh_last;
    *so_list.tqh_last = so;
    so_list.tqh_last = &so->so_list.tqe_next;
    return so;
}
#endif

void func_000047DC(struct socket *head, struct socket *so, s32 q) {
    struct soqhead *qh;
    so->so_head = head;
    if (q == 0) {
        so->so_onq = &head->so_q0;
        head->so_q0len++;
    } else {
        so->so_onq = &head->so_q;
        head->so_qlen++;
    }
    qh = so->so_onq;
    so->so_qe.tqe_next = NULL;
    so->so_qe.tqe_prev = qh->tqh_last;
    *qh->tqh_last = so;
    qh->tqh_last = &so->so_qe.tqe_next;
}

s32 soqremque(struct socket *so, s32 q) {
    struct socket *head = so->so_head;
    if (q == 0) {
        if (so->so_onq != &head->so_q0) {
            return 0;
        }
        head->so_q0len--;
    } else {
        if (so->so_onq != &head->so_q) {
            return 0;
        }
        head->so_qlen--;
    }
    if (so->so_qe.tqe_next != NULL) {
        so->so_qe.tqe_next->so_qe.tqe_prev = so->so_qe.tqe_prev;
    } else {
        so->so_onq->tqh_last = so->so_qe.tqe_prev;
    }
    *so->so_qe.tqe_prev = so->so_qe.tqe_next;
    so->so_onq = NULL;
    so->so_head = NULL;
    return 1;
}

void sowakeup(struct socket *so, struct sockbuf *sb) {
    _sce_pspnet_selwakeup(&sb->sb_sel);
    sb->sb_flags &= ~SB_SEL;
    if (sb->sb_flags & SB_WAIT) {
        sb->sb_flags &= ~SB_WAIT;
        _sce_pspnet_wakeup(&sb->sb_cc);
    }
    if (sb->sb_flags & SB_UPCALL) {
        so->so_upcall(so, so->so_upcallarg, 1);
    }
}

s32 soreserve(struct socket *so, u32 sndcc, u32 rcvcc) {
    if (sbreserve(&so->so_snd, sndcc) == 0) {
        goto bad;
    }
    if (sbreserve(&so->so_rcv, rcvcc) == 0) {
        goto bad2;
    }
    if (so->so_rcv.sb_lowat == 0) {
        so->so_rcv.sb_lowat = 1;
    }
    if (so->so_snd.sb_lowat == 0) {
        so->so_snd.sb_lowat = MCLBYTES;
    }
    if (so->so_snd.sb_lowat > so->so_snd.sb_hiwat) {
        so->so_snd.sb_lowat = so->so_snd.sb_hiwat;
    }
    return 0;
bad2:
    func_00004A3C(&so->so_snd);
bad:
    return 105; /* ENOBUFS */
}

s32 sbreserve(struct sockbuf *sb, u32 cc) {
    if (cc == 0 || cc > 0x40000 * 2048 / (MSIZE + 2048)) {
        return 0;
    }
    sb->sb_hiwat = cc;
    sb->sb_mbmax = min(cc * 2, 0x40000);
    if (sb->sb_lowat > sb->sb_hiwat) {
        sb->sb_lowat = sb->sb_hiwat;
    }
    return 1;
}

void func_00004A3C(struct sockbuf *sb) {
    sbflush(sb);
    sb->sb_hiwat = sb->sb_mbmax = 0;
}

void sbinsertoob(struct sockbuf *sb, struct mbuf *m0) {
    struct mbuf *m, **mp;

    if (m0 == NULL) {
        return;
    }
    for (mp = &sb->sb_mb; (m = *mp) != NULL; mp = &((*mp)->m_nextpkt)) {
    again:
        switch (m->m_type) {
        case MT_OOBDATA:
            continue;
        case MT_CONTROL:
            if ((m = m->m_next) != NULL) {
                goto again;
            }
        }
        break;
    }
    sballoc(sb, m0);
    m0->m_nextpkt = *mp;
    *mp = m0;
    m = m0->m_next;
    m0->m_next = NULL;
    if (m && (m0->m_flags & M_EOR)) {
        m0->m_flags &= ~M_EOR;
        m->m_flags |= M_EOR;
    }
    sbcompress(sb, m, m0);
}

#if FW_VERSION < 201
s32 sbappendaddr(struct sockbuf *sb, struct sockaddr *asa, struct mbuf *m0, struct mbuf *control) {
    struct mbuf *m, *n;
    s32 space = asa->sa_len;

    if (m0)
        space += m0->m_pkthdr.len;
    for (n = control; n; n = n->m_next) {
        space += n->m_len;
        if (n->m_next == 0)
            break;
    }
    if (space > sbspace(sb))
        return 0;
    MGET(m, M_DONTWAIT, MT_SONAME);
    if (m == 0)
        return 0;
    if (asa->sa_len > MLEN) {
        MEXTMALLOC(m, asa->sa_len, M_NOWAIT);
        if ((m->m_flags & M_EXT) == 0) {
            sceNetMFree(m);
            return 0;
        }
    }
    m->m_len = asa->sa_len;
    /* SCE: the builtin memcpy() (resolved to the local memcpy) */
    memcpy(mtod(m, u8 *), (u8 *)asa, asa->sa_len);
    if (n)
        n->m_next = m0;
    else
        control = m0;
    m->m_next = control;
    for (n = m; n; n = n->m_next)
        sballoc(sb, n);
    if ((n = sb->sb_mb) != NULL) {
        while (n->m_nextpkt)
            n = n->m_nextpkt;
        n->m_nextpkt = m;
    } else
        sb->sb_mb = m;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sbappendaddr);
#endif

#if FW_VERSION < 201
s32 sbappendcontrol(struct sockbuf *sb, struct mbuf *m0, struct mbuf *control) {
    struct mbuf *m, *n;
    s32 space = 0;

    for (m = control;; m = m->m_next) {
        space += m->m_len;
        if (m->m_next == 0)
            break;
    }
    n = m;
    for (m = m0; m; m = m->m_next)
        space += m->m_len;
    if (space > sbspace(sb))
        return 0;
    n->m_next = m0;
    for (m = control; m; m = m->m_next)
        sballoc(sb, m);
    if ((n = sb->sb_mb) != NULL) {
        while (n->m_nextpkt)
            n = n->m_nextpkt;
        n->m_nextpkt = control;
    } else
        sb->sb_mb = control;
    return 1;
}

void sbcompress(struct sockbuf *sb, struct mbuf *m, struct mbuf *n) {
    s32 eor = 0;
    struct mbuf *o;

    while (m) {
        eor |= m->m_flags & M_EOR;
        if (m->m_len == 0 &&
            (eor == 0 ||
             (((o = m->m_next) || (o = n)) &&
              o->m_type == m->m_type))) {
            m = sceNetMFree(m);
            continue;
        }
        if (n && (n->m_flags & M_EOR) == 0 &&
            n->m_type == m->m_type &&
            (((n->m_flags & M_EXT) == 0 &&
              n->m_data + n->m_len + m->m_len <= (u8 *)n + MSIZE) ||
             ((~n->m_flags & (M_EXT | M_CLUSTER)) == 0 &&
              !MCLISREFERENCED(n) &&
              n->m_data + n->m_len + m->m_len <= n->m_ext.ext_buf + MCLBYTES))) {
            memcpy(mtod(n, u8 *) + n->m_len, mtod(m, u8 *), m->m_len);
            n->m_len += m->m_len;
            sb->sb_cc += m->m_len;
            m = sceNetMFree(m);
            continue;
        }
        if (n)
            n->m_next = m;
        else
            sb->sb_mb = m;
        sballoc(sb, m);
        n = m;
        m->m_flags &= ~M_EOR;
        m = m->m_next;
        n->m_next = 0;
    }
    if (eor) {
        if (n)
            n->m_flags |= eor;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sbcompress);
#endif

void sbflush(struct sockbuf *sb) {
    while (sb->sb_mbcnt != 0) {
        sbdrop(sb, sb->sb_cc);
    }
}

#if FW_VERSION < 201
void sbdrop(struct sockbuf *sb, s32 len) {
    struct mbuf *m, *mn;
    struct mbuf *next;

    next = (m = sb->sb_mb) ? m->m_nextpkt : 0;
    while (len > 0) {
        if (m == 0) {
            m = next;
            next = m->m_nextpkt;
            continue;
        }
        if (m->m_len > len) {
            m->m_len -= len;
            m->m_data += len;
            sb->sb_cc -= len;
            break;
        }
        len -= m->m_len;
        sbfree(sb, m);
        MFREE(m, mn);
        m = mn;
    }
    while (m && m->m_len == 0) {
        sbfree(sb, m);
        MFREE(m, mn);
        m = mn;
    }
    if (m) {
        sb->sb_mb = m;
        m->m_nextpkt = next;
    } else {
        sb->sb_mb = next;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sbdrop);
#endif

void sbdroprecord(struct sockbuf *sb) {
    struct mbuf *m, *mn;

    m = sb->sb_mb;
    if (m) {
        sb->sb_mb = m->m_nextpkt;
        do {
            sbfree(sb, m);
            MFREE(m, mn);
        } while ((m = mn) != NULL);
    }
}

#if FW_VERSION < 201
struct mbuf *sbcreatecontrol(void *p, s32 size, s32 type, s32 level) {
    struct cmsghdr *cp;
    struct mbuf *m;

    if (CMSG_SPACE(size) > MCLBYTES) {
        return NULL;
    }
    if ((m = sceNetMGet(M_DONTWAIT, MT_CONTROL)) == NULL) {
        return NULL;
    }
    if (CMSG_SPACE(size) > MLEN) {
        MCLGET(m, M_DONTWAIT);
        if ((m->m_flags & M_EXT) == 0) {
            sceNetMFree(m);
            return NULL;
        }
    }
    cp = mtod(m, struct cmsghdr *);
    memcpy(CMSG_DATA(cp), p, size);
    m->m_len = CMSG_SPACE(size);
    cp->cmsg_len = CMSG_LEN(size);
    cp->cmsg_level = level;
    cp->cmsg_type = type;
    return m;
}
#else
struct mbuf *sbcreatecontrol(void *p, s32 size, s32 type, s32 level) {
    struct cmsghdr *cp;
    struct mbuf *m;

    if (CMSG_SPACE(size) > MCLBYTES) {
        return NULL;
    }
    if ((m = sceNetMGet(M_DONTWAIT, MT_CONTROL)) == NULL) {
        return NULL;
    }
    if (CMSG_SPACE(size) > MLEN) {
        MCLGET(m, M_DONTWAIT);
        if ((m->m_flags & M_EXT) == 0) {
            sceNetMFree(m);
            return NULL;
        }
    }
    cp = mtod(m, struct cmsghdr *);
    sceNetMemcpy(CMSG_DATA(cp), p, size);
    m->m_len = CMSG_SPACE(size);
    cp->cmsg_len = CMSG_LEN(size);
    cp->cmsg_level = level;
    cp->cmsg_type = type;
    return m;
}
#endif

#if FW_VERSION < 282
s32 falloc(void)
{
    s32 fd;

    fd = (D_0002EB54 == 255) ? 1 : D_0002EB54 + 1;
    while (fd != D_0002EB54) {
        if (getsock_inline(fd) == NULL) {
            D_0002EB54 = fd;
            return fd;
        }
        fd = (fd == 255) ? 1 : fd + 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", falloc);
#endif

struct socket *getsock(s32 s) {
    struct socket *so;
    s32 x;
    if ((u32)(s - 1) >= 0xFF) {
        return NULL;
    }
    x = _sce_pspnet_spllock();
    for (so = so_list.tqh_first; so != NULL; so = so->so_list.tqe_next) {
        if (so->so_fd == s) {
            break;
        }
    }
    _sce_pspnet_splunlock(x);
    return so;
}

#if FW_VERSION < 282
void soisconnecting(struct socket *so) {
    so->so_state &= ~(SS_ISCONNECTED | SS_ISDISCONNECTING);
    so->so_state |= SS_ISCONNECTING;
}
#else
void func_00005778(struct socket *so) {
    so->so_state &= ~(SS_ISCONNECTED | SS_ISDISCONNECTING);
    so->so_state |= SS_ISCONNECTING;
}
#endif

void soisdisconnecting(struct socket *so) {
    so->so_state &= ~SS_ISCONNECTING;
    so->so_state |= (SS_ISDISCONNECTING | SS_CANTRCVMORE | SS_CANTSENDMORE);
    _sce_pspnet_wakeup(&so->so_timeo);
    if (so->so_snd.sb_flags & SB_NOTIFY) {
        sowakeup(so, &so->so_snd);
    }
    if (so->so_rcv.sb_flags & SB_NOTIFY) {
        sowakeup(so, &so->so_rcv);
    }
}

void soisdisconnected(struct socket *so) {
    so->so_state &= ~(SS_ISCONNECTING | SS_ISCONNECTED | SS_ISDISCONNECTING);
    so->so_state |= (SS_CANTRCVMORE | SS_CANTSENDMORE | SS_ISDISCONNECTED);
    _sce_pspnet_wakeup(&so->so_timeo);
    if (so->so_snd.sb_flags & SB_NOTIFY) {
        sowakeup(so, &so->so_snd);
    }
    if (so->so_rcv.sb_flags & SB_NOTIFY) {
        sowakeup(so, &so->so_rcv);
    }
}

#if FW_VERSION < 282
void socantsendmore(struct socket *so) {
    so->so_state |= SS_CANTSENDMORE;
    if (so->so_snd.sb_flags & SB_NOTIFY) {
        sowakeup(so, &so->so_snd);
    }
}

void func_00005AB8(struct socket *so) {
    so->so_state |= SS_CANTRCVMORE;
    if (so->so_rcv.sb_flags & SB_NOTIFY) {
        sowakeup(so, &so->so_rcv);
    }
}
#else
void func_0000588C(struct socket *so) {
    so->so_state |= SS_CANTSENDMORE;
    if (so->so_snd.sb_flags & SB_NOTIFY) {
        sowakeup(so, &so->so_snd);
    }
}

void func_000058CC(struct socket *so) {
    so->so_state |= SS_CANTRCVMORE;
    if (so->so_rcv.sb_flags & SB_NOTIFY) {
        sowakeup(so, &so->so_rcv);
    }
}
#endif

s32 func_0000590C(struct sockbuf *sb) {
    sb->sb_flags |= SB_WAIT;
    return _sce_pspnet_tsleep(sb, sb->sb_timeo);
}

s32 sb_lock(struct sockbuf *sb) {
    s32 error;
    while (sb->sb_flags & SB_LOCK) {
        sb->sb_flags |= SB_WANT;
        error = _sce_pspnet_tsleep(&sb->sb_flags, 0);
        if (error != 0) {
            return error;
        }
    }
    sb->sb_flags |= SB_LOCK;
    return 0;
}

#if FW_VERSION < 201
__inline void sbappendrecord(struct sockbuf *sb, struct mbuf *m0) {
    struct mbuf *m;

    if (m0 == 0)
        return;
    m = sb->sb_mb;
    if (m)
        while (m->m_nextpkt)
            m = m->m_nextpkt;
    sballoc(sb, m0);
    if (m)
        m->m_nextpkt = m0;
    else
        sb->sb_mb = m0;
    m = m0->m_next;
    m0->m_next = 0;
    if (m && (m0->m_flags & M_EOR)) {
        m0->m_flags &= ~M_EOR;
        m->m_flags |= M_EOR;
    }
    sbcompress(sb, m, m0);
}

void sbappend(struct sockbuf *sb, struct mbuf *m) {
    struct mbuf *n;

    if (m == 0)
        return;
    if ((n = sb->sb_mb) != NULL) {
        while (n->m_nextpkt)
            n = n->m_nextpkt;
        do {
            if (n->m_flags & M_EOR) {
                sbappendrecord(sb, m);
                return;
            }
        } while (n->m_next && (n = n->m_next));
    }
    sbcompress(sb, m, n);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet", sbappend);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet_inet", sbappendrecord);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sce_alignbytes(void) {
    return 3;
}
#endif
