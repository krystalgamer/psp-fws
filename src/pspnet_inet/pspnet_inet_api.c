/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_inet_decls.h"

#if FW_VERSION < 201 || FW_VERSION >= 282
s32 sce_alignbytes(void) {
    return 3;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_00005C9C);
#endif

#if FW_VERSION < 201
s32 sceNetInetSocket(s32 domain, s32 type, s32 protocol)
{
    struct SceNetInetWaiter *w;
    struct socket *so;
    s32 fd;
    s32 s;
    s32 error;

    w = _sce_pspnet_thread_enter();
    if (w == NULL)
        return -1;
    error = 0x18;
    s = _sce_pspnet_spllock();
    fd = falloc();
    if (fd < 0)
        goto out;
    error = socreate(domain, &so, type, protocol);
    if (error)
        goto out;
    so->so_fd = fd;
out:
    _sce_pspnet_splunlock(s);
    if (_sce_pspnet_thread_leave(w, error) < 0)
        return -1;
    return so->so_fd;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_00005B94);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetInetBind(s32 s, const struct sockaddr *name, s32 namelen) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *nam;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        error = sockargs(&nam, name, namelen, MT_SONAME);
        if (error) {
            goto bad;
        }
        error = func_0000431C(so, nam);
        sceNetMFreem(nam);
    bad:
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#endif

#if FW_VERSION >= 282
s32 sceNetInetBind(s32 s, const struct sockaddr *name, s32 namelen) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *nam;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        error = sockargs(&nam, name, namelen, MT_SONAME);
        if (error) {
            goto bad;
        }
        error = func_00004124(so, nam);
        sceNetMFreem(nam);
    bad:
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#endif

#if FW_VERSION < 201
/* NetBSD sys_accept(); `s` is reused for the saved spl once the socket is looked up */

s32 sceNetInetAccept(s32 s, struct sockaddr *name, u32 *anamelen) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct socket *aso = NULL;
    struct mbuf *nam;
    u32 namelen = 0;
    s32 error;
    s32 fd;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    if (name != NULL) {
        namelen = *anamelen;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
        goto leave;
    }
    SO_WAITER_ATTACH(w, so);
    s = _sce_pspnet_spllock();
    if ((so->so_proto->pr_flags & PR_LISTEN) == 0) {
        _sce_pspnet_splunlock(s);
        error = EOPNOTSUPP;
        goto out;
    }
    if ((so->so_options & SO_ACCEPTCONN) == 0) {
        _sce_pspnet_splunlock(s);
        error = 0x16; /* EINVAL */
        goto out;
    }
    if ((so->so_state & SS_NBIO) && so->so_qlen == 0) {
        _sce_pspnet_splunlock(s);
        error = 0xB; /* EWOULDBLOCK */
        goto out;
    }
    while (so->so_qlen == 0 && so->so_error == 0) {
        if (so->so_state & SS_CANTRCVMORE) {
            so->so_error = 0x71; /* ECONNABORTED */
            break;
        }
        error = _sce_pspnet_tsleep(&so->so_timeo, 0);
        if (error) {
            _sce_pspnet_splunlock(s);
            goto out;
        }
    }
    if (so->so_error) {
        error = so->so_error;
        so->so_error = 0;
        _sce_pspnet_splunlock(s);
        goto out;
    }
    fd = falloc();
    if (fd < 0) {
        error = 0x18; /* EMFILE */
        _sce_pspnet_splunlock(s);
        goto out;
    }
    aso = so->so_q.tqh_first;
    soqremque(aso, 1);
    nam = sceNetMGet(0, MT_SONAME);
    if (nam == NULL) {
        error = 0xC; /* ENOMEM */
        _sce_pspnet_splunlock(s);
        goto out;
    }
    error = soaccept(aso, nam);
    if (error == 0) {
        if (name != NULL) {
            if (namelen > nam->m_len) {
                namelen = nam->m_len;
            }
            bcopy(nam->m_data, name, namelen);
            *anamelen = namelen;
        }
    }
    if (error) {
        aso->so_fd = -1;
    } else {
        aso->so_fd = fd;
    }
    sceNetMFreem(nam);
    _sce_pspnet_splunlock(s);
out:
    SO_WAITER_DETACH(w, so);
leave:
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return aso->so_fd;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetAccept);
#endif

#if FW_VERSION < 201
s32 sceNetInetConnect(s32 s, const struct sockaddr *name, u32 namelen) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *nam;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        error = 0x78; /* EALREADY */
        if ((so->so_state & 0x84) == 0x84)
            goto out;
        error = sockargs(&nam, name, namelen, MT_SONAME);
        if (error)
            goto out;
        error = soconnect(so, nam);
        if (error)
            goto bad;
        if ((so->so_state & 0x84) == 0x84) {
            error = 0x77; /* EINPROGRESS */
            goto free;
        }
        s = _sce_pspnet_spllock();
        while ((so->so_state & 4) && so->so_error == 0) {
            error = _sce_pspnet_tsleep(&so->so_timeo, 0);
            if (error)
                break;
        }
        if (error == 0) {
            error = so->so_error;
            so->so_error = 0;
        }
        _sce_pspnet_splunlock(s);
    bad:
        so->so_state &= ~4;
    free:
        sceNetMFreem(nam);
    out:
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetConnect);

s32 sceNetInetSend(s32 s, const void *buf, u32 len, s32 flags) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL) {
        return -1;
    }
    msg.msg_name = NULL;
    msg.msg_namelen = 0;
    msg.msg_iov = &aiov;
    msg.msg_iovlen = 1;
    aiov.iov_base = (void *)buf;
    aiov.iov_len = len;
    msg.msg_control = NULL;
    error = func_00006568(w, s, &msg, flags, &retsize);
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retsize;
}

s32 sceNetInetSendto(s32 s, const void *buf, u32 len, s32 flags, const struct sockaddr *to, u32 tolen) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL) {
        return -1;
    }
    msg.msg_name = (void *)to;
    msg.msg_namelen = tolen;
    msg.msg_iov = &aiov;
    msg.msg_iovlen = 1;
    aiov.iov_base = (void *)buf;
    aiov.iov_len = len;
    msg.msg_control = NULL;
    error = func_00006568(w, s, &msg, flags, &retsize);
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retsize;
}
#endif

#if FW_VERSION < 201
s32 sceNetInetSendmsg(s32 s, const struct msghdr *mp, s32 flags) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov[8], *iov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL)
        return -1;
    msg = *mp;
    if ((u32)msg.msg_iovlen > 8) {
        if ((u32)msg.msg_iovlen > 1024) {
            error = 0x7A;
            goto out;
        }
        iov = sceNetMallocInternal(sizeof(struct iovec) * msg.msg_iovlen);
        if (iov == NULL) {
            error = 0xC;
            goto out;
        }
    } else
        iov = aiov;
    if ((u32)msg.msg_iovlen > 0)
        memcpy((u8 *)iov, (u8 *)msg.msg_iov, msg.msg_iovlen * sizeof(struct iovec));
    msg.msg_iov = iov;
    error = func_00006568(w, s, &msg, flags, &retsize);
    if (iov != aiov)
        sceNetFreeInternal(iov);
out:
    if (_sce_pspnet_thread_leave(w, error) < 0)
        return -1;
    return retsize;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetSendmsg);
#endif

#if FW_VERSION < 201
enum uio_rw {
    UIO_READ = 0,
    UIO_WRITE = 1,
};

enum uio_seg {
    UIO_USERSPACE = 0,
    UIO_SYSSPACE = 1,
};

struct uio {
    struct iovec *uio_iov;
    s32 uio_iovcnt;
    enum uio_seg uio_segflg;
    s32 uio_resid;
    enum uio_rw uio_rw;
    s32 uio_pad[3];
};

s32 func_00006568(struct SceNetInetWaiter *w, s32 s, struct msghdr *mp, s32 flags, s32 *retsize) {
    struct uio auio;
    struct mbuf *to;
    struct mbuf *control;
    struct socket *so;
    struct iovec *iov;
    s32 i;
    s32 len;
    s32 error;

    so = getsock(s);
    if (so == NULL) {
        return 9;
    }
    so->so_selnext = w->sockets;
    so->so_waiter = w;
    w->sockets = so;

    auio.uio_iov = mp->msg_iov;
    auio.uio_iovcnt = mp->msg_iovlen;
    auio.uio_segflg = UIO_USERSPACE;
    auio.uio_rw = UIO_WRITE;
    auio.uio_resid = 0;
    iov = mp->msg_iov;
    for (i = 0; i < mp->msg_iovlen; i++, iov++) {
        auio.uio_resid += iov->iov_len;
        if ((s32)iov->iov_len < 0 || auio.uio_resid < 0) {
            error = 0x16;
            goto unlink;
        }
    }
    if (mp->msg_name != NULL) {
        error = sockargs(&to, mp->msg_name, mp->msg_namelen, 3);
        if (error != 0) {
            goto unlink;
        }
    } else {
        to = NULL;
    }
    if (mp->msg_control != NULL) {
        if (mp->msg_controllen < sizeof(struct cmsghdr)) {
            error = 0x16;
            goto bad;
        }
        error = sockargs(&control, mp->msg_control, mp->msg_controllen, 6);
        if (error != 0) {
            goto bad;
        }
    } else {
        control = NULL;
    }
    len = auio.uio_resid;
    error = (*so->so_send)(so, to, &auio, NULL, control, flags);
    if (error != 0) {
        if (auio.uio_resid != len && (error == 4 || error == 11)) {
            error = 0;
        }
    }
    if (error == 0) {
        *retsize = len - auio.uio_resid;
    }
bad:
    if (to != NULL) {
        sceNetMFreem(to);
    }
unlink:
    SO_WAITER_DETACH(w, so);
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_00006568);

s32 sceNetInetRecv(s32 s, void *buf, u32 len, s32 flags) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL) {
        return -1;
    }
    msg.msg_name = NULL;
    msg.msg_namelen = 0;
    msg.msg_iov = &aiov;
    msg.msg_iovlen = 1;
    aiov.iov_base = buf;
    aiov.iov_len = len;
    msg.msg_control = NULL;
    msg.msg_flags = flags;
    error = func_00006AB0(w, s, &msg, NULL, &retsize);
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retsize;
}

s32 sceNetInetRecvfrom(s32 s, void *buf, u32 len, s32 flags, struct sockaddr *from, u32 *fromlenaddr) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL) {
        return -1;
    }
    if (fromlenaddr) {
        msg.msg_namelen = *fromlenaddr;
    } else {
        msg.msg_namelen = 0;
    }
    msg.msg_name = from;
    msg.msg_iov = &aiov;
    msg.msg_iovlen = 1;
    aiov.iov_base = buf;
    aiov.iov_len = len;
    msg.msg_control = NULL;
    msg.msg_flags = flags;
    error = func_00006AB0(w, s, &msg, fromlenaddr, &retsize);
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retsize;
}
#endif

#if FW_VERSION < 201
s32 sceNetInetRecvmsg(s32 s, struct msghdr *mp, s32 flags) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov[8], *uiov, *iov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL)
        return -1;
    msg = *mp;
    if ((u32)msg.msg_iovlen > 8) {
        if ((u32)msg.msg_iovlen > 1024) {
            error = 0x7A;
            goto out;
        }
        iov = sceNetMallocInternal(sizeof(struct iovec) * msg.msg_iovlen);
        if (iov == NULL) {
            error = 0xC;
            goto out;
        }
    } else
        iov = aiov;
    if ((u32)msg.msg_iovlen > 0)
        memcpy((u8 *)iov, (u8 *)msg.msg_iov, msg.msg_iovlen * sizeof(struct iovec));
    uiov = msg.msg_iov;
    msg.msg_flags = flags;
    msg.msg_iov = iov;
    if ((error = func_00006AB0(w, s, &msg, NULL, &retsize)) == 0) {
        msg.msg_iov = uiov;
        *mp = msg;
    }
    if (iov != aiov)
        sceNetFreeInternal(iov);
