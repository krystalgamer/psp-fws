/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[152]: 1.5.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 152
s32 func_000189DC(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000189DC(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}
#endif

#if FW_VERSION < 250
s32 func_00011FF4(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (((SuStat *)stat)->size == size) {
        return 1;
    }
    return -1;
}

extern const char *D_00020544;

extern "C" s32 func_00012048(void *arg0, const char *arg1, void *arg2) {
    char *p = 0;
    s32 n = 0;
    if (unlikely(func_00018924(arg0, D_00020544, (void **)&p, &n) != 0) || p == 0) {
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
#endif

#if FW_VERSION == 102
extern const char D_0002090C[];
#endif

#if FW_VERSION < 250
s32 func_00018A08(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
#if FW_VERSION == 102
    sce_paf_private_sprintf(buf, D_0002090C, a);
#else
    sce_paf_private_sprintf(buf, "%s/", a);
#endif
    return func_00018B60(buf, D_0001FDAC, (char *) b);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FDAC);
#endif

#if FW_VERSION < 250
void func_00018A6C(const char *dir, char *out)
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

s32 func_00018AF4(const char *path) {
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

s32 func_00018B60(const char *a, const char *b, char *out) {
    char buf[0x100];
    s32 nb = sce_paf_private_strlen(b);
    s32 n;

    func_00018A6C(a, buf);
    n = sce_paf_private_strlen(buf);
    sce_paf_private_memcpy(out, buf, n);
    sce_paf_private_memcpy(out + n, b, nb);
    out[n + nb] = 0;
    return n + nb;
}

s32 func_00018BF4(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_0001233C(void) {
    return 0x1330;
}

void func_00012344(s32 arg0, s32 arg1) {
    func_00017DD0((const char *)arg0, (const char *) &D_0001FDAC, (s32 *)arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FDAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025458);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025464);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002546C);

s32 func_00012368(const char *name, s32 chunk) {
    char path[0xE0];
    SuRdr *p;
    s32 r;

    sce_paf_private_sprintf(path, D_00025464, D_00025458, name);
    r = func_000189DC(path);
    if (r != 1) {
        return 0x80082009;
    }
    p = (SuRdr *) func_00017620(sizeof(SuRdr));
    if (p == NULL) {
        return 0x80084003;
    }
    sce_paf_private_memset((s32) p, 0, sizeof(SuRdr));
    sce_paf_private_sprintf(p->dir, D_0002546C, name);
    sceIoGetstat(path, (SceIoStat *)p->dirStat);
    p->chunk = chunk;
    r = func_00012D4C(p, path);
    if (r < 0) {
        return 0x80082009;
    }
    p->unk11C = r;
    return (s32) p;
}

#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014100);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00014100(SuRdr *p, void *buf) {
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
    sce_paf_private_sprintf(dir, D_00025464, D_00025458, p->dir);
    if (p->size == p->pos) {
        func_00012E54(p, dir);
        sce_paf_private_sprintf(path, D_00025464, dir, p->file);
        r = sceIoGetstat(path, &st);
        if (r != 0) {
            goto restore;
        }
        p->size = (s32) st.st_size;
        p->pos = 0;
        p->unk120++;
    } else {
        sce_paf_private_sprintf(path, D_00025464, dir, p->file);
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_000142B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000142B8(SuRdr *p, void *buf, s32 unused2, s32 unused3) {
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
        if (func_000189DC(base) != 1) {
            r = sceIoMkdir(base, 0x1FF);
            if (r != 0) {
                goto restore;
            }
        }
        base = D_00025458;
        if (func_000189DC(base) != 1) {
            r = sceIoMkdir(base, 0x1FF);
            if (r != 0) {
                goto restore;
            }
        }
        if (func_00012FE8(base, "_COPY_", (s32) p->name2, 0x20) != 0) {
            r = 0x80082106;
            goto restore;
        }
        sce_paf_private_sprintf(dir, D_00025464, D_00025458, p->name2);
        sce_paf_private_sprintf(path, D_00025464, dir, p->file);
        r = sceIoMkdir(dir, 0x1FF);
        if (r != 0) {
            goto restore;
        }
    } else {
        sce_paf_private_sprintf(dir, D_00025464, D_00025458, p->name2);
        sce_paf_private_sprintf(path, D_00025464, dir, p->file);
    }
    r = func_000189DC(path);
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_0189DC", func_00014540);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00014540(SuRdr *arg0) {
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
    if (func_00012C64(arg0) != 0) {
        name = arg0->dir;
        renamed = 0;
        r = func_000138D0((s32) name);
        if (r == 1) {
            func_00012F88((s32) tmp, 0x20);
            sce_paf_private_sprintf(src, D_00025464, D_00025458, name);
            sce_paf_private_sprintf(dst, D_00025464, D_00025458, tmp);
            st.st_mode = 0x11FF;
            sceIoChstat(src, &st, 1);
            r = sceIoRename(src, dst);
            renamed = 1;
            if (r != 0) {
                goto out;
            }
        }
        sce_paf_private_sprintf(src, D_00025464, D_00025458, arg0->name2);
        sce_paf_private_sprintf(dst, D_00025464, D_00025458, name);
        r = sceIoRename(src, dst);
        if (r != 0) {
            goto out;
        }
        if (renamed) {
            r = func_000130FC((s32) tmp);
            if (r != 0) {
                goto out;
            }
        }
        sceIoChstat(dst, arg0->dirStat, 0x7F);
    }
    r = 0;
out:
    if (arg0 != NULL) {
        func_00017678((s32) arg0);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250

extern "C" s32 func_000146E0(SuRdr *p) {
    char path[0xE0];
    if (p == 0) {
        return 0x80084002;
    }
    sce_paf_private_sprintf(path, D_00025464, D_00025458, p->name2);
    return (func_000189DC(path) == 1);
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00014738(SuRdr *p) {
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
            sce_paf_private_sprintf(dir, D_00025464, D_00025458, name);
            r = func_000189DC(dir);
            if (r != 1) {
                return -2;
            }
            return 1;
        }
    }
    if (p->count & 1) {
        if (p->unk120 == 1 && p->pos > 0) {
            sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, p->name2, p->file);
            r = func_00011FF4(path, p->pos);
            if (r != 1) {
                return 0;
            }
        }
    } else {
        if (p->unk120 == 0 || p->pos == 0) {
            return 1;
        }
        sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, p->dir, p->file);
        r = func_000189DC(path);
        if (r != 1) {
            return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_00014738(SuRdr *p) {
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
            sce_paf_private_sprintf(dir, D_00025464, D_00025458, name);
            r = func_000189DC(dir);
            if (r != 1) {
                return -2;
            }
            return 1;
        }
    }
    if (p->count & 1) {
        if (p->unk120 == 1 && p->pos > 0) {
            sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, p->name2, p->file);
            r = func_00011FF4(path, p->pos);
            if (r != 1) {
                return 0;
            }
        }
    } else {
        if (p->unk120 == 0 || p->pos == 0) {
            return 1;
        }
        sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, p->dir, p->file);
        r = func_000189DC(path);
        if (r != 1) {
            return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00012C64(SuRdr *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->size != p->pos) {
        ret = 0;
    }
    return ret;
}

s32 func_00012C98(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

s32 func_00012CD0(SuRdr *o, char *buf, s32 size) {
    char *s;
    s32 n;
    if (o == 0) {
        return 0x8008400D;
    }
    if (likely(size >= 0x20)) {
        s = o->name2;
        n = sce_paf_private_strlen(s);
        sce_paf_private_memcpy(buf, s, n);
        buf[n] = 0;
        return 0;
    }
    return 0x8008400D;
}

s32 func_00012D4C(SuRdr *p, const char *dir) {
    char path[0x100];
    SceIoDirent de;
    s32 fd;
    s32 r;
    s32 n;
    s32 blocks;
    s32 size;

    n = 0;
    blocks = 0;
    sce_paf_private_memset((s32) &de, 0, sizeof(de));
    fd = sceIoDopen(dir);
    if (fd < 0) {
        return fd;
    }
    while ((r = sceIoDread(fd, &de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        func_00018B60(dir, de.d_name, path);
        if ((de.d_stat.st_mode & 0x2000) == 0) {
            continue;
        }
        n++;
        size = (s32) de.d_stat.st_size;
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

s32 func_00012E54(SuRdr *p, const char *dir) {
    char path[0x100];
    SceIoDirent de;
    s32 fd;
    s32 r;
    s32 n;

    n = 0;
    sce_paf_private_memset((s32) &de, 0, sizeof(de));
    fd = sceIoDopen(dir);
    if (fd < 0) {
        return fd;
    }
    while ((r = sceIoDread(fd, &de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        func_00018B60(dir, de.d_name, path);
        if ((de.d_stat.st_mode & 0x2000) == 0) {
            continue;
        }
        if (n < p->unk120) {
            n++;
            continue;
        }
        sce_paf_private_sprintf(p->file, D_0002546C, de.d_name);
        break;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0001FEF0);

s32 func_00012F58(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_NEW_", a, b);
}

s32 func_00012F88(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OLD_", a, b);
}

s32 func_00012FB8(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OWRITE_", a, b);
}

s32 func_00012FE8(const char *dir, const char *tag, char *out, s32 b) {
    u32 t[2];
    char path[0xE0];

    do {
        while (sceKernelGetSystemTime(t) != 0) {
        }
        sce_paf_private_sprintf(out, "%s%010d%010d", tag, t[1], t[0]);
        sce_paf_private_sprintf(path, D_00025464, dir, out);
    } while (func_000189DC(path) == 1);
    return 0;
}

extern "C" s32 sceIoChstat(const char *path, void *st, s32 bits);

extern "C" s32 func_00014CDC(const char *a, const char *b) {
    char path[0x100];
    u8 st[0x60];

    if (unlikely(a == 0 || b == 0)) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, a, b);
    *(s32 *) st = 0x1FF;
    sceIoChstat(path, st, 1);
    return sceIoRemove(path);
}

extern "C" s32 func_00014E38(const char *path, s32 depth);

extern "C" s32 func_000130FC(const char *name) {
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    SceIoStat st;
    s32 r;

    sce_paf_private_sprintf(src, D_00025464, D_00025458, name);
    r = 0x80082106;
    if (likely(func_00012FE8(D_00025458, "_DELETE_", (s32) tmp, 0x20) == 0)) {
        sce_paf_private_sprintf(dst, D_00025464, D_00025458, tmp);
        st.st_mode = 0x11FF;
        sceIoChstat(src, &st, 1);
        r = sceIoRename(src, dst);
        if (r == 0) {
            r = func_00014E38(dst, 0);
        }
    }
    return r;
}

extern "C" s32 func_00014E38(const char *path, s32 depth) {
    char sub[0x100];
    SceIoDirent ent;
    s32 dfd;
    s32 r;

    sce_paf_private_memset(sub, 0, 0xF3);
    sce_paf_private_memset(&ent, 0, sizeof(ent));
    if (unlikely(depth >= 3)) {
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
        sce_paf_private_sprintf(sub, D_00025464, path, ent.d_name);
        if (ent.d_stat.st_mode & 0x1000) {
            if (sce_paf_private_strncmp(ent.d_name, ".", 2) != 0 &&
                sce_paf_private_strncmp(ent.d_name, "..", 3) != 0) {
                r = func_00014E38(sub, depth + 1);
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

extern "C" s32 sceRtcGetCurrentClockLocalTime(ScePspDateTime *t);

/* rename a save data directory and stamp the new one with the current time */
extern "C" s32 func_00015054(const char *oldName, const char *newName) {
    char src[0xE0];
    char dst[0xE0];
    SceIoStat st;
    ScePspDateTime now;
    s32 r;

    sce_paf_private_sprintf(src, D_00025464, D_00025458, oldName);
    sce_paf_private_sprintf(dst, D_00025464, D_00025458, newName);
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

s32 func_00018E3C(const char *name) {
    if (name[0] == '.') {
        return 0;
    }
    if (sce_paf_private_memcmp("__SCE", name, 6) == 0) {
        return 0;
    }
    if (name[0] == '_') {
        return 2;
    }
    return func_00018BF4(name, 0x20) != -1;
}

s32 func_00013480(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00025498, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00018EE8(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00025498, 1, 0);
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

s32 func_00018F68(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00025498, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}

s32 func_00018FC4(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00025498, 1, 0);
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

extern "C" s32 func_00019048(s32 (*isCanceled)(s32), s32 job) {
    SceIoDirent ent;
    s32 fd;
    s32 r;
    s32 n;

    sce_paf_private_memset((s32) &ent, 0, sizeof(ent));
    r = func_000189DC(D_00025458);
    if (r != 1) {
        return r;
    }
    fd = sceIoDopen(D_00025458);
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
            n += func_00018E3C(ent.d_name) > 0;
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
extern "C" s32 func_00015498(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job) {
    SceIoDirent ent;
    s32 fd;
    s32 r;
    s32 idx;
    s32 count;

    sce_paf_private_memset(&ent, 0, sizeof(ent));
    fd = sceIoDopen(D_00025458);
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
            if (func_00018E3C(ent.d_name) > 0) {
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
extern "C" s32 func_00015628(s32 arg0) {
    return (-(func_00018E3C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}
#endif

#if FW_VERSION == 150
s32 func_00013898(s32 arg0) {
    return (-(func_00018E3C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_00025498);

s32 func_000138D0(const char *pDirName) {
    char path[0xE0];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x5F6, "sceSdIsExistDir", D_000254C4);
    }
    sce_paf_private_sprintf(path, D_00025464, D_00025458, pDirName);
    if (func_000189DC(path) != 1 || func_00018E3C((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002005C);
#endif

#if FW_VERSION == 152
extern "C" s32 func_00013970(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x60F, "sceSdIsExistFile", D_000254C4);
    }
    if (pFileName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x610, "sceSdIsExistFile", "pFileName != NULL");
    }
    sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, pDirName, pFileName);
    if (func_000189DC(path) != 1) {
        if (func_00013D7C((const u8 *) pFileName) < 0) {
            return -1;
        }
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION == 150
s32 func_00013970(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x60F, "sceSdIsExistFile", D_000254C4);
    }
    if (pFileName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x610, "sceSdIsExistFile", "pFileName != NULL");
    }
    sce_paf_private_sprintf(path, (const char *) &D_0001FEF0, D_00025458, pDirName, pFileName);
    if (func_000189DC(path) != 1) {
        if (((s32 (*)(const char *)) func_00013D7C)(pFileName) < 0) return -1;
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00013A48(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, (const char *) &D_0001FEF0, D_00025458, arg0, "PARAM.SFO");
    return func_000189DC(path) == 1;
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_0189DC", D_0002090C);
#endif
