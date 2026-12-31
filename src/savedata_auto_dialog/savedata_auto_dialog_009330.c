/* cflags: -O2 -ffunction-sections */
/* cflags[100,102,103]: -O2 -ffunction-sections */
/* compiler[152]: 1.5.1 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION < 201
s32 func_00009330(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

s32 func_00012C78(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (((SuStat *)stat)->size == size) {
        return 1;
    }
    return -1;
}

extern const char *D_00020990;

extern "C" s32 func_00012CCC(void *arg0, const char *arg1, void *arg2) {
    char *p = 0;
    s32 n = 0;
    if (__builtin_expect(func_00009278(arg0, D_00020990, (void **)&p, &n) != 0, 0) || p == 0) {
        return 0x80083007;
    }
    for (s32 i = 0; i < 99; i++) {
        if (p[i * 32] == arg1[0] && sce_paf_private_strcmp(&p[i * 32], arg1) == 0) {
            sce_paf_private_memcpy(arg2, &p[i * 32], 32);
            return 0;
        }
    }
    return 0x8008300C;
}

s32 func_0000935C(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_000094B4(buf, D_000202BC, b);
}

void func_000093C0(const char *dir, char *out)
{
    s32 len = sce_paf_private_strlen(dir);

    if (dir[len - 1] != '/') {
        sce_paf_private_memcpy(out, dir, len);
        out[len] = '/';
        out[len + 1] = 0;
    } else {
        sce_paf_private_memcpy(out, dir, len);
        out[len] = 0;
    }
}

s32 func_00009448(const char *path) {
    s32 len = sce_paf_private_strlen(path);
    s32 n = 0;
    s32 i;

    for (i = 0; i < len; i++) {
        if (path[i] == '/') {
            n++;
        }
    }
    if (n >= 2) {
        return -1;
    }
    return 0;
}

s32 func_000094B4(const char *a, const char *b, char *out) {
    char buf[0x100];
    s32 nb = sce_paf_private_strlen(b);
    s32 n;

    func_000093C0(a, buf);
    n = sce_paf_private_strlen(buf);
    sce_paf_private_memcpy(out, buf, n);
    sce_paf_private_memcpy(out + n, b, nb);
    out[n + nb] = 0;
    return n + nb;
}

s32 func_00009548(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_00012FC0(void) {
    return 0x1330;
}

void func_00012FC8(s32 arg0, s32 arg1) {
    func_00008724((const char *)arg0, (const char *) &D_000202BC, (s32 *)arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_000202BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0001AF10);

s32 func_00012FEC(const char *name, s32 chunk) {
    char path[0xE0];
    SuRdr *p;
    s32 r;

    sce_paf_private_sprintf(path, D_0001AF08, D_0001AE90, name);
    r = func_00009330(path);
    if (r != 1) {
        return 0x80082009;
    }
#if FW_VERSION >= 150
    p = (SuRdr *) ((void *(*)(s32)) func_00007F74)(sizeof(SuRdr));
#else
    p = (SuRdr *) ((void *(*)(s32)) func_00007F74)(0x13C);
#endif
    if (p == NULL) {
        return 0x80084003;
    }
#if FW_VERSION >= 150
    sce_paf_private_memset((s32) p, 0, sizeof(SuRdr));
#else
    sce_paf_private_memset((s32) p, 0, 0x13C);
#endif
    sce_paf_private_sprintf(p->dir, D_0001AF10, name);
#if FW_VERSION >= 150
    sceIoGetstat(path, p->dirStat);
#endif
    p->chunk = chunk;
    r = func_000139D0(p, path);
    if (r < 0) {
        return 0x80082009;
    }
    p->unk11C = r;
    return (s32) p;
}

extern "C" s32 func_000130C8(SuRdr *p, void *buf) {
    SuRdr save;
    char dir[0xE0];
    char path[0x100];
    SceIoStat st;
    s32 fd;
    s32 n;
    s32 r;

    if (p == NULL) {
        return 0x80084002;
    }
    sce_paf_private_memcpy(&save, p, sizeof(save));
    sce_paf_private_sprintf(dir, D_0001AF08, D_0001AE90, p->dir);
    if (p->size == p->pos) {
        func_00013AD8(p, dir);
        sce_paf_private_sprintf(path, D_0001AF08, dir, p->file);
        r = sceIoGetstat(path, &st);
        if (r != 0) {
            goto restore;
        }
        p->size = (s32) st.st_size;
        p->pos = 0;
        p->unk120++;
    } else {
        sce_paf_private_sprintf(path, D_0001AF08, dir, p->file);
    }
    if (p->pos == 0) {
        sceIoGetstat(path, p->fileStat);
    }
    fd = sceIoOpen(path, 1, 0x124);
    if (fd < 0) {
        r = fd;
        goto restore;
    }
    sceIoLseek(fd, p->pos, 0);
    p->len = __builtin_allegrex_min(p->size - p->pos, p->chunk);
    n = sceIoRead(fd, buf, p->len);
    sceIoClose(fd);
    if (n != p->chunk) {
        p->len = n;
    }
    p->count++;
    return p->len;
restore:
    if (p != NULL) {
        sce_paf_private_memcpy(p, &save, sizeof(save));
    }
    return r;
}

s32 func_00013224(SuRdr *p, void *buf, s32 unused2, s32 unused3) {
    SuRdr save;
    char dir[0xE0];
    char path[0x100];
    s32 fd;
    s32 n;
    s32 r;

    if (p == NULL) {
        return 0x80084002;
    }
    sce_paf_private_memcpy(&save, p, sizeof(save));
    if (p->unk120 == 1 && p->pos == 0) {
        const char *base = "ms0:/PSP";
        if (func_00009330(base) != 1) {
            r = sceIoMkdir(base, 0x1FF);
            if (r != 0) {
                goto restore;
            }
        }
        base = D_0001AE90;
        if (func_00009330(base) != 1) {
            r = sceIoMkdir(base, 0x1FF);
            if (r != 0) {
                goto restore;
            }
        }
        if (func_00013C6C(base, "_COPY_", (s32) p->name2, 0x20) != 0) {
            r = 0x80082106;
            goto restore;
        }
        sce_paf_private_sprintf(dir, D_0001AF08, D_0001AE90, p->name2);
        sce_paf_private_sprintf(path, D_0001AF08, dir, p->file);
        r = sceIoMkdir(dir, 0x1FF);
        if (r != 0) {
            goto restore;
        }
    } else {
        sce_paf_private_sprintf(dir, D_0001AF08, D_0001AE90, p->name2);
        sce_paf_private_sprintf(path, D_0001AF08, dir, p->file);
    }
    r = func_00009330(path);
    if (r != 1) {
        fd = sceIoOpen(path, 0x202, 0x1FF);
        if (fd < 0) {
            r = fd;
            goto restore;
        }
    } else {
        fd = sceIoOpen(path, 0x102, 0x1FF);
        if (fd < 0) {
            r = fd;
            goto restore;
        }
        r = sceIoLseek(fd, 0, 2);
        if (r < 0) {
            sceIoClose(fd);
            goto restore;
        }
    }
    n = sceIoWrite(fd, buf, p->len);
    sceIoClose(fd);
    if (n != p->len) {
        p->len = n;
    }
    p->pos += p->len;
    if (p->size == p->pos) {
        sceIoChstat(path, p->fileStat, 0x7F);
    }
    p->count++;
    return n;
restore:
    if (p != NULL) {
        sce_paf_private_memcpy(p, &save, sizeof(save));
    }
    return r;
}

s32 func_0001345C(SuPair120 *arg0) {
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    SceIoStat st;
    const char *name;
    s32 renamed;
    s32 r;

    if (arg0 == NULL) {
        return 0x8008400D;
    }
    if (func_000138E8(arg0) != 0) {
        name = (const char *) arg0 + 0xC;
        renamed = 0;
        r = func_00014554((s32) name);
        if (r == 1) {
            func_00013C0C((s32) tmp, 0x20);
            sce_paf_private_sprintf(src, D_0001AF08, D_0001AE90, name);
            sce_paf_private_sprintf(dst, D_0001AF08, D_0001AE90, tmp);
            st.st_mode = 0x11FF;
            sceIoChstat(src, &st, 1);
            r = sceIoRename(src, dst);
            renamed = 1;
            if (r != 0) {
                goto out;
            }
        }
        sce_paf_private_sprintf(src, D_0001AF08, D_0001AE90, (const char *) arg0 + 0xEC);
        sce_paf_private_sprintf(dst, D_0001AF08, D_0001AE90, name);
        r = sceIoRename(src, dst);
        if (r != 0) {
            goto out;
        }
        if (renamed) {
            r = func_00013D80((s32) tmp);
            if (r != 0) {
                goto out;
            }
        }
        sceIoChstat(dst, ((SuRdr *) arg0)->dirStat, 0x7F);
    }
    r = 0;
out:
    if (arg0 != NULL) {
        func_00007FCC((s32) arg0);
    }
    return r;
}

s32 func_000044D4(void *p) {
    char path[0xE0];
    if (p == 0) {
        return 0x80084002;
    }
    sce_paf_private_sprintf(path, D_0001AF08, D_0001AE90, (const char *) ((u8 *) p + 0xEC));
    return (func_00009330(path) == 1);
}

s32 func_000135D4(SuRdr *p) {
    char dir[0xE0];
    char path[0x100];
    const char *name;
    s32 r;

    if (p == NULL) {
        return 0x80084002;
    }
    if (p->count & 1) {
        name = p->name2;
    } else {
        name = p->dir;
    }
    if (p->unk120 == 1 && p->pos == 0 && (p->count & 1)) {
    } else {
        if (p->count & 1) {
            sce_paf_private_sprintf(dir, D_0001AF08, D_0001AE90, name);
            r = func_00009330(dir);
            if (r != 1) {
                return -2;
            }
            return 1;
        }
    }
    if (p->count & 1) {
        if (p->unk120 == 1 && p->pos > 0) {
            sce_paf_private_sprintf(path, D_00020400, D_0001AE90, p->name2, p->file);
            r = func_00012C78(path, p->pos);
            if (r != 1) {
                return 0;
            }
        }
    } else {
        if (p->unk120 == 0 || p->pos == 0) {
            return 1;
        }
        sce_paf_private_sprintf(path, D_00020400, D_0001AE90, p->dir, p->file);
        r = func_00009330(path);
        if (r != 1) {
            return 0;
        }
    }
    return 1;
}

s32 func_000138E8(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_0001391C(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        if (arg2 != NULL) {
            *arg2 = arg0->unk138;
        }
        if (arg1 != NULL) {
            *arg1 = arg0->unk134;
        }
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00013954(void *o, char *buf, s32 size) {
    char *s;
    s32 n;
    if (__builtin_expect(o == 0, 0)) {
        return 0x8008400D;
    }
    if (__builtin_expect(size >= 0x20, 1)) {
        s = (char *) o + 0xEC;
        n = sce_paf_private_strlen(s);
        sce_paf_private_memcpy(buf, s, n);
        buf[n] = 0;
        return 0;
    }
    return 0x8008400D;
}

s32 func_000139D0(SuRdr *p, const char *dir) {
    char path[0x100];
    u8 de[0x160];
    s32 fd;
    s32 r;
    s32 n;
    s32 blocks;
    s32 size;

    n = 0;
    blocks = 0;
    sce_paf_private_memset((s32) de, 0, 0x160);
    fd = sceIoDopen(dir);
    if (fd < 0) {
        return fd;
    }
    while ((r = sceIoDread(fd, de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        func_000094B4(dir, (const char *) (de + 0x58), path);
        if ((*(s32 *) de & 0x2000) == 0) {
            continue;
        }
        n++;
        size = *(s32 *) (de + 8);
        if (size <= 0) {
            continue;
        }
        do {
            size -= p->chunk;
            blocks++;
        } while (size > 0);
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    p->unk134 = blocks * 2;
    return n;
}

s32 func_00013AD8(SuRdr *p, const char *dir) {
    char path[0x100];
    u8 de[0x160];
    s32 fd;
    s32 r;
    s32 n;

    n = 0;
    sce_paf_private_memset((s32) de, 0, 0x160);
    fd = sceIoDopen(dir);
    if (fd < 0) {
        return fd;
    }
    while ((r = sceIoDread(fd, de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        func_000094B4(dir, (const char *) (de + 0x58), path);
        if ((*(s32 *) de & 0x2000) == 0) {
            continue;
        }
        if (n < p->unk120) {
            n++;
            continue;
        }
        sce_paf_private_sprintf(p->file, D_0001AF10, de + 0x58);
        break;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020400);

s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

s32 func_00013C6C(const char *dir, const char *tag, char *out, s32 b) {
    u32 t[2];
    char path[0xE0];

    do {
        while (sceKernelGetSystemTime(t) != 0) {
        }
        sce_paf_private_sprintf(out, "%s%010d%010d", tag, t[1], t[0]);
        sce_paf_private_sprintf(path, D_0001AF08, dir, out);
    } while (func_00009330(path) == 1);
    return 0;
}

s32 func_00004AD0(const char *a, const char *b) {
    char path[0x100];
    u8 st[0x60];

    if (__builtin_expect(a == 0 || b == 0, 0)) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, D_00020400, D_0001AE90, a, b);
    *(s32 *) st = 0x1FF;
    sceIoChstat(path, st, 1);
    return sceIoRemove(path);
}

s32 func_00013D80(const char *name) {
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
#if FW_VERSION >= 150
    SceIoStat st;
#endif
    s32 r;

    sce_paf_private_sprintf(src, D_0001AF08, D_0001AE90, name);
    r = 0x80082106;
    if (__builtin_expect(func_00013C6C(D_0001AE90, "_DELETE_", (s32) tmp, 0x20) == 0, 1)) {
        sce_paf_private_sprintf(dst, D_0001AF08, D_0001AE90, tmp);
#if FW_VERSION >= 150
        st.st_mode = 0x11FF;
        sceIoChstat(src, &st, 1);
#endif
        r = sceIoRename(src, dst);
        if (r == 0) {
            r = func_00013E4C(dst, 0);
        }
    }
    return r;
}

s32 func_00013E4C(const char *path, s32 depth) {
    char sub[0x100];
    SceIoDirent ent;
    s32 dfd;
    s32 r;

    sce_paf_private_memset(sub, 0, 0xF3);
    sce_paf_private_memset(&ent, 0, sizeof(ent));
    if (__builtin_expect(depth >= 3, 0)) {
        return 0x8008300A;
    }
    dfd = sceIoDopen(path);
    if (dfd < 0) {
        return dfd;
    }
    while ((r = sceIoDread(dfd, &ent)) != 0) {
        if (r < 0) {
fail:
            sceIoDclose(dfd);
            return r;
        }
        if ((u32) (sce_paf_private_strlen(path) + sce_paf_private_strlen(ent.d_name) + 1) >= 0xF4) {
            return 0x8008300A;
        }
        sce_paf_private_sprintf(sub, D_0001AF08, path, ent.d_name);
        if (ent.d_stat.st_mode & 0x1000) {
            if (sce_paf_private_strncmp(ent.d_name, ".", 2) != 0 &&
                sce_paf_private_strncmp(ent.d_name, "..", 3) != 0) {
                r = func_00013E4C(sub, depth + 1);
                if (r != 0) {
                    goto fail;
                }
            }
        }
        if (ent.d_stat.st_mode & 0x2000) {
            SceIoStat st;
            sce_paf_private_memset(&st, 0, sizeof(st));
            st.st_mode = 0x1FF;
            sceIoChstat(sub, &st, 1);
            r = sceIoRemove(sub);
            if (r != 0) {
                goto fail;
            }
        }
    }
    r = sceIoDclose(dfd);
    if (r < 0) {
        return r;
    }
    SceIoStat st;
    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0x11FF;
    sceIoChstat(path, &st, 1);
    r = sceIoRmdir(path);
    return r < 0 ? r : 0;
}

/* rename a save data directory and stamp the new one with the current time */
extern "C" s32 func_00004E48(const char *oldName, const char *newName) {
    char src[0xE0];
    char dst[0xE0];
    SceIoStat st;
    ScePspDateTime now;
    s32 r;

    sce_paf_private_sprintf(src, D_0001AF08, D_0001AE90, oldName);
    sce_paf_private_sprintf(dst, D_0001AF08, D_0001AE90, newName);
    st.st_mode = 0x11FF;
    sceIoChstat(src, &st, 1);
    r = sceIoRename(src, dst);
    if (r != 0) {
        return r;
    }
    if (sceRtcGetCurrentClockLocalTime(&now) == 0) {
        sce_paf_private_memcpy(&st.st_mtime, &now, sizeof(now));
        sceIoChstat(dst, &st, 0x20);
    }
    return 0;
}