out:
    if (_sce_pspnet_thread_leave(w, error) < 0)
        return -1;
    return retsize;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetRecvmsg);
#endif

#if FW_VERSION < 201
s32 func_00006AB0(struct SceNetInetWaiter *w, s32 s, struct msghdr *mp, u32 *namelenp, s32 *retsize) {
    struct uio auio;
    struct mbuf *from = NULL;
    struct mbuf *control = NULL;
    struct socket *so;
    struct iovec *iov;
    s32 i;
    s32 len;
    s32 error;

    so = getsock(s);
    if (so == NULL) {
        return 9;
    }
    so->so_selnext = w->sockets;
    so->so_waiter = w;
    w->sockets = so;

    auio.uio_iov = mp->msg_iov;
    auio.uio_iovcnt = mp->msg_iovlen;
    auio.uio_rw = UIO_READ;
    auio.uio_segflg = UIO_USERSPACE;
    auio.uio_resid = 0;
    iov = mp->msg_iov;
    for (i = 0; i < mp->msg_iovlen; i++, iov++) {
        auio.uio_resid += iov->iov_len;
        if ((s32)iov->iov_len < 0 || auio.uio_resid < 0) {
            error = 0x16;
            goto unlink;
        }
    }
    len = auio.uio_resid;
    error = (*so->so_receive)(so, &from, &auio, NULL, mp->msg_control ? &control : NULL, &mp->msg_flags);
    if (error != 0) {
        if (auio.uio_resid != len && (error == 4 || error == 11)) {
            error = 0;
        }
    }
    if (error == 0) {
        *retsize = len - auio.uio_resid;
        if (mp->msg_name != NULL) {
            len = mp->msg_namelen;
            if (len <= 0 || from == NULL) {
                len = 0;
            } else {
                if (len > from->m_len) {
                    len = from->m_len;
                }
                func_0002C9B8(from->m_data, mp->msg_name, len);
            }
            mp->msg_namelen = len;
            if (namelenp != NULL) {
                *(u8 *)namelenp = len;
            }
        }
        if (mp->msg_control != NULL) {
            len = mp->msg_controllen;
            if (len <= 0 || control == NULL) {
                len = 0;
            } else {
                struct mbuf *m = control;
                u8 *rp = (u8 *)mp->msg_control;

                do {
                    i = m->m_len;
                    if (len < i) {
                        mp->msg_flags |= 0x20;
                        i = len;
                    }
                    func_0002C9B8(m->m_data, rp, i);
                    if (m->m_next != NULL) {
                        i = (i + 3) & ~3;
                    }
                    rp += i;
                    len -= i;
                    if (len <= 0) {
                        break;
                    }
                } while ((m = m->m_next) != NULL);
                len = rp - (u8 *)mp->msg_control;
            }
            mp->msg_controllen = len;
        }
    }
    if (from != NULL) {
        sceNetMFreem(from);
    }
    if (control != NULL) {
        sceNetMFreem(control);
    }
unlink:
    {
        struct socket *p = w->sockets;
        so->so_waiter = NULL;
        if (p == so) {
            w->sockets = p->so_selnext;
        } else {
            while (p != NULL && p->so_selnext != so) {
                p = p->so_selnext;
            }
            if (p != NULL) {
                p->so_selnext = so->so_selnext;
            }
        }
    }
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_00006AB0);
#endif

#if FW_VERSION < 201
s32 sceNetInetSetsockopt(s32 s, s32 level, s32 name, const void *val, u32 valsize) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *m = NULL;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        if (valsize > MLEN) {
            error = 22; /* EINVAL */
            goto out;
        }
        if (val) {
            m = sceNetMGet(M_WAITOK, MT_SOOPTS);
            if (m == NULL) {
                error = 12; /* ENOMEM */
                goto out;
            }
            func_0002C9B8(val, mtod(m, u8 *), valsize);
            m->m_len = valsize;
        }
        error = func_00003A00(so, level, name, m);
    out:
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#else
s32 sceNetInetSetsockopt(s32 s, s32 level, s32 name, const void *val, u32 valsize) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *m = NULL;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        if (valsize > MLEN) {
            error = 22; /* EINVAL */
            goto out;
        }
        if (val) {
            m = sceNetMGet(M_WAITOK, MT_SOOPTS);
            if (m == NULL) {
                error = 12; /* ENOMEM */
                goto out;
            }
            sceNetBcopy(val, mtod(m, u8 *), valsize);
            m->m_len = valsize;
        }
        error = func_00003A00(so, level, name, m);
    out:
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#endif

#if FW_VERSION < 201
s32 sceNetInetGetsockopt(s32 s, s32 level, s32 name, void *val, u32 *avalsize) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *m = NULL;
    u32 valsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        if (val) {
            valsize = *avalsize;
        } else {
            valsize = 0;
        }
        error = func_00003D28(so, level, name, &m);
        if (error == 0) {
            if (val && valsize && m != NULL) {
                u32 copied = 0;
                while (m != NULL && copied < valsize) {
                    struct mbuf *n;
                    u32 len = valsize - copied;
                    if (m->m_len < len) {
                        len = m->m_len;
                    }
                    func_0002C9B8(mtod(m, u8 *), val, len);
                    copied += len;
                    val = (u8 *)val + len;
                    n = m;
                    MFREE(n, m);
                }
                if (error == 0) {
                    *avalsize = copied;
                }
            }
        }
        if (m != NULL) {
            sceNetMFree(m);
        }
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetGetsockopt);
#endif

#if FW_VERSION < 201
s32 sceNetInetGetsockname(s32 s, struct sockaddr *asa, u32 *alen) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *m;
    u32 len;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
        goto out;
    }
    SO_WAITER_ATTACH(w, so);
    len = *alen;
    error = 12; /* ENOMEM */
    m = sceNetMGetclr(M_WAITOK, MT_SONAME);
    if (m == NULL) {
        goto detach;
    }
    error = so->so_proto->pr_usrreq(so, 15 /* PRU_SOCKADDR */, NULL, m, NULL);
    if (error) {
        goto bad;
    }
    if (len > m->m_len) {
        len = m->m_len;
    }
    func_0002C9B8(mtod(m, u8 *), asa, len);
    *alen = len;
bad:
    sceNetMFreem(m);
detach:
    SO_WAITER_DETACH(w, so);
out:
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetGetsockname);
#endif

#if FW_VERSION < 201
s32 sceNetInetGetpeername(s32 s, struct sockaddr *asa, u32 *alen) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *m;
    u32 len;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        if ((so->so_state & (SS_ISCONNECTED | SS_ISCONFIRMING)) == 0) {
            error = 128; /* ENOTCONN */
            goto out;
        }
        len = *alen;
        m = sceNetMGetclr(M_WAITOK, MT_SONAME);
        if (m == NULL) {
            error = 12; /* ENOMEM */
            goto out;
        }
        error = so->so_proto->pr_usrreq(so, 16 /* PRU_PEERADDR */, NULL, m, NULL);
        if (error) {
            goto bad;
        }
        if (len > m->m_len) {
            len = m->m_len;
        }
        func_0002C9B8(mtod(m, u8 *), asa, len);
        *alen = len;
    bad:
        sceNetMFreem(m);
    out:
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#else
s32 sceNetInetGetpeername(s32 s, struct sockaddr *asa, u32 *alen) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *m;
    u32 len;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        if ((so->so_state & (SS_ISCONNECTED | SS_ISCONFIRMING)) == 0) {
            error = 128; /* ENOTCONN */
            goto out;
        }
        len = *alen;
        m = sceNetMGetclr(M_WAITOK, MT_SONAME);
        if (m == NULL) {
            error = 12; /* ENOMEM */
            goto out;
        }
        error = so->so_proto->pr_usrreq(so, 16 /* PRU_PEERADDR */, NULL, m, NULL);
        if (error) {
            goto bad;
        }
        if (len > m->m_len) {
            len = m->m_len;
        }
        sceNetBcopy(mtod(m, u8 *), asa, len);
        *alen = len;
    bad:
        sceNetMFreem(m);
    out:
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#endif

