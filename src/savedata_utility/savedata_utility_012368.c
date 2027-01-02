/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025458);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025464);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_0002546C);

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
    p->chunk = chunk;
    r = func_00012D4C(p, path);
    if (r < 0) {
        return 0x80082009;
    }
    p->unk11C = r;
    return (s32) p;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00012E7C(SuRdr *p, void *buf) {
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

extern "C" s32 func_00013018(SuRdr *p, void *buf, s32 unused2, s32 unused3) {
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
    p->count++;
    return n;
restore:
    if (p != NULL) {
        sce_paf_private_memcpy(p, &save, sizeof(save));
    }
    return r;
}

s32 func_000127D8(SuRdr *arg0) {
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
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
    }
    r = 0;
out:
    if (arg0 != NULL) {
        func_00017678((s32) arg0);
    }
    return r;
}

extern "C" s32 func_000133F8(SuRdr *p) {
    char path[0xE0];
    if (p == 0) {
        return 0x80084002;
    }
    sce_paf_private_sprintf(path, D_00025464, D_00025458, p->name2);
    return (func_000189DC(path) == 1);
}

extern "C" s32 func_00013450(SuRdr *p) {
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

#if FW_VERSION < 250
struct IoStat12444 {
    s32 st_mode;
    u32 st_attr;
    s64 st_size;
    u8 pad[0x50];
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00012444(SuRdr *p, void *buf) {
    char dir[0xE0];
    char path[0x100];
    IoStat12444 st;
    s32 fd;
    s32 n;
    s32 r;

    sce_paf_private_sprintf(dir, D_00025464, D_00025458, p->dir);
    if (p->size == p->pos) {
        func_00012E54(p, dir);
        sce_paf_private_sprintf(path, D_00025464, dir, p->file);
        r = sceIoGetstat(path, &st);
        if (r != 0) {
            return r;
        }
        p->size = (s32)st.st_size;
        p->pos = 0;
        p->unk120++;
    } else {
        sce_paf_private_sprintf(path, D_00025464, dir, p->file);
    }
    fd = sceIoOpen(path, 1, 0x124);
    if (fd < 0) {
        return fd;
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
}

s32 func_000125A0(SuRdr *p, void *buf, s32 unused2, s32 unused3) {
    char dir[0xE0];
    char path[0x100];
    s32 fd;
    s32 n;
    s32 r;

    if (p->unk120 == 1 && p->pos == 0) {
        if (func_000189DC("ms0:/PSP") != 1) {
            r = sceIoMkdir("ms0:/PSP", 0x1FF);
            if (r != 0) {
                return r;
            }
        }
        r = func_000189DC(D_00025458);
        if (r != 1) {
            r = sceIoMkdir(D_00025458, 0x1FF);
            if (r != 0) {
                return r;
            }
        }
        if (func_00012FE8(D_00025458, "_COPY_", (s32) p->name2, 0x20) != 0) {
            return 0x80082106;
        }
        sce_paf_private_sprintf(dir, D_00025464, D_00025458, p->name2);
        sce_paf_private_sprintf(path, D_00025464, dir, p->file);
        r = sceIoMkdir(dir, 0x1FF);
        if (r != 0) {
            return r;
        }
    } else {
        sce_paf_private_sprintf(dir, D_00025464, D_00025458, p->name2);
        sce_paf_private_sprintf(path, D_00025464, dir, p->file);
    }
    r = func_000189DC(path);
    if (r != 1) {
        fd = sceIoOpen(path, 0x202, 0x1FF);
        if (fd < 0) {
            return fd;
        }
    } else {
        fd = sceIoOpen(path, 0x102, 0x1FF);
        if (fd < 0) {
            return fd;
        }
        r = sceIoLseek(fd, 0, 2);
        if (r < 0) {
            sceIoClose(fd);
            return r;
        }
    }
    n = sceIoWrite(fd, buf, p->len);
    sceIoClose(fd);
    if (n != p->len) {
        p->len = n;
    }
    p->pos += p->len;
    p->count++;
    return n;
}

s32 func_000127D8(SuRdr *arg0) {
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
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
    }
    r = 0;
out:
    if (arg0 != NULL) {
        func_00017678((s32) arg0);
    }
    return r;
}

s32 func_00012950(SuRdr *p) {
    char dir[0xE0];
    char dst[0x100];
    char src[0x100];
    const char *name;
    s32 r;

    if (p == NULL) {
        return 0x80084002;
    }
    if (p->count & 1) {
        D_00025B2C.printf("NOW WRITING.\n");
        name = p->name2;
    } else {
        D_00025B2C.printf("NOW READING.\n");
        name = p->dir;
    }
    if (p->unk120 == 1 && p->pos == 0 && (p->count & 1)) {
    } else {
        if ((p->count & 1) == 0) {
            sce_paf_private_sprintf(dir, D_00025464, D_00025458, p->name2);
            r = func_000189DC(dir);
            if (r == 1) {
                D_00025B2C.printf("exist dest dir(%s, %d)\n", dir, p->count);
                return -1;
            }
        } else {
            sce_paf_private_sprintf(dir, D_00025464, D_00025458, name);
            r = func_000189DC(dir);
            if (r == 1) {
                D_00025B2C.printf("%s, %d\n", dir, p->count);
                return 1;
            }
            D_00025B2C.printf("no exist target dir(%s, %d)\n", dir, p->count);
            return -2;
        }
    }
    D_00025B2C.printf("in out now : %d\n", p->count);
    if (p->count & 1) {
        D_00025B2C.printf("file no : %d, finished size : %d\n", p->count, p->pos);
        if (p->unk120 == 1 && p->pos > 0) {
            sce_paf_private_sprintf(dst, "%s/%s/%s", D_00025458, p->name2, p->file);
            r = func_00011FF4(dst, p->pos);
            if (r != 1) {
                D_00025B2C.printf("different target dir(%s : %s)\n", dst, r == -1 ? "size different" : "failed to stat");
                return 0;
            }
        }
        D_00025B2C.printf("%s, %d, %d\n", dir, p->count, 0x1E0);
    } else {
        if (p->unk120 == 0 || p->pos == 0) {
            return 1;
        }
        sce_paf_private_sprintf(src, "%s/%s/%s", D_00025458, p->dir, p->file);
        r = func_000189DC(src);
        if (r != 1) {
            D_00025B2C.printf("no exist target file(%s)\n", src);
            return 0;
        }
        D_00025B2C.printf("%s, %d, %d\n", dir, p->count, 0x1F1);
    }
    D_00025B2C.printf("%s, %d, %d\n", dir, p->count, 0x1F4);
    return 1;
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_0001FEF0);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 103
extern "C" s32 sceIoChstat(const char *path, void *st, s32 bits);

extern "C" s32 func_00013CEC(const char *a, const char *b) {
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
#endif

#if FW_VERSION < 103
s32 func_00013098(const char *dir, const char *file) {
    char path[0x100];

    if (unlikely(dir == NULL || file == NULL)) {
        return 0x8008400D;
    }
#if FW_VERSION == 102
    sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, dir, file);
#else
    sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, dir, file);
#endif
    return sceIoRemove(path);
}

s32 func_000130FC(const char *name) {
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    s32 r;

    sce_paf_private_sprintf(src, D_00025464, D_00025458, name);
    r = 0x80082106;
    if (likely(func_00012FE8(D_00025458, "_DELETE_", (s32) tmp, 0x20) == 0)) {
        sce_paf_private_sprintf(dst, D_00025464, D_00025458, tmp);
        r = sceIoRename(src, dst);
        if (r == 0) {
            r = func_000131C8(dst, 0);
        }
    }
    return r;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00013B24(const char *path, s32 depth);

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
            r = func_00013B24(dst, 0);
        }
    }
    return r;
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_00013B24(const char *path, s32 depth) {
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
                r = func_00013B24(sub, depth + 1);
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
    st.st_mode = 0x1FF;
    sceIoChstat(path, &st, 1);
    r = sceIoRmdir(path);
    return r < 0 ? r : 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00013B24(const char *path, s32 depth) {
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
                r = func_00013B24(sub, depth + 1);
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
extern "C" s32 func_00014064(const char *oldName, const char *newName) {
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
#endif

#if FW_VERSION < 250
extern "C" s32 sceIoRmdir(const char *path);
extern "C" s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);
#endif

#if FW_VERSION == 100
s32 func_000131C8(const char *path, s32 depth) {
    char sub[0x100];
    struct {
        u32 st_mode;
        u8 pad[0x54];
        char d_name[0x100];
        u8 pad2[0x8];
    } ent;
    s32 r;

    sce_paf_private_memset(&ent, 0, sizeof(ent));
    if (depth >= 4) {
        return (s32)0x8008300A;
    }
    SceUID dfd = sceIoDopen(path);
    if (dfd < 0) {
        return dfd;
    }
    while ((r = sceIoDread(dfd, &ent)) != 0) {
        if (r < 0) {
            sceIoDclose(dfd);
            return r;
        }
        if (sce_paf_private_strlen(sub) + sce_paf_private_strlen(ent.d_name) + 1 >= 0xF4U) {
            return (s32)0x8008300A;
        }
        sce_paf_private_sprintf(sub, D_00025464, path, ent.d_name);
        if (ent.st_mode & 0x1000) {
            if (sce_paf_private_strncmp(ent.d_name, ".", 2) != 0 &&
                sce_paf_private_strncmp(ent.d_name, "..", 3) != 0) {
                return func_000131C8(sub, depth + 1);
            }
        }
        if (ent.st_mode & 0x2000) {
            r = sceIoRemove(sub);
            if (r != 0) {
                sceIoDclose(dfd);
                return r;
            }
        }
    }
    r = sceIoDclose(dfd);
    if (r < 0) {
        return r;
    }
    r = sceIoRmdir(path);
    if (r < 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_00013388(const char *a, const char *b) {
    char from[0xE0];
    char to[0xE0];
    s32 r;

    sce_paf_private_sprintf(from, D_00025464, D_00025458, a);
    sce_paf_private_sprintf(to, D_00025464, D_00025458, b);
    r = sceIoRename(from, to);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00018E3C(const char *name) {
    if (name[0] == '.') {
        return 0;
    }
    if (sce_paf_private_memcmp("__SCE", name, 6) == 0) {
        return 0;
    }
#if FW_VERSION >= 102
    if (name[0] == '_') {
        return 2;
    }
    return func_00018BF4(name, 0x20) != -1;
#else
    return name[0] == '_' ? 2 : 1;
#endif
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
#endif

#if FW_VERSION == 100
s32 func_00019048(s32 arg0, s32 arg1) {
    SceIoDirent de;
    s32 fd;
    s32 r;
    s32 n;

    sce_paf_private_memset((s32) &de, 0, sizeof(de));
    r = func_000189DC(D_00025458);
    if (r != 1) {
        return r;
    }
    fd = sceIoDopen(D_00025458);
    if (fd < 0) {
        return fd;
    }
    n = 0;
    while ((r = sceIoDread(fd, &de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        if ((de.d_stat.st_mode & 0xF000) != 0x1000) {
            continue;
        }
        n += func_00018E3C((s32) (de.d_name)) > 0;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return n;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
extern "C" s32 func_00014124(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job) {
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

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025498);
#endif

#if FW_VERSION == 100
s32 func_00013714(u8 *out, s32 max, s32 skip) {
    SceIoDirent de;
    char path[0x10];
    u8 st[0x60];
    s32 fd;
    s32 r;
    s32 n;
    s32 count;
    u8 *p;

    sce_paf_private_memset(&de, 0, sizeof(de));
    fd = sceIoDopen(D_00025458);
    if (fd < 0) {
        return fd;
    }
    p = out;
    n = 0;
    count = 0;
    while ((r = sceIoDread(fd, &de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        if ((de.d_stat.st_mode & 0xF000) != 0x1000) {
            continue;
        }
        if (func_00018E3C((s32) (de.d_name)) <= 0) {
            continue;
        }
        if (n < skip) {
            n++;
            continue;
        }
        if (count > max) {
            break;
        }
        sce_paf_private_memcpy(p, de.d_name, 0x20);
        sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, de.d_name, D_000254A4);
        if (sceIoGetstat(path, st) != 0) {
            sce_paf_private_memset(p + 0x20, 0, 0x10);
        } else {
            sce_paf_private_memcpy(p + 0x20, st + 0x30, 0x10);
        }
        n++;
        count++;
        p += 0x34;
    }
    {
        s32 e = sceIoDclose(fd);
        if (e >= 0) {
            e = count;
        }
        return e;
    }
err:
    sceIoDclose(fd);
    return r;
}
#endif

#if FW_VERSION < 150
s32 func_00013898(s32 arg0) {
    return (-(func_00018E3C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025498);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000254A4);
#endif

#if FW_VERSION < 150
s32 func_000138D0(const char *pDirName) {
    char path[0xE0];

    if (pDirName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0002005C, 0x536, "sceSdIsExistDir", D_000254C4);
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0002005C, 0x5C7, "sceSdIsExistDir", D_000254C4);
#else
        sce_paf_private___assert(D_0002005C, 0x5DA, "sceSdIsExistDir", D_000254C4);
#endif
    }
    sce_paf_private_sprintf(path, D_00025464, D_00025458, pDirName);
    if (func_000189DC(path) != 1 || func_00018E3C((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_0002005C);

s32 func_00013970(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0002005C, 0x54F, "sceSdIsExistFile", D_000254C4);
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0002005C, 0x5E0, "sceSdIsExistFile", D_000254C4);
#else
        sce_paf_private___assert(D_0002005C, 0x5F3, "sceSdIsExistFile", D_000254C4);
#endif
    }
    if (pFileName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0002005C, 0x550, "sceSdIsExistFile", "pFileName != NULL");
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0002005C, 0x5E1, "sceSdIsExistFile", "pFileName != NULL");
#else
        sce_paf_private___assert(D_0002005C, 0x5F4, "sceSdIsExistFile", "pFileName != NULL");
#endif
    }
#if FW_VERSION == 100
    sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, pDirName, pFileName);
#else
    sce_paf_private_sprintf(path, (const char *) &D_0001FEF0, D_00025458, pDirName, pFileName);
#endif
    if (func_000189DC(path) != 1) {
        if (((s32 (*)(const char *)) func_00013D7C)(pFileName) < 0) return -1;
        return 0;
    }
    return 1;
}

s32 func_00013A48(s32 arg0) {
    char path[0xE0];

#if FW_VERSION == 100
    sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, arg0, D_000254A4);
#else
    sce_paf_private_sprintf(path, (const char *) &D_0001FEF0, D_00025458, arg0, "PARAM.SFO");
#endif
    return func_000189DC(path) == 1;
}
#endif