s32 func_0001409C(const char *name) {
    if (name[0] == '.') {
        return 0;
    }
    if (sce_paf_private_memcmp("__SCE", name, 6) == 0) {
        return 0;
    }
    if (name[0] == '_') {
        return 2;
    }
    return func_00009548(name, 0x20) != -1;
}

s32 func_00014104(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00020530, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00014148(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00020530, 1, 0);
    if (fd < 0) {
        return fd;
    }
    v = 0;
    if (sceIoIoctl(fd, 0x2125009, 0, 0, &v, 4) != 0) {
        return fd;
    }
    sceIoClose(fd);
    return v;
}

s32 func_000141C8(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00020530, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}

s32 func_00014224(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00020530, 1, 0);
    if (fd < 0) {
        return fd;
    }
    v = 0;
    if (sceIoIoctl(fd, 0x2125008, 0, 0, &v, 4) != 0) {
        return fd;
    }
    sceIoClose(fd);
    return v == 0;
}

extern "C" s32 func_000142A8(s32 (*isCanceled)(s32), s32 job) {
    SceIoDirent ent;
    s32 fd;
    s32 r;
    s32 n;

    sce_paf_private_memset((s32) &ent, 0, sizeof(ent));
    r = func_00009330(D_0001AE90);
    if (r != 1) {
        return r;
    }
    fd = sceIoDopen(D_0001AE90);
    if (fd < 0) {
        return fd;
    }
    n = 0;
    while ((r = sceIoDread(fd, &ent)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        if ((ent.d_stat.st_mode & 0xF000) == 0x1000) {
            n += func_0001409C(ent.d_name) > 0;
        }
        if (isCanceled != 0 && isCanceled(job) != 0) {
            sceIoDclose(fd);
            return 0x80084004;
        }
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return n;
}

/* names and modification times of up to `max` save data directories, starting with number `first` */
extern "C" s32 func_0000528C(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job) {
    SceIoDirent ent;
    s32 fd;
    s32 r;
    s32 idx;
    s32 count;

    sce_paf_private_memset(&ent, 0, sizeof(ent));
    fd = sceIoDopen(D_0001AE90);
    if (fd < 0) {
        return fd;
    }
    idx = 0;
    count = 0;
    while ((r = sceIoDread(fd, &ent)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        if ((ent.d_stat.st_mode & 0xF000) == 0x1000) {
            if (func_0001409C(ent.d_name) > 0) {
                if (idx < first) {
                    idx++;
                    continue;
                }
                idx++;
                if (count > max - 1) {
                    break;
                }
                sce_paf_private_memcpy(out[count].name, ent.d_name, 0x20);
                sce_paf_private_memcpy(out[count].mtime, &ent.d_stat.st_mtime, 0x10);
                count++;
            }
        }
        if (isCanceled != 0 && isCanceled(job) != 0) {
            sceIoDclose(fd);
            return 0x80084004;
        }
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return count;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0000541C(s32 arg0) {
    return (-(func_0001409C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}
#endif

#if FW_VERSION == 150
s32 func_0001451C(s32 arg0) {
    return (-(func_0001409C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020530);

s32 func_00014554(const char *pDirName) {
    char path[0xE0];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x5F6, "sceSdIsExistDir", D_00020558);
    }
    sce_paf_private_sprintf(path, D_0001AF08, D_0001AE90, pDirName);
    if (func_00009330(path) != 1 || func_0001409C((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_009330", D_0002056C);

s32 func_000145F4(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x60F, "sceSdIsExistFile", D_00020558);
    }
    if (pFileName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x610, "sceSdIsExistFile", "pFileName != NULL");
    }
    sce_paf_private_sprintf(path, D_00020400, D_0001AE90, pDirName, pFileName);
    if (func_00009330(path) != 1) {
        if (func_00014A00((const u8 *) pFileName) < 0) {
            return -1;
        }
        return 0;
    }
    return 1;
}

s32 func_000146CC(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, D_00020400, D_0001AE90, arg0, "PARAM.SFO");
    return func_00009330(path) == 1;
}
#endif