#if FW_VERSION < 201
s32 sockargs(struct mbuf **mp, const void *buf, u32 buflen, s32 type) {
    struct sockaddr *sa;
    struct mbuf *m;

    if (type == MT_SONAME && buflen > 255) {
        return 22; /* EINVAL */
    }
    m = sceNetMGet(M_WAITOK, type);
    if (m == NULL) {
        return 12; /* ENOMEM */
    }
    if (buflen > MLEN) {
        MEXTMALLOC(m, buflen, M_WAITOK);
        if ((m->m_flags & M_EXT) == 0) {
            sceNetMFree(m);
            return 12;
        }
    }
    m->m_len = buflen;
    func_0002C9B8(buf, mtod(m, u8 *), buflen);
    *mp = m;
    if (type == MT_SONAME) {
        sa = mtod(m, struct sockaddr *);
        sa->sa_len = buflen;
    }
    return 0;
}
#else
s32 sockargs(struct mbuf **mp, const void *buf, u32 buflen, s32 type) {
    struct sockaddr *sa;
    struct mbuf *m;

    if (type == MT_SONAME && buflen > 255) {
        return 22; /* EINVAL */
    }
    m = sceNetMGet(M_WAITOK, type);
    if (m == NULL) {
        return 12; /* ENOMEM */
    }
    if (buflen > MLEN) {
        MEXTMALLOC(m, buflen, M_WAITOK);
        if ((m->m_flags & M_EXT) == 0) {
            sceNetMFree(m);
            return 12;
        }
    }
    m->m_len = buflen;
    sceNetBcopy(buf, mtod(m, u8 *), buflen);
    *mp = m;
    if (type == MT_SONAME) {
        sa = mtod(m, struct sockaddr *);
        sa->sa_len = buflen;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 sceNetInetSelect(s32 nd, void *in, void *ou, void *ex, struct timeval *tv) {
    u32 ibits[6 * 8];
    u8 *bits;
    s32 retval;
    void *td;
    s32 error;
    s32 ni;
    u32 timo;
    u32 rem;
    u64 start = 0;
    s32 s;

    td = _sce_pspnet_thread_enter();
    if (td == NULL) {
        return -1;
    }
    if (nd < 0) {
        error = 22;
        goto done2;
    }
    if (nd > 256) {
        nd = 256;
    }
    ni = ((nd + 31) / 32) * 4;
    bits = (u8 *)ibits;

    if (in != NULL) {
        bcopy(in, bits, ni);
    } else {
        memset(bits, 0, ni);
    }
    if (ou != NULL) {
        bcopy(ou, bits + ni, ni);
    } else {
        memset(bits + ni, 0, ni);
    }
    if (ex != NULL) {
        bcopy(ex, bits + ni * 2, ni);
    } else {
        memset(bits + ni * 2, 0, ni);
    }

    if (tv != NULL) {
        if ((u32)tv->tv_sec >= 0x10C6 || (u32)tv->tv_usec >= 1000000) {
            error = 22;
            goto done2;
        }
        timo = tv->tv_sec * 1000000 + tv->tv_usec;
    } else {
        timo = 0;
    }

    rem = timo;
retry:
    func_000076C4((s32)td, (s32)bits, nd);
    s = _sce_pspnet_spllock();
    error = func_00007914(td, (u32 *)bits, (u32 *)(bits + ni * 3), nd, &retval);
    if (error || retval) {
        _sce_pspnet_splunlock(s);
        goto done;
    }
    if (tv != NULL) {
        u64 now;
        if (start == 0) {
#if FW_VERSION == 100
            start = sceNetGetSystemClockUsec();
#else
            start = sceKernelGetSystemTimeWide();
#endif
        }
#if FW_VERSION == 100
        now = sceNetGetSystemClockUsec();
#else
        now = sceKernelGetSystemTimeWide();
#endif
        if (now - start >= (u64)timo) {
            _sce_pspnet_splunlock(s);
            goto done;
        }
        rem = timo - (u32)(now - start);
    }
    error = _sce_pspnet_tsleep_usec(_sce_pspnet_get_selwait_addr(), rem);
    _sce_pspnet_splunlock(s);
    if (error != 0) {
        goto done;
    }
    func_000076E0((s32)td, (s32)bits, nd);
    goto retry;
done:
    func_000076E0((s32)td, (s32)bits, nd);
    if (error == 11) {
        error = 0;
    }
    if (error == 0) {
        if (in != NULL) {
            bcopy(bits + ni * 3, in, ni);
        }
        if (ou != NULL) {
            bcopy(bits + ni * 4, ou, ni);
        }
        if (ex != NULL) {
            bcopy(bits + ni * 5, ex, ni);
        }
    }
done2:
    if (_sce_pspnet_thread_leave(td, error) < 0) {
        return -1;
    }
    return retval;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetSelect);
#endif

#if FW_VERSION < 201
static inline s32 ffs_sel(s32 mask) {
    s32 bit;
    if (mask == 0)
        return 0;
    for (bit = 1; !(mask & 1); bit++)
        mask >>= 1;
    return bit;
}

s32 func_00007914(void *p, u32 *ibitp, u32 *obitp, s32 nfd, s32 *retval) {
    s32 msk, i, j, fd;
    u32 bits;
    struct socket *so;
    s32 n = 0;

    for (msk = 0; msk < 3; msk++) {
        for (i = 0; i < nfd; i += 32) {
            u32 obits = 0;
            bits = *ibitp++;
            while ((j = ffs_sel(bits)) && (fd = i + --j) < nfd) {
                bits &= ~(1 << j);
                so = getsock(fd);
                if (so == NULL)
                    return 9;
                if (soo_poll(so, D_0002E484[msk], p)) {
                    obits |= (1 << j);
                    n++;
                }
            }
            *obitp++ = obits;
        }
    }
    *retval = n;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_00007914);
#endif

#if FW_VERSION < 282
void func_000076C4(s32 arg0, s32 arg1, s32 arg2) {
    func_00008704(arg0, arg1, arg2, 0);
}

void func_000076E0(s32 arg0, s32 arg1, s32 arg2) {
    func_00008704(arg0, arg1, arg2, 1);
}
#else
void func_00007A88(s32 arg0, s32 arg1, s32 arg2) {
    func_00008704(arg0, arg1, arg2, 0);
}

void func_00007AA4(s32 arg0, s32 arg1, s32 arg2) {
    func_00008704(arg0, arg1, arg2, 1);
}
#endif

#if FW_VERSION < 201
s32 sceNetInetPoll(struct pollfd *fds, s32 nfds, s32 timeout) {
    struct pollfd stack_fds[32];
    struct pollfd *pfds;
    s32 retval;
    struct SceNetInetWaiter *w;
    u32 sz;
    s32 on_stack;
    s32 error;
    s32 s;
    u32 timo;
    u32 rem;
    u64 start = 0;

    w = _sce_pspnet_thread_enter();
    if (w == NULL)
        return -1;
    sz = nfds * sizeof(struct pollfd);
    on_stack = sz <= sizeof(stack_fds);
    if (on_stack) {
        pfds = stack_fds;
    } else {
        pfds = (struct pollfd *)sceNetMallocInternal(sz);
        if (pfds == NULL) {
            error = 12;
            goto done2;
        }
    }
    func_0002C9B8(fds, pfds, sz);
    if (timeout != -1) {
        if (timeout > 0x418937) {
            error = 22;
            goto done;
        }
        timo = timeout * 1000;
    } else {
        timo = 0;
    }

    rem = timo;
retry:
    func_00007E00(w, pfds, nfds);
    s = _sce_pspnet_spllock();
    error = pollscan(w, pfds, nfds, &retval);
    if (error || retval) {
        _sce_pspnet_splunlock(s);
        goto done;
    }
    if (timeout != -1) {
        u64 now;
        if (start == 0) {
#if FW_VERSION == 100
            start = sceNetGetSystemClockUsec();
#else
            start = sceKernelGetSystemTimeWide();
#endif
        }
#if FW_VERSION == 100
        now = sceNetGetSystemClockUsec();
#else
        now = sceKernelGetSystemTimeWide();
#endif
        if (now - start >= (u64)timo) {
            _sce_pspnet_splunlock(s);
            goto done;
        }
        rem = timo - (u32)(now - start);
    }
    error = _sce_pspnet_tsleep_usec(_sce_pspnet_get_selwait_addr(), rem);
    _sce_pspnet_splunlock(s);
    if (error != 0) {
        goto done;
    }
    func_00007E78(w, pfds, nfds);
    goto retry;
done:
    func_00007E78(w, pfds, nfds);
    if (error == 11) {
        error = 0;
    }
    if (error == 0) {
        func_0002C9B8(pfds, fds, sz);
    }
    if (!on_stack) {
        sceNetFreeInternal(pfds);
    }
done2:
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retval;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetPoll);
#endif

s32 pollscan(void *p, struct pollfd *fds, s32 nfd, s32 *retval) {
    s32 i;
    s32 n = 0;
    struct socket *so;

    for (i = 0; i < nfd; i++, fds++) {
        so = getsock(fds->fd);
        if (so == NULL) {
            fds->revents = POLLNVAL;
            n++;
        } else {
            fds->revents = soo_poll(so, fds->events | POLLERR | POLLHUP, p);
            if (fds->revents)
                n++;
        }
    }
    *retval = n;
    return 0;
}

void func_00007E00(struct SceNetInetWaiter *w, struct pollfd *fds, s32 n) {
    poll_waiter(w, fds, n, 0);
}

void func_00007E78(struct SceNetInetWaiter *w, struct pollfd *fds, s32 n)
{
    poll_waiter(w, fds, n, 1);
}

#if FW_VERSION < 201
s32 _sce_pspnet_ioctl_wait(s32 s, u32 com, void *data) {
    u8 stkbuf[128];
    struct SceNetInetWaiter *w;
    struct socket *so;
    u32 size;
    void *memp;
    void *datap;
    s32 error;

    w = _sce_pspnet_thread_enter();
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9;
        goto leave;
    }
    size = (com >> 16) & 0x1FFF;
    so->so_selnext = w->sockets;
    memp = NULL;
    datap = stkbuf;
    so->so_waiter = w;
    w->sockets = so;
    if (size > 128) {
        memp = sceNetMallocInternal(size);
        if (memp == NULL) {
            error = 12;
            goto unlink;
        }
        datap = memp;
    }
    if (com & 0x80000000) {
        if (size != 0) {
            func_0002C9B8(data, datap, size);
        } else {
            *(void **)datap = data;
        }
    } else if ((com & 0x40000000) && size != 0) {
        memset(datap, 0, size);
    } else if (com & 0x20000000) {
        *(void **)datap = data;
    }
    error = func_000044C8(so, com, datap);
    if (error == 0 && (com & 0x40000000) && size != 0) {
        func_0002C9B8(datap, data, size);
    }
    if (memp != NULL) {
        sceNetFreeInternal(memp);
    }
unlink:
    {
        struct socket *p = w->sockets;
        so->so_waiter = NULL;
        if (p == so) {
            w->sockets = p->so_selnext;
        } else {
            while (p != NULL && p->so_selnext != so) {
                p = p->so_selnext;
            }
            if (p != NULL) {
                p->so_selnext = so->so_selnext;
            }
        }
    }
leave:
    return _sce_pspnet_thread_leave(w, error);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", _sce_pspnet_ioctl_wait);
#endif

#if FW_VERSION < 201
s32 sceNetInet_lib_B3FF98EB(s32 *name, u32 namelen, void *oldp, u32 *oldlenp, void *newp, u32 newlen) {
    s32 mib[12];
    u32 oldlen = 0;
    u32 *lenp;
    s32 error;
    struct SceNetInetWaiter *w;
    s32 (*fn)(s32 *, u32, void *, u32 *, void *, u32);

    w = _sce_pspnet_thread_enter();
    if (w == NULL) {
        return -1;
    }
    if (namelen > 12 || namelen < 2) {
        error = 0x16;
        goto out;
    }
    func_0002C9B8(name, mib, namelen * sizeof(s32));
    switch (mib[0]) {
    case 4:
        fn = net_sysctl;
        break;
    default:
        error = 0x5F;
        goto out;
    }
    lenp = oldlenp;
    if (oldlenp != NULL) {
        func_0002C9B8(oldlenp, &oldlen, sizeof(oldlen));
        lenp = &oldlen;
    }
    error = (*fn)(mib + 1, namelen - 1, oldp, lenp, newp, newlen);
    if (error != 0) {
        goto out;
    }
    if (oldlenp != NULL) {
        func_0002C9B8(&oldlen, oldlenp, sizeof(oldlen));
    }
out:
    return _sce_pspnet_thread_leave(w, error);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInet_lib_B3FF98EB);

INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetSocket);
#endif

#if FW_VERSION < 201
s32 sceNetInetBind(s32 s, const struct sockaddr *name, s32 namelen) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    struct mbuf *nam;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFD0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        error = sockargs(&nam, name, namelen, MT_SONAME);
        if (error) {
            goto bad;
        }
        error = func_0000431C(so, nam);
        sceNetMFreem(nam);
    bad:
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}
#endif

s32 sceNetInetListen(s32 s, s32 backlog) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFE0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        error = solisten(so, backlog);
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}

#if FW_VERSION < 201
s32 sceNetInetSend(s32 s, const void *buf, u32 len, s32 flags) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL) {
        return -1;
    }
    msg.msg_name = NULL;
    msg.msg_namelen = 0;
    msg.msg_iov = &aiov;
    msg.msg_iovlen = 1;
    aiov.iov_base = (void *)buf;
    aiov.iov_len = len;
    msg.msg_control = NULL;
    error = func_00006568(w, s, &msg, flags, &retsize);
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retsize;
}

s32 sceNetInetSendto(s32 s, const void *buf, u32 len, s32 flags, const struct sockaddr *to, u32 tolen) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL) {
        return -1;
    }
    msg.msg_name = (void *)to;
    msg.msg_namelen = tolen;
    msg.msg_iov = &aiov;
    msg.msg_iovlen = 1;
    aiov.iov_base = (void *)buf;
    aiov.iov_len = len;
    msg.msg_control = NULL;
    error = func_00006568(w, s, &msg, flags, &retsize);
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retsize;
}

s32 sceNetInetRecv(s32 s, void *buf, u32 len, s32 flags) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL) {
        return -1;
    }
    msg.msg_name = NULL;
    msg.msg_namelen = 0;
    msg.msg_iov = &aiov;
    msg.msg_iovlen = 1;
    aiov.iov_base = buf;
    aiov.iov_len = len;
    msg.msg_control = NULL;
    msg.msg_flags = flags;
    error = func_00006AB0(w, s, &msg, NULL, &retsize);
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retsize;
}

s32 sceNetInetRecvfrom(s32 s, void *buf, u32 len, s32 flags, struct sockaddr *from, u32 *fromlenaddr) {
    struct SceNetInetWaiter *w;
    struct msghdr msg;
    struct iovec aiov;
    s32 retsize;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFA0);
    if (w == NULL) {
        return -1;
    }
    if (fromlenaddr) {
        msg.msg_namelen = *fromlenaddr;
    } else {
        msg.msg_namelen = 0;
    }
    msg.msg_name = from;
    msg.msg_iov = &aiov;
    msg.msg_iovlen = 1;
    aiov.iov_base = buf;
    aiov.iov_len = len;
    msg.msg_control = NULL;
    msg.msg_flags = flags;
    error = func_00006AB0(w, s, &msg, fromlenaddr, &retsize);
    if (_sce_pspnet_thread_leave(w, error) < 0) {
        return -1;
    }
    return retsize;
}
#endif

s32 sceNetInetShutdown(s32 s, s32 how) {
    struct SceNetInetWaiter *w;
    struct socket *so;
    s32 error;

    INET_THREAD_ENTER(w, error, 0xFE0);
    if (w == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        SO_WAITER_ATTACH(w, so);
        error = soshutdown(so, how);
        SO_WAITER_DETACH(w, so);
    }
    error = _sce_pspnet_thread_leave(w, error);
    return error;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_000085D0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_000084B4);
#endif

s32 sceNetInetClose(s32 s) {
    struct SceNetInetWaiter *t;
    struct socket *so;
    s32 error;
    s32 ret;

    INET_THREAD_ENTER(t, error, 0xFE0);
    ret = -1;
    if (t != NULL) {
        so = getsock(s);
        if (so == NULL) {
            error = 9;
        } else {
            error = soclose(so);
        }
        ret = error = _sce_pspnet_thread_leave(t, error);
    }
    return ret;
}

s32 sceNetInetCloseWithRST(s32 s) {
    struct SceNetInetWaiter *t;
    struct socket *so;
    s32 error;

    INET_THREAD_ENTER(t, error, 0xFE0);
    if (t == NULL) {
        return -1;
    }
    so = getsock(s);
    if (so == NULL) {
        error = 9; /* EBADF */
    } else {
        soabort(so);
        error = soclose(so);
    }
    error = _sce_pspnet_thread_leave(t, error);
    return error;
}

#if FW_VERSION < 201
s32 sceNetInetSocketAbort(s32 s) {
    s32 error = 0;
    struct SceNetInetWaiter *t;
    s32 x;
    struct socket *so;

    INET_THREAD_ENTER(t, error, 0xFE0);
    if (t == NULL) {
        return -1;
    }
    x = _sce_pspnet_spllock();
    so = getsock(s);
    if (so != NULL) {
        _sce_pspnet_inet_sabort(so);
    } else {
        error = 9;
    }
    _sce_pspnet_splunlock(x);
    error = _sce_pspnet_thread_leave(t, error);
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sceNetInetSocketAbort);
#endif

s32 func_00008704(struct SceNetInetWaiter *w, u32 *ibitp, s32 a2, s32 a3){
    s32 nfd = a2;
    s32 msk, i, j, fd;
    s32 bits;
    struct socket *so;

    for (msk = 0; msk < 3; msk++) {
        for (i = 0; i < nfd; i += 32) {
            bits = *ibitp++;
            while ((j = ffs_inline(bits)) && (fd = i + --j) < nfd) {
                bits &= ~(1 << j);
                so = getsock(fd);
                if (so == NULL)
                    continue;
                if (a3 == 0) {
                    if (so->so_waiter == NULL) {
                        struct socket *n = w->sockets;
                        so->so_waiter = w;
                        w->sockets = so;
                        so->so_selnext = n;
                    }
                } else if (a3 == 1) {
                    if (so->so_waiter == w) {
                        struct socket *p;
                        so->so_waiter = NULL;
                        p = w->sockets;
                        if (p == so) {
                            w->sockets = so->so_selnext;
                        } else {
                            for (;;) {
                                if (p == NULL)
                                    break;
                                if (p->so_selnext != so) {
                                    p = p->so_selnext;
                                    continue;
                                }
                                p->so_selnext = so->so_selnext;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}

#if FW_VERSION < 201
s32 func_00008874(void *oldp, u32 *oldlenp, void *newp, u32 newlen, char *str, u32 maxlen) {
    s32 isnew = newp != NULL;
    s32 toolong = newlen >= maxlen;
    s32 error = 0, err = 0;
    u32 len;
    s32 ok;

    if (isnew & toolong)
        return 0x16;
    if (oldlenp) {
        len = func_0002CC78(str) + 1;
        if (!oldp) {
            *oldlenp = len;
        } else {
            if (*oldlenp < len) {
                len = *oldlenp;
                err = 0xC;
            } else {
                *oldlenp = len;
            }
            func_0002C9B8(str, oldp, len);
            error = err;
        }
    }
    ok = error == 0;
    if (ok & isnew) {
        func_0002C9B8(newp, str, newlen);
        str[newlen] = 0;
    }
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_00008874);
#endif

#if FW_VERSION < 201
s32 sysctl_int(void *oldp, u32 *oldlenp, void *newp, u32 newlen, s32 *valp) {
    s32 isnew = newp != NULL;
    s32 badlen = newlen != sizeof(s32);

    if (isnew & badlen)
        return 0x16;
    if (oldlenp) {
        if (!oldp) {
            *oldlenp = sizeof(s32);
        } else {
            if (*oldlenp < sizeof(s32))
                return 0xC;
            *oldlenp = sizeof(s32);
            func_0002C9B8(valp, oldp, sizeof(s32));
        }
    }
    if (isnew & 1)
        func_0002C9B8(newp, valp, sizeof(s32));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sysctl_int);
#endif

#if FW_VERSION < 201
s32 sysctl_rdint(void *oldp, u32 *oldlenp, void *newp, s32 val) {
    if (newp)
        return 1;
    if (oldlenp) {
        if (!oldp) {
            *oldlenp = sizeof(s32);
        } else {
            if (*oldlenp < sizeof(s32))
                return 0xC;
            *oldlenp = sizeof(s32);
            func_0002C9B8(&val, oldp, sizeof(s32));
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sysctl_rdint);
#endif

#if FW_VERSION < 201
s32 sysctl_quad(void *oldp, u32 *oldlenp, void *newp, u32 newlen, s64 *valp) {
    s32 isnew = newp != NULL;
    s32 badlen = newlen != sizeof(s64);

    if (isnew & badlen)
        return 0x16;
    if (oldlenp) {
        if (!oldp) {
            *oldlenp = sizeof(s64);
        } else {
            if (*oldlenp < sizeof(s64))
                return 0xC;
            *oldlenp = sizeof(s64);
            func_0002C9B8(valp, oldp, sizeof(s64));
        }
    }
    if (isnew & 1)
        func_0002C9B8(newp, valp, sizeof(s64));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sysctl_quad);
#endif

#if FW_VERSION < 201
s32 sysctl_rdquad(void *oldp, u32 *oldlenp, void *newp, s64 val) {
    if (newp)
        return 1;
    if (oldlenp) {
        if (!oldp) {
            *oldlenp = sizeof(s64);
        } else {
            if (*oldlenp < sizeof(s64))
                return 0xC;
            *oldlenp = sizeof(s64);
            func_0002C9B8(&val, oldp, sizeof(s64));
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sysctl_rdquad);
#endif

#if FW_VERSION < 201
s32 sysctl_rdstring(void *oldp, u32 *oldlenp, void *newp, const char *str) {
    s32 error = 0, err = 0;
    u32 len;

    if (newp)
        return 1;
    if (oldlenp) {
        len = func_0002CC78(str) + 1;
        if (!oldp) {
            *oldlenp = len;
        } else {
            if (*oldlenp < len) {
                len = *oldlenp;
                err = 0xC;
            } else {
                *oldlenp = len;
            }
            func_0002C9B8(str, oldp, len);
            error = err;
        }
    }
    return error;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sysctl_rdstring);
#endif

#if FW_VERSION < 201
s32 sysctl_struct(void *oldp, u32 *oldlenp, void *newp, u32 newlen, void *sp, u32 len) {
    s32 isnew = newp != NULL;
    s32 badlen = newlen != len;

    if (isnew & badlen)
        return 0x16;
    if (oldlenp) {
        if (!oldp) {
            *oldlenp = len;
        } else {
            if (*oldlenp < len)
                return 0xC;
            *oldlenp = len;
            func_0002C9B8(sp, oldp, len);
        }
    }
    if (isnew & 1)
        func_0002C9B8(newp, sp, len);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", sysctl_struct);
#endif

#if FW_VERSION < 201
s32 sysctl_rdstruct(void *oldp, u32 *oldlenp, void *newp, const void *sp, u32 len) {
    if (newp != NULL) {
        return 1;
    }
    if (oldlenp == NULL) {
        return 0;
    }
    if (oldp != NULL) {
        if (*oldlenp < len) {
            return 12;
        }
        *oldlenp = len;
        func_0002C9B8(sp, oldp, len);
        return 0;
    }
    *oldlenp = len;
    return 0;
}
#else
s32 sysctl_rdstruct(void *oldp, u32 *oldlenp, void *newp, const void *sp, u32 len) {
    if (newp != NULL) {
        return 1;
    }
    if (oldlenp == NULL) {
        return 0;
    }
    if (oldp != NULL) {
        if (*oldlenp < len) {
            return 12;
        }
        *oldlenp = len;
        sceNetBcopy(sp, oldp, len);
        return 0;
    }
    *oldlenp = len;
    return 0;
}
#endif

char *intoa(u32 addr) {
    char *cp;
    u32 byte;
    s32 n;

    addr = __builtin_allegrex_wsbw(addr);
    cp = D_0002C519;
    *--cp = '\0';
    n = 4;
    do {
        byte = addr & 0xff;
        *--cp = byte % 10 + '0';
        byte /= 10;
        if (byte > 0) {
            *--cp = byte % 10 + '0';
            byte /= 10;
            if (byte > 0)
                *--cp = byte + '0';
        }
        *--cp = '.';
        addr >>= 8;
    } while (--n > 0);
    return cp + 1;
}

struct ifaddr *ifa_ifwithnet(struct sockaddr *addr) {
    struct ifnet *ifp;
    struct ifaddr *ifa;
    struct sockaddr_dl *sdl;
    struct ifaddr *ifa_maybe = 0;
    u32 af = addr->sa_family;
    char *addr_data = addr->sa_data, *cplim;
    TAILQ_HEAD(, ifnet) ifnet;
    s32 if_index;
    struct ifnet **ifindex2ifnet;
    struct ifaddr **ifnet_addrs;

    _sce_pspnet_get_if_core_variables(&if_index, &ifindex2ifnet, &ifnet_addrs, (struct ifnet **)&ifnet);
    if (af == 18) {
        sdl = (struct sockaddr_dl *)addr;
        if (sdl->sdl_index && sdl->sdl_index <= if_index &&
            ifindex2ifnet[sdl->sdl_index]->if_output != _sce_pspnet_if_nulloutput)
            return (ifnet_addrs[sdl->sdl_index]);
    }
    for (ifp = ifnet.tqh_first; ifp != 0; ifp = ifp->if_list.tqe_next) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        for (ifa = ifp->if_addrlist.tqh_first; ifa != 0; ifa = ifa->ifa_list.tqe_next) {
            char *cp, *cp2, *cp3;

            if (ifa->ifa_addr->sa_family != af || ifa->ifa_netmask == 0)
 next:          continue;
            cp = addr_data;
            cp2 = ifa->ifa_addr->sa_data;
            cp3 = ifa->ifa_netmask->sa_data;
            cplim = (char *)ifa->ifa_netmask + ifa->ifa_netmask->sa_len;
            while (cp3 < cplim) {
                if ((*cp++ ^ *cp2++) & *cp3++)
                    goto next;
            }
            if (ifa_maybe == 0 ||
                rn_refines((char *)ifa->ifa_netmask, (char *)ifa_maybe->ifa_netmask))
                ifa_maybe = ifa;
        }
    }
    return (ifa_maybe);
}

struct ifaddr *ifaof_ifpforaddr(struct sockaddr *addr, struct ifnet *ifp) {
    struct ifaddr *ifa;
    char *cp, *cp2, *cp3;
    char *cplim;
    struct ifaddr *ifa_maybe = 0;
    u32 af = addr->sa_family;

    if (ifp->if_output == _sce_pspnet_if_nulloutput)
        return (NULL);

    if (af >= 31)
        return (NULL);

    for (ifa = ifp->if_addrlist.tqh_first; ifa != 0; ifa = ifa->ifa_list.tqe_next) {
        if (ifa->ifa_addr->sa_family != af)
            continue;
        ifa_maybe = ifa;
        if (ifa->ifa_netmask == 0) {
            if (func_0002C978(addr, ifa->ifa_addr, addr->sa_len) == 0 ||
                (ifa->ifa_dstaddr && func_0002C978(addr, ifa->ifa_dstaddr, addr->sa_len) == 0))
                return (ifa);
            continue;
        }
        cp = addr->sa_data;
        cp2 = ifa->ifa_addr->sa_data;
        cp3 = ifa->ifa_netmask->sa_data;
        cplim = ifa->ifa_netmask->sa_len + (char *)ifa->ifa_netmask;
        for (; cp3 < cplim; cp3++)
            if ((*cp++ ^ *cp2++) & *cp3)
                break;
        if (cp3 == cplim)
            return (ifa);
    }
    return (ifa_maybe);
}

s32 if_rtdel(struct rtentry *rt, void *arg) {
    if (rt->rt_ifp == arg) {
        rtrequest(2, rt->rt_nodes[0].rn_key, rt->rt_gateway, rt->rt_nodes[0].rn_mask, rt->rt_flags, NULL);
    }
    return 0;
}

struct ifaddr *ifa_ifwithaddr(struct sockaddr *addr) {
    struct ifnet *ifp;
    struct ifaddr *ifa;
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    for (ifp = ifnet.tqh_first; ifp != 0; ifp = ifp->if_list.tqe_next) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        for (ifa = ifp->if_addrlist.tqh_first; ifa != 0; ifa = ifa->ifa_list.tqe_next) {
            if (ifa->ifa_addr->sa_family != addr->sa_family)
                continue;
            if (func_0002C978(addr, ifa->ifa_addr, addr->sa_len) == 0)
                return (ifa);
            if ((ifp->if_flags & 0x2) && ifa->ifa_dstaddr &&
                ifa->ifa_dstaddr->sa_len != 0 &&
                func_0002C978(ifa->ifa_dstaddr, addr, ifa->ifa_dstaddr->sa_len) == 0)
                return (ifa);
        }
    }
    return ((struct ifaddr *)0);
}

struct ifaddr *ifa_ifwithdstaddr(struct sockaddr *addr) {
    struct ifnet *ifp;
    struct ifaddr *ifa;
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    for (ifp = ifnet.tqh_first; ifp != 0; ifp = ifp->if_list.tqe_next) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        if (ifp->if_flags & 0x10)
            for (ifa = ifp->if_addrlist.tqh_first; ifa != 0; ifa = ifa->ifa_list.tqe_next) {
                if (ifa->ifa_addr->sa_family != addr->sa_family || ifa->ifa_dstaddr == NULL)
                    continue;
                if (func_0002C978(addr, ifa->ifa_dstaddr, addr->sa_len) == 0)
                    return (ifa);
            }
    }
    return (NULL);
}

struct ifaddr *ifa_ifwithladdr(struct sockaddr *addr) {
    struct ifaddr *ia;

    if ((ia = ifa_ifwithaddr_inline(addr)) || (ia = ifa_ifwithdstaddr_inline(addr)) ||
        (ia = ifa_ifwithnet(addr)))
        return ia;
    return NULL;
}

struct ifaddr *ifa_ifwithaf(s32 af) {
    struct ifnet *ifp;
    struct ifaddr *ifa;
    TAILQ_HEAD(, ifnet) ifnet;

    _sce_pspnet_get_if_core_variables(NULL, NULL, NULL, (struct ifnet **)&ifnet);
    for (ifp = ifnet.tqh_first; ifp != 0; ifp = ifp->if_list.tqe_next) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        for (ifa = ifp->if_addrlist.tqh_first; ifa != 0; ifa = ifa->ifa_list.tqe_next)
            if (ifa->ifa_addr->sa_family == af)
                return ifa;
    }
    return NULL;
}

#if FW_VERSION < 282
void func_000093F0(s32 arg0) {
    func_0000E448(arg0, 0);
}

void func_0000940C(s32 arg0) {
    rtinit(arg0, 2, 0);
}
#else
void func_00009570(s32 arg0) {
    func_0000E4E4(arg0, 0);
}

void func_0000958C(s32 arg0) {
    rtinit(arg0, 2, 0);
}
#endif

#if FW_VERSION < 201
void func_000095AC(struct ifnet *ifp, s32 family) {
    struct socket so;
    struct domain *dp;
    struct protosw *pr;

    func_0002C94C(&so, 0, sizeof(so));
    dp = pffinddomain(family);
    for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++) {
        so.so_proto = pr;
        if (pr->pr_usrreq != NULL)
            (void)(*pr->pr_usrreq)(&so, 22, NULL, NULL, (struct mbuf *)ifp);
    }
}
#else
void func_000095AC(struct ifnet *ifp, s32 family) {
    struct socket so;
    struct domain *dp;
    struct protosw *pr;

    sceNetMemset(&so, 0, sizeof(so));
    dp = pffinddomain(family);
    for (pr = dp->dom_protosw; pr < dp->dom_protoswNPROTOSW; pr++) {
        so.so_proto = pr;
        if (pr->pr_usrreq != NULL)
            (void)(*pr->pr_usrreq)(&so, 22, NULL, NULL, (struct mbuf *)ifp);
    }
}
#endif

void func_00009650(struct ifnet *ifp) {
    s32 i;
    struct radix_node_head *rnh;
    for (i = 0; i < 32; i++) {
        rnh = rt_tables[i];
        if (rnh != NULL) {
            rnh->rnh_walktree(rnh, if_rtdel, ifp);
        }
    }
}

#if FW_VERSION < 282
void func_00009548(s32 arg0) {
    func_0000E448(arg0, 1);
}

void func_00009564(InetIfAddr *arg0) {
    void *var_s0;

    var_s0 = arg0->unk0C;
    if (var_s0 != NULL) {
        do {
            pfctlinput(0, ((InetIfAddr *)var_s0)->unk00);
            var_s0 = ((InetIfAddr *)var_s0)->unk10;
        } while (var_s0 != NULL);
    }
}

void func_000095A4(s32 arg0) {
    func_0000E3F0(arg0);
}

void func_000095C0(s32 arg0) {
    func_0000E3F0(arg0);
}

s32 func_000095DC(void) {
    return 0;
}
#else
void func_000096C8(s32 arg0) {
    func_0000E4E4(arg0, 1);
}

void func_000096E4(struct Unk_func_000096E4_0 *arg0) {
    struct Unk_func_000096E4_var_s0 *var_s0;

    var_s0 = arg0->unkC;
    if (var_s0 != NULL) {
        do {
            pfctlinput(0, var_s0->unk0);
            var_s0 = var_s0->unk10;
        } while (var_s0 != NULL);
    }
}

void func_00009724(s32 arg0) {
    func_0000E3F0(arg0);
}

void func_00009740(s32 arg0) {
    func_0000E3F0(arg0);
}

s32 func_0000975C(void) {
    return 0;
}
#endif

s32 func_00009764(void *arg0, s32 *arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x10) == 0) {
        *arg1 = 1;
        return 0x5F;
    }
    return 0;
}

s32 func_00009788(struct socket *so, s32 cmd, void *data, void *ifp) {
    return so->so_proto->pr_usrreq(so, PRU_CONTROL, (struct mbuf *)cmd, (struct mbuf *)data, (struct mbuf *)ifp);
}

#if FW_VERSION < 282
s32 func_0000963C(void) {
    return _sce_pspnet_start_of_inet_module_in_if_core(&link_rtrequest, func_000097BC, func_000093F0, func_0000940C, &func_000095AC, &func_00009650, func_00009548, func_00009564, func_000095A4, func_000095C0, func_000095DC, &func_00009764, &func_00009788);
}

s32 func_000096D0(void) {
    return _sce_pspnet_stop_of_inet_module_in_if_core();
}
#else
void func_000097BC(void) {
    _sce_pspnet_start_of_inet_module_in_if_core(&link_rtrequest, func_0000993C, func_00009570, func_0000958C, &func_000095AC, &func_00009650, func_000096C8, func_000096E4, func_00009724, func_00009740, func_0000975C, &func_00009764, &func_00009788);
}

void func_00009850(void) {
    _sce_pspnet_stop_of_inet_module_in_if_core();
}
#endif

void link_rtrequest(s32 cmd, struct rtentry *rt, struct sockaddr *sa) {
    struct ifaddr *ifa;
    struct sockaddr *dst;
    struct ifnet *ifp;

    if ((cmd != 1) || ((ifa = rt->rt_ifa) == 0) ||
        ((ifp = ifa->ifa_ifp) == 0) || ((dst = rt_key(rt)) == 0))
        return;
    if ((ifa = ifaof_ifpforaddr(dst, ifp)) != NULL) {
        if (--rt->rt_ifa->ifa_refcnt == 0)
            _sce_pspnet_ifafree(rt->rt_ifa);
        rt->rt_ifa = ifa;
        ifa->ifa_refcnt++;
        if (ifa->ifa_rtrequest && ifa->ifa_rtrequest != (void *)_sce_pspnet_link_rtrequest)
            ifa->ifa_rtrequest(cmd, rt, sa);
    }
}

#if FW_VERSION < 282
void func_000097BC(void) {

}
#else
void func_0000993C(void) {
}
#endif

#if FW_VERSION < 201
s32 ether_multiaddr(struct sockaddr *sa, u8 *addrlo, u8 *addrhi) {
    struct sockaddr_in *sin;

    switch (sa->sa_family) {
    case AF_INET:
        sin = (struct sockaddr_in *)sa;
        if (sin->sin_addr.s_addr == __builtin_allegrex_wsbw(0)) {
            func_0002C9B8(ether_ipmulticast_min, addrlo, 6);
            func_0002C9B8(ether_ipmulticast_max, addrhi, 6);
        } else {
            addrlo[0] = 0x01;
            addrlo[1] = 0x00;
            addrlo[2] = 0x5e;
            addrlo[3] = ((u8 *)&sin->sin_addr)[1] & 0x7f;
            addrlo[4] = ((u8 *)&sin->sin_addr)[2];
            addrlo[5] = ((u8 *)&sin->sin_addr)[3];
            func_0002C9B8(addrlo, addrhi, 6);
        }
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", ether_multiaddr);
#endif

void func_00009A14(void *arg0, void *arg1, u16 arg2, void *arg3) {
    if (D_0002C520 > 0) {
        D_0002C51C(arg1, arg2, arg3);
    }
}

void func_00009A58(struct ifnet *ifp, struct mbuf *m, s32 type, s32 unused, struct ifqueue **inqp, s32 *isrp, s32 *done) {
    switch ((u16)type) {
    case 0x800:
        *isrp = 2;
        *inqp = &ipintrq;
        break;
    case 0x806:
        *isrp = 0x1C;
        *inqp = &D_0002BF8C;
        break;
    case 0x8035:
        arpintr(m);
        *done = 1;
        break;
    default:
        sceNetMFreem(m);
        *done = 1;
        break;
    }
}

#if FW_VERSION < 282
s32 func_00009968(s32 arg0) {
    D_0002C51C = (SceNetInetHook)arg0;
    D_0002C520 = 1;
    return 0;
}

s32 func_00009984(void) {
    D_0002C520 = 0;
    D_0002C51C = 0;
    return 0;
}

s32 func_0000999C(void) {
    return _sce_pspnet_start_of_inet_module_in_if_ethersubr_core(&func_00009B84, &func_00009A14, &func_00009A58, &ether_multiaddr);
}

s32 func_000099D4(void) {
    return _sce_pspnet_stop_of_inet_module_in_if_ethersubr_core();
}
#else
s32 func_00009AF0(s32 arg0) {
    D_0002C51C = (SceNetInetHook)arg0;
    D_0002C520 = 1;
    return 0;
}

s32 func_00009B0C(void) {
    D_0002C520 = 0;
    D_0002C51C = 0;
    return 0;
}

void func_00009B24(void) {
    _sce_pspnet_start_of_inet_module_in_if_ethersubr_core(&func_00009B84, &func_00009A14, &func_00009A58, &ether_multiaddr);
}

void func_00009B5C(void) {
    _sce_pspnet_stop_of_inet_module_in_if_ethersubr_core();
}
#endif

struct ifqueue *sceNetInet_lib_D7928A6D(void) {
    return &ipintrq;
}

/* struct ether_header (if_ether.h), byte-aligned */
struct ether_header {
    u8 ether_dhost[6];
    u8 ether_shost[6];
    u16 ether_type;
} __attribute__((packed));
#define ETHERTYPE_ARP 0x0806
#define ETHERTYPE_REVARP 0x8035
#define ARPHRD_ETHER 1
#define ARPOP_REQUEST 1
#define ARPOP_REPLY 2
#define ARPOP_REVREQUEST 3
#define ARPOP_REVREPLY 4
#define AF_UNSPEC 0
#define AF_ARP 28
#define pseudo_AF_HDRCMPLT 30
#define IFF_RUNNING 0x40
#define IFF_OACTIVE 0x400
#define IFF_SIMPLEX 0x800
#define RTF_REJECT 0x8
#define EHOSTDOWN 0x75
#define ETHER_MAP_IP_MULTICAST(ipaddr, enaddr) { \
    (enaddr)[0] = 0x01; \
    (enaddr)[1] = 0x00; \
    (enaddr)[2] = 0x5e; \
    (enaddr)[3] = ((u8 *)ipaddr)[1] & 0x7f; \
    (enaddr)[4] = ((u8 *)ipaddr)[2]; \
    (enaddr)[5] = ((u8 *)ipaddr)[3]; \
}
#define IF_QFULL(ifq) ((ifq)->ifq_len >= (ifq)->ifq_maxlen)
#define IF_DROP(ifq) ((ifq)->ifq_drops++)
#define IF_ENQUEUE(ifq, m) { \
    (m)->m_nextpkt = 0; \
    if ((ifq)->ifq_tail == 0) \
        (ifq)->ifq_head = m; \
    else \
        (ifq)->ifq_tail->m_nextpkt = m; \
    (ifq)->ifq_tail = m; \
    (ifq)->ifq_len++; \
}
#define senderr(e) { error = (e); goto bad; }



/* ether_output (NetBSD 1.5 if_ethersubr.c): puts the Ethernet header in front of the packet and queues it.
   SCE: a rejecting route (RTF_REJECT) uses the uptime clock */
s32 func_00009B84(struct ifnet *ifp, struct mbuf *m0, struct sockaddr *dst, struct rtentry *rt0) {
    u16 etype;
    s32 s, error, hdrcmplt;
    u8 esrc[6], edst[6];
    struct mbuf *m;
    struct rtentry *rt;
    struct mbuf *mcopy;
    struct ether_header *eh;
    struct arphdr *ah;

    hdrcmplt = 0;
    error = ENETDOWN; /* preset, cleared below: only form found that matches */
    /* identical arms: reproduces the original source (the test is not
       visible in the final code; of the conditions tried only rt0 matches) */
    if (rt0 != NULL) {
        mcopy = NULL;
        m = m0;
    } else {
        mcopy = NULL;
        m = m0;
    }
    etype = 0;
    if ((ifp->if_flags & (IFF_UP | IFF_RUNNING)) != (IFF_UP | IFF_RUNNING))
        goto bad;
    error = 0;
    if ((rt = rt0) != NULL) {
        if ((rt->rt_flags & RTF_UP) == 0) {
            if ((rt0 = rt = rtalloc1(dst, 1)) != NULL) {
                rt->rt_refcnt--;
                if (rt->rt_ifp != ifp)
                    return (*rt->rt_ifp->if_output)(ifp, m0, dst, rt);
            } else
                senderr(EHOSTUNREACH);
        }
        if ((rt->rt_flags & RTF_GATEWAY) && dst->sa_family != AF_NS) {
            if (rt->rt_gwroute == 0)
                goto lookup;
            if (((rt = rt->rt_gwroute)->rt_flags & RTF_UP) == 0) {
                rtfree(rt);
                rt = rt0;
            lookup:
                rt->rt_gwroute = rtalloc1(rt->rt_gateway, 1);
                if ((rt = rt->rt_gwroute) == 0)
                    senderr(EHOSTUNREACH);
                /* the "G" test below also prevents rt == rt0 */
                if ((rt->rt_flags & RTF_GATEWAY) || (rt->rt_ifp != ifp)) {
                    rt->rt_refcnt--;
                    rt0->rt_gwroute = 0;
                    senderr(EHOSTUNREACH);
                }
            }
        }
        if (rt->rt_flags & RTF_REJECT) {
            if (rt->rt_rmx.rmx_expire == 0) {
            reject:
                senderr(rt == rt0 ? EHOSTDOWN : EHOSTUNREACH);
            }
            if (sceNetGetSystemClockSec() < rt->rt_rmx.rmx_expire)
                goto reject;
        }
    }
    switch (dst->sa_family) {
    case AF_INET:
        if (m->m_flags & M_BCAST)
            bcopy(etherbroadcastaddr, edst, sizeof(edst));
        else if (m->m_flags & M_MCAST) {
            ETHER_MAP_IP_MULTICAST(&satosin(dst)->sin_addr, edst);
        } else if (!func_0000FBD0(ifp, rt, m, dst, edst))
            return 0; /* if not yet resolved */
        /* if broadcasting on a simplex interface, loopback a copy */
        if ((m->m_flags & M_BCAST) && (ifp->if_flags & IFF_SIMPLEX))
            mcopy = sceNetMCopym(m, 0, M_COPYALL, M_DONTWAIT);
        etype = htons(ETHERTYPE_IP);
        break;
    case AF_ARP:
        ah = mtod(m, struct arphdr *);
        if (m->m_flags & M_BCAST)
            bcopy(etherbroadcastaddr, edst, sizeof(edst));
        else
            bcopy((u8 *)(ah + 1) + ah->ar_hln + ah->ar_pln, edst, sizeof(edst));
        ah->ar_hrd = htons(ARPHRD_ETHER);
        switch (htons(ah->ar_op)) {
        case ARPOP_REVREQUEST:
        case ARPOP_REVREPLY:
            etype = htons(ETHERTYPE_REVARP);
            break;
        case ARPOP_REQUEST:
        case ARPOP_REPLY:
        default:
            etype = htons(ETHERTYPE_ARP);
        }
        break;
    case pseudo_AF_HDRCMPLT:
        hdrcmplt = 1;
        eh = (struct ether_header *)dst->sa_data;
        bcopy(eh->ether_shost, esrc, sizeof(esrc));
        /* FALLTHROUGH */
    case AF_UNSPEC:
        eh = (struct ether_header *)dst->sa_data;
        bcopy(eh->ether_dhost, edst, sizeof(edst));
        etype = eh->ether_type;
        break;
    default:
        senderr(EAFNOSUPPORT);
    }
    if (mcopy)
        (void)looutput(ifp, mcopy, dst, rt);
    /* no type yet: the packet length (IEEE 802.3) */
    if (etype == 0)
        etype = htons((u16)m->m_pkthdr.len);
    /* add the local net header; if there is no space in the first mbuf, allocate another */
    M_PREPEND(m, sizeof(struct ether_header), M_DONTWAIT);
    if (m == 0)
        senderr(ENOBUFS);
    eh = mtod(m, struct ether_header *);
    bcopy(&etype, &eh->ether_type, sizeof(eh->ether_type));
    bcopy(edst, eh->ether_dhost, sizeof(edst));
    if (hdrcmplt)
        bcopy(esrc, eh->ether_shost, sizeof(eh->ether_shost));
    else
        bcopy(LLADDR(ifp->if_sadl), eh->ether_shost, sizeof(eh->ether_shost));
    s = _sce_pspnet_spllock();
    /* queue the message, and start the output if the interface is not active yet */
    if (IF_QFULL(&ifp->if_snd)) {
        IF_DROP(&ifp->if_snd);
        _sce_pspnet_splunlock(s);
        senderr(ENOBUFS);
    }
    ifp->if_data.ifi_obytes += m->m_pkthdr.len;
    if (m->m_flags & M_MCAST)
        ifp->if_data.ifi_omcasts++;
    IF_ENQUEUE(&ifp->if_snd, m);
    if ((ifp->if_flags & IFF_OACTIVE) == 0)
        (*ifp->if_start)(ifp);
    _sce_pspnet_splunlock(s);
    return error;

bad:
    if (m)
        sceNetMFreem(m);
    return error;
}

#if FW_VERSION < 282
struct radix_node *func_0000A144(void *v_arg, struct radix_node_head *head) {
    char *v = v_arg;
    struct radix_node *t = head->rnh_treetop, *x;
    char *cp = v, *cp2;
    char *cplim;
    struct radix_node *saved_t, *top = t;
    s32 off = t->rn_off, vlen = *(u8 *)cp, matched_off;
    s32 test, b, rn_b;

    /* open-coded rn_search(v, top) */
    for (; t->rn_b >= 0;) {
        if (t->rn_bmask & cp[t->rn_off])
            t = t->rn_r;
        else
            t = t->rn_l;
    }
    if (t->rn_mask)
        vlen = *(u8 *)t->rn_mask;
    cp += off;
    cp2 = t->rn_key + off;
    cplim = v + vlen;
    for (; cp < cplim; cp++, cp2++)
        if (*cp != *cp2)
            goto on1;
    if ((t->rn_flags & RNF_ROOT) && t->rn_dupedkey)
        t = t->rn_dupedkey;
    return t;
on1:
    test = (*cp ^ *cp2) & 0xff;
    for (b = 7; (test >>= 1) > 0;)
        b--;
    matched_off = cp - v;
    b += matched_off << 3;
    rn_b = -1 - b;
    if ((saved_t = t)->rn_mask == 0)
        t = t->rn_dupedkey;
    for (; t; t = t->rn_dupedkey)
        if (t->rn_flags & RNF_NORMAL) {
            if (rn_b <= t->rn_b)
                return t;
        } else if (rn_satsifies_leaf(v, t, matched_off))
            return t;
    t = saved_t;
    do {
        struct radix_mask *m;
        t = t->rn_p;
        m = t->rn_mklist;
        if (m) {
            do {
                if (m->rm_flags & RNF_NORMAL) {
                    if (rn_b <= m->rm_b)
                        return m->rm_leaf;
                } else {
                    off = min(t->rn_off, matched_off);
                    x = rn_search_m_inline(v, t, m->rm_mask);
                    while (x && x->rn_mask != m->rm_mask)
                        x = x->rn_dupedkey;
                    if (x && rn_satsifies_leaf(v, x, off))
                        return x;
                }
                m = m->rm_mklist;
            } while (m);
        }
    } while (t != top);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_0000A144);
#endif

struct radix_node *func_0000A470(void *v_arg, struct radix_node_head *head, s32 *dupentry, struct radix_node nodes[2]) {
    char *v = v_arg;
    struct radix_node *top = head->rnh_treetop;
    s32 head_off = top->rn_off, vlen = (s32)*((u8 *)v);
    struct radix_node *t;
    char *cp;
    s32 b;
    struct radix_node *tt;

    /* inlined rn_search(v_arg, top) */
    {
        struct radix_node *x;
        char *sv;

        for (x = top, sv = v_arg; x->rn_b >= 0;) {
            if (x->rn_bmask & sv[x->rn_off])
                x = x->rn_r;
            else
                x = x->rn_l;
        }
        t = x;
    }
    cp = v + head_off;
    {
        char *cp2 = t->rn_key + head_off;
        s32 cmp_res;
        char *cplim = v + vlen;

        while (cp < cplim)
            if (*cp2++ != *cp++)
                goto on1;
        *dupentry = 1;
        return t;
    on1:
        *dupentry = 0;
        cmp_res = (cp[-1] ^ cp2[-1]) & 0xff;
        for (b = (cp - v) << 3; cmp_res; b--)
            cmp_res >>= 1;
    }
    {
        struct radix_node *p, *x = top;
        cp = v;
        do {
            p = x;
            if (cp[x->rn_off] & x->rn_bmask)
                x = x->rn_r;
            else
                x = x->rn_l;
        } while (b > (u32)x->rn_b);
        /* inlined rn_newpair(v_arg, b, nodes) */
        {
            void *nv = v_arg;
            s32 nb = b;
            struct radix_node *ntt = nodes, *nt = ntt + 1;
            nt->rn_b = nb;
            nt->rn_bmask = 0x80 >> (nb & 7);
            nt->rn_l = ntt;
            nt->rn_off = nb >> 3;
            ntt->rn_b = -1;
            ntt->rn_key = nv;
            ntt->rn_p = nt;
            ntt->rn_flags = nt->rn_flags = RNF_ACTIVE;
            t = nt;
        }
        tt = t->rn_l;
        if ((cp[p->rn_off] & p->rn_bmask) == 0)
            p->rn_l = t;
        else
            p->rn_r = t;
        x->rn_p = t;
        t->rn_p = p;
        if ((cp[t->rn_off] & t->rn_bmask) == 0) {
            t->rn_r = x;
        } else {
            t->rn_r = tt;
            t->rn_l = x;
        }
    }
    return tt;
}

#if FW_VERSION <= 152
struct radix_node *func_0000A61C(void *n_arg, s32 search, s32 skip) {
    char *netmask = (char *)n_arg;
    struct radix_node *x;
    char *cp, *cplim;
    s32 b = 0, mlen, j;
    s32 maskduplicated, m0, isnormal;
    struct radix_node *saved_x;

    if ((mlen = *(u8 *)netmask) > max_keylen)
        mlen = max_keylen;
    if (skip == 0)
        skip = 1;
    if (mlen <= skip)
        return mask_rnhead->rnh_nodes;
    if (skip > 1)
        func_0002C9B8(rn_ones + 1, addmask_key + 1, skip - 1);
    if ((m0 = mlen) > skip)
        func_0002C9B8(netmask + skip, addmask_key + skip, mlen - skip);
    for (cp = addmask_key + mlen; (cp > addmask_key) && cp[-1] == 0;)
        cp--;
    mlen = cp - addmask_key;
    if (mlen <= skip) {
        if (m0 >= D_0002EB74)
            D_0002EB74 = mlen;
        return mask_rnhead->rnh_nodes;
    }
    if (m0 < D_0002EB74)
        func_0002C94C(addmask_key + m0, 0, D_0002EB74 - m0);
    *addmask_key = D_0002EB74 = mlen;
    /* inlined rn_search(addmask_key, rn_masktop) */
    {
        struct radix_node *sx;
        char *sv;

        for (sx = mask_rnhead->rnh_treetop, sv = addmask_key; sx->rn_b >= 0;) {
            if (sx->rn_bmask & sv[sx->rn_off])
                sx = sx->rn_r;
            else
                sx = sx->rn_l;
        }
        x = sx;
    }
    if ((mlen == 0 ? 0 : func_0002C978(addmask_key, x->rn_key, mlen)) != 0) /* Bcmp() */
        x = 0;
    if (x || search)
        return x;
    x = sceNetMallocInternal(max_keylen + 2 * sizeof(*x));
    if ((saved_x = x) == 0)
        return 0;
    func_0002C94C(x, 0, max_keylen + 2 * sizeof(*x));
    netmask = cp = (char *)(x + 2);
    func_0002C9B8(addmask_key, cp, mlen);
    x = func_0000A470(cp, mask_rnhead, &maskduplicated, x);
    if (maskduplicated) {
        sceNetFreeInternal(saved_x);
        return x;
    }
    cplim = netmask + mlen;
    isnormal = 1;
    for (cp = netmask + skip; (cp < cplim) && *(u8 *)cp == 0xff;)
        cp++;
    if (cp != cplim) {
        for (j = 0x80; (j & *cp) != 0; j >>= 1)
            b++;
#if FW_VERSION >= 151
        if (*cp != ((const char *)&D_0002C6A8)[b] || cp != (cplim - 1))
#else
        if (*cp != D_0002E4A8[b] || cp != (cplim - 1))
#endif
            isnormal = 0;
    }
    b += (cp - netmask) << 3;
    x->rn_b = -1 - b;
    if (isnormal)
        x->rn_flags |= RNF_NORMAL;
    return x;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_0000A61C);
#endif

#if FW_VERSION < 201
struct radix_node *func_0000A804(void *v_arg, void *n_arg, struct radix_node_head *head, struct radix_node treenodes[2]) {
    char *v = (char *)v_arg, *netmask = (char *)n_arg;
    struct radix_node *t, *x = 0, *tt;
    struct radix_node *saved_tt, *top = head->rnh_treetop;
    s16 b = 0, b_leaf = 0;
    s32 keyduplicated;
    char *mmask;
    struct radix_mask *m, **mp;

    if (netmask) {
        if ((x = func_0000A61C(netmask, 0, top->rn_off)) == 0)
            return 0;
        b_leaf = x->rn_b;
        b = -1 - x->rn_b;
        netmask = x->rn_key;
    }
    saved_tt = tt = func_0000A470(v, head, &keyduplicated, treenodes);
    if (keyduplicated) {
        for (t = tt; tt; t = tt, tt = tt->rn_dupedkey) {
            if (tt->rn_mask == netmask)
                return 0;
            if (netmask == 0 ||
                (tt->rn_mask &&
                 ((b_leaf < tt->rn_b) ||
                  rn_refines_inline(netmask, tt->rn_mask) ||
                  rn_lexobetter(netmask, tt->rn_mask))))
                break;
        }
        if (tt == saved_tt) {
            struct radix_node *xx = x;
            (tt = treenodes)->rn_dupedkey = t;
            tt->rn_flags = t->rn_flags;
            tt->rn_p = x = t->rn_p;
            t->rn_p = tt;
            if (x->rn_l == t)
                x->rn_l = tt;
            else
                x->rn_r = tt;
            saved_tt = tt;
            x = xx;
        } else {
            (tt = treenodes)->rn_dupedkey = t->rn_dupedkey;
            t->rn_dupedkey = tt;
            tt->rn_p = t;
            if (tt->rn_dupedkey)
                tt->rn_dupedkey->rn_p = tt;
        }
        tt->rn_key = (char *)v;
        tt->rn_b = -1;
        tt->rn_flags = RNF_ACTIVE;
    }
    if (netmask) {
        tt->rn_mask = netmask;
        tt->rn_b = x->rn_b;
        tt->rn_flags |= x->rn_flags & RNF_NORMAL;
    }
    t = saved_tt->rn_p;
    if (keyduplicated)
        goto on2;
    b_leaf = -1 - t->rn_b;
    if (t->rn_r == saved_tt)
        x = t->rn_l;
    else
        x = t->rn_r;
    if (x->rn_b < 0) {
        for (mp = &t->rn_mklist; x; x = x->rn_dupedkey)
            if (x->rn_mask && (x->rn_b >= b_leaf) && x->rn_mklist == 0) {
                *mp = m = rn_new_radix_mask(x, 0);
                if (m)
                    mp = &m->rm_mklist;
            }
    } else if (x->rn_mklist) {
        for (mp = &x->rn_mklist; (m = *mp); mp = &m->rm_mklist)
            if (m->rm_b >= b_leaf)
                break;
        t->rn_mklist = m;
        *mp = 0;
    }
on2:
    if ((netmask == 0) || (b > t->rn_b))
        return tt;
    b_leaf = tt->rn_b;
    do {
        x = t;
        t = t->rn_p;
    } while (b <= t->rn_b && x != top);
    for (mp = &x->rn_mklist; (m = *mp); mp = &m->rm_mklist) {
        if (m->rm_b < b_leaf)
            continue;
        if (m->rm_b > b_leaf)
            break;
        if (m->rm_flags & RNF_NORMAL) {
            mmask = m->rm_leaf->rn_mask;
            if (tt->rn_flags & RNF_NORMAL)
                return tt;
        } else
            mmask = m->rm_mask;
        if (mmask == netmask) {
            m->rm_refs++;
            tt->rn_mklist = m;
            return tt;
        }
        if (rn_refines_inline(netmask, mmask) || rn_lexobetter(netmask, mmask))
            break;
    }
    *mp = rn_new_radix_mask(tt, *mp);
    return tt;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_0000A804);
#endif

#if FW_VERSION < 201
struct radix_node *func_0000AE9C(void *v_arg, void *netmask_arg, struct radix_node_head *head) {
    struct radix_node *t, *p, *x, *tt;
    struct radix_mask *m, *saved_m, **mp;
    struct radix_node *dupedkey, *saved_tt, *top;
    char *v, *netmask;
    s32 b, head_off, vlen;

    v = v_arg;
    netmask = netmask_arg;
    x = head->rnh_treetop;
    /* inlined rn_search(v, x) */
    {
        struct radix_node *sx;
        char *sv;

        for (sx = x, sv = v; sx->rn_b >= 0;) {
            if (sx->rn_bmask & sv[sx->rn_off])
                sx = sx->rn_r;
            else
                sx = sx->rn_l;
        }
        tt = sx;
    }
    head_off = x->rn_off;
    vlen = *(u8 *)v;
    saved_tt = tt;
    top = x;
    if (tt == 0 ||
        (vlen - head_off == 0 ? 0 : func_0002C978(v + head_off, tt->rn_key + head_off, vlen - head_off)))
        return 0;
    if (netmask) {
        if ((x = func_0000A61C(netmask, 1, head_off)) == 0)
            return 0;
        netmask = x->rn_key;
        while (tt->rn_mask != netmask)
            if ((tt = tt->rn_dupedkey) == 0)
                return 0;
    }
    if (tt->rn_mask == 0 || (saved_m = m = tt->rn_mklist) == 0)
        goto on1;
    if (tt->rn_flags & RNF_NORMAL) {
        if (m->rm_leaf != tt || m->rm_refs > 0) {
            return 0;
        }
    } else {
        if (m->rm_mask != tt->rn_mask) {
            goto on1;
        }
        if (--m->rm_refs >= 0)
            goto on1;
    }
    b = -1 - tt->rn_b;
    t = saved_tt->rn_p;
    if (b > t->rn_b)
        goto on1;
    do {
        x = t;
        t = t->rn_p;
    } while (b <= t->rn_b && x != top);
    for (mp = &x->rn_mklist; (m = *mp); mp = &m->rm_mklist)
        if (m == saved_m) {
            *mp = m->rm_mklist;
            m->rm_mklist = D_0002F2F8;
            D_0002F2F8 = m;
            break;
        }
    if (m == 0) {
        if (tt->rn_flags & RNF_NORMAL)
            return 0;
    }
on1:
    if (tt->rn_flags & RNF_ROOT)
        return 0;
    t = tt->rn_p;
    dupedkey = saved_tt->rn_dupedkey;
    if (dupedkey) {
        if (tt == saved_tt) {
            x = dupedkey;
            x->rn_p = t;
            if (t->rn_l == tt)
                t->rn_l = x;
            else
                t->rn_r = x;
        } else {
            for (x = p = saved_tt; p && p->rn_dupedkey != tt;)
                p = p->rn_dupedkey;
            if (p) {
                p->rn_dupedkey = tt->rn_dupedkey;
                if (tt->rn_dupedkey)
                    tt->rn_dupedkey->rn_p = p;
            }
        }
        t = tt + 1;
        if (t->rn_flags & RNF_ACTIVE) {
            *++x = *t;
            p = t->rn_p;
            if (p->rn_l == t)
                p->rn_l = x;
            else
                p->rn_r = x;
            x->rn_l->rn_p = x;
            x->rn_r->rn_p = x;
        }
        goto out;
    }
    if (t->rn_l == tt)
        x = t->rn_r;
    else
        x = t->rn_l;
    p = t->rn_p;
    if (p->rn_r == t)
        p->rn_r = x;
    else
        p->rn_l = x;
    x->rn_p = p;
    if (t->rn_mklist) {
        if (x->rn_b >= 0) {
            for (mp = &x->rn_mklist; (m = *mp);)
                mp = &m->rm_mklist;
            *mp = t->rn_mklist;
        } else {
            for (m = t->rn_mklist; m && x; x = x->rn_dupedkey)
                if (m == x->rn_mklist) {
                    struct radix_mask *mm = m->rm_mklist;
                    x->rn_mklist = 0;
                    if (--(m->rm_refs) < 0) {
                        m->rm_mklist = D_0002F2F8;
                        D_0002F2F8 = m;
                    }
                    m = mm;
                }
        }
    }
    x = tt + 1;
    if (t != x) {
        *t = *x;
        t->rn_l->rn_p = t;
        t->rn_r->rn_p = t;
        p = x->rn_p;
        if (p->rn_l == x)
            p->rn_l = t;
        else
            p->rn_r = t;
    }
out:
    tt->rn_flags &= ~RNF_ACTIVE;
    tt[1].rn_flags &= ~RNF_ACTIVE;
    return tt;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_0000AE9C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_0000A960);

INCLUDE_ASM("nonmatchings/pspnet_inet_api", func_0000AFE0);
#endif

s32 rn_walktree(struct radix_node_head *h, s32 (*f)(struct radix_node *, void *), void *w) {
    s32 error;
    struct radix_node *base, *next;
    struct radix_node *rn = h->rnh_treetop;

    while (rn->rn_b >= 0)
        rn = rn->rn_l;
    for (;;) {
        base = rn;
        while (rn->rn_p->rn_r == rn && (rn->rn_flags & RNF_ROOT) == 0)
            rn = rn->rn_p;
        for (rn = rn->rn_p->rn_r; rn->rn_b >= 0;)
            rn = rn->rn_l;
        next = rn;
        while ((rn = base) != NULL) {
            base = rn->rn_dupedkey;
            if (!(rn->rn_flags & RNF_ROOT) && (error = (*f)(rn, w)))
                return (error);
        }
        rn = next;
        if (rn->rn_flags & RNF_ROOT)
            return (0);
    }
}

struct radix_node *rn_search(void *v_arg, struct radix_node *head) {
    struct radix_node *x;
    char *v;

    for (x = head, v = v_arg; x->rn_b >= 0;) {
        if (x->rn_bmask & v[x->rn_off])
            x = x->rn_r;
        else
            x = x->rn_l;
    }
    return (x);
}

struct radix_node *rn_search_m(void *v_arg, struct radix_node *head, void *m_arg) {
    struct radix_node *x;
    char *v = v_arg, *m = m_arg;

    for (x = head; x->rn_b >= 0;) {
        if ((x->rn_bmask & m[x->rn_off]) && (x->rn_bmask & v[x->rn_off])) {
            x = x->rn_r;
        } else {
            x = x->rn_l;
        }
    }
    return x;
}

s32 rn_refines(void *m_arg, void *n_arg) {
    char *m = m_arg, *n = n_arg;
    char *lim, *lim2 = lim = n + *(u8 *)n;
    s32 longer = (*(u8 *)n++) - (s32)(*(u8 *)m++);
    s32 masks_are_equal = 1;

    if (longer > 0)
        lim -= longer;
    while (n < lim) {
        if (*n & ~(*m))
            return 0;
        if (*n++ != *m++)
            masks_are_equal = 0;
    }
    while (n < lim2)
        if (*n++)
            return 0;
    if (masks_are_equal && (longer < 0))
        for (lim2 = m - longer; m < lim2;)
            if (*m++)
                return 1;
    return (!masks_are_equal);
}

struct radix_node *rn_lookup(void *v_arg, void *m_arg, struct radix_node_head *head) {
    struct radix_node *x;
    char *netmask = NULL;

    if (m_arg) {
        if ((x = func_0000A61C(m_arg, 1, head->rnh_treetop->rn_off)) == NULL) {
            return NULL;
        }
        netmask = x->rn_key;
    }
    x = func_0000A144(v_arg, head);
    if (x && netmask) {
        while (x && x->rn_mask != netmask) {
            x = x->rn_dupedkey;
        }
    }
    return x;
}

struct radix_node *rn_newpair(void *v, s32 b, struct radix_node nodes[2]) {
    struct radix_node *tt = nodes, *t = tt + 1;
    t->rn_b = b;
    t->rn_bmask = 0x80 >> (b & 7);
    t->rn_l = tt;
    t->rn_off = b >> 3;
    tt->rn_b = -1;
    tt->rn_key = v;
    tt->rn_p = t;
    tt->rn_flags = t->rn_flags = RNF_ACTIVE;
    return t;
}

#if FW_VERSION < 201
s32 rn_inithead(void **head, s32 off) {
    struct radix_node_head *rnh;
    struct radix_node *t, *tt, *ttt;

    if (*head)
        return 1;
    rnh = sceNetMallocInternal(sizeof(*rnh));
    if (rnh == 0)
        return 0;
    func_0002C94C(rnh, 0, sizeof(*rnh));
    *head = rnh;
    /* inlined rn_newpair(rn_zeros, off, rnh->rnh_nodes) */
    {
        void *v = rn_zeros;
        s32 b = off;
        struct radix_node *nodes = rnh->rnh_nodes;
        struct radix_node *ntt = nodes, *nt = ntt + 1;
        nt->rn_b = b;
        nt->rn_bmask = 0x80 >> (b & 7);
        nt->rn_l = ntt;
        nt->rn_off = b >> 3;
        ntt->rn_b = -1;
        ntt->rn_key = v;
        ntt->rn_p = nt;
        ntt->rn_flags = nt->rn_flags = RNF_ACTIVE;
        t = nt;
    }
    ttt = rnh->rnh_nodes + 2;
    t->rn_r = ttt;
    t->rn_p = t;
    tt = t->rn_l;
    tt->rn_flags = t->rn_flags = RNF_ROOT | RNF_ACTIVE;
    tt->rn_b = -1 - off;
    *ttt = *tt;
    ttt->rn_key = rn_ones;
    rnh->rnh_addaddr = func_0000A804;
    rnh->rnh_deladdr = func_0000AE9C;
    rnh->rnh_matchaddr = func_0000A144;
    rnh->rnh_lookup = rn_lookup;
    rnh->rnh_walktree = rn_walktree;
    rnh->rnh_treetop = t;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_inet_api", rn_inithead);
#endif

#if FW_VERSION < 201
void rn_init(void) {
    char *cp, *cplim;
    struct domain *dom;

    max_keylen = 0;
    for (dom = domains; dom; dom = dom->dom_next)
        if (dom->dom_maxrtkey > max_keylen)
            max_keylen = dom->dom_maxrtkey;
    D_0002F2F8 = 0;
    D_0002EB74 = 0;
    mask_rnhead = 0;
    if (max_keylen == 0)
        return;
    rn_zeros = sceNetMallocInternal(3 * max_keylen);
    bzero(rn_zeros, 3 * max_keylen);
    rn_ones = cp = rn_zeros + max_keylen;
    addmask_key = cplim = rn_ones + max_keylen;
    while (cp < cplim)
        *cp++ = -1;
    rn_inithead((void **)&mask_rnhead, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void rn_init(void) {
    char *cp, *cplim;
    struct domain *dom;

    D_0002CCFC = 0;
    for (dom = domains; dom; dom = dom->dom_next)
        if (dom->dom_maxrtkey > D_0002CCFC)
            D_0002CCFC = dom->dom_maxrtkey;
    D_0002CCF8 = 0;
    D_0002C574 = 0;
    D_0002CCF4 = 0;
    if (D_0002CCFC == 0)
        return;
    D_0002C57C_v201 = sceNetMallocInternal(3 * D_0002CCFC);
    bzero(D_0002C57C_v201, 3 * D_0002CCFC);
    rn_ones = cp = D_0002C57C_v201 + D_0002CCFC;
    D_0002C578 = cplim = rn_ones + D_0002CCFC;
    while (cp < cplim)
        *cp++ = -1;
    rn_inithead((void **)&D_0002CCF4, 0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 351
INCLUDE_ASM("nonmatchings/pspnet_inet_api", rn_init);
#endif

#if FW_VERSION >= 351
void rn_init(void) {
    s32 temp_a1;
    s32 var_a0;
    s8 *var_a1;
    struct domain *var_v1;
    void *temp_a2;
    void *temp_v0;

    var_v1 = domains;
    D_0002CCAC = 0;
    if (var_v1 != NULL) {
        var_a0 = 0;
        do {
            temp_a1 = var_v1->dom_maxrtkey;
            var_v1 = var_v1->dom_next;
            var_a0 = __builtin_allegrex_max(var_a0, temp_a1);
        } while (var_v1 != NULL);
        D_0002CCAC = var_a0;
    }
    D_0002CCA8 = 0;
    D_0002C524 = 0;
    D_0002CCA4 = NULL;
    if (D_0002CCAC == 0) {

    } else {
        temp_v0 = sceNetMallocInternal(D_0002CCAC * 3);
        D_0002C52C = temp_v0;
        sceNetBzero(temp_v0, D_0002CCAC * 3);
        var_a1 = D_0002C52C + D_0002CCAC;
        temp_a2 = var_a1 + D_0002CCAC;
        D_0002C530 = var_a1;
        D_0002C528 = temp_a2;
        if ((u32) var_a1 < (u32) temp_a2) {
            do {
                *var_a1 = -1;
                var_a1 += 1;
            } while ((u32) var_a1 < (u32) temp_a2);
        }
        rn_inithead(&D_0002CCA4, 0);
    }
}
#endif

#if FW_VERSION == 351
/* Warning: struct radix_mask is not defined (only forward-declared) */
#endif

#if FW_VERSION == 271
void rn_init(void) {
    s32 temp_a1;
    s32 var_a0;
    s8 *temp_a2;
    s8 *var_a1;
    struct domain *var_v1;
    void *temp_v0;

    var_v1 = domains;
    D_0002CCFC = 0;
    if (var_v1 != NULL) {
        var_a0 = 0;
        do {
            temp_a1 = var_v1->dom_maxrtkey;
            var_v1 = var_v1->dom_next;
            var_a0 = __builtin_allegrex_max(var_a0, temp_a1);
        } while (var_v1 != NULL);
        D_0002CCFC = var_a0;
    }
    D_0002CCF8 = 0;
    D_0002C574 = 0;
    D_0002CCF4 = NULL;
    if (D_0002CCFC == 0) {

    } else {
        temp_v0 = sceNetMallocInternal(D_0002CCFC * 3);
        D_0002C60C = temp_v0;
        sceNetBzero(temp_v0, D_0002CCFC * 3);
        var_a1 = D_0002C60C + D_0002CCFC;
        temp_a2 = var_a1 + D_0002CCFC;
        rn_ones = var_a1;
        D_0002C578 = temp_a2;
        if ((u32) var_a1 < (u32) temp_a2) {
            do {
                *var_a1 = -1;
                var_a1 += 1;
            } while ((u32) var_a1 < (u32) temp_a2);
        }
        rn_inithead((void **) &D_0002CCF4, 0);
    }
}

/* Warning: struct radix_mask is not defined (only forward-declared) */
#endif

#if FW_VERSION == 352
/* Warning: struct radix_mask is not defined (only forward-declared) */
#endif
