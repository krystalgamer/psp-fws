/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00013554(const char *name, s32 chunk) {
    char path[0xE0];
    SuRdr *p;
    s32 r;

    sce_paf_private_sprintf(path, D_000228D4, D_000228C8, name);
    r = func_00015068(path);
    if (r != 1) {
        return 0x80082009;
    }
    p = (SuRdr *) ((void *(*)(s32)) func_00013CAC)(0x13C);
    if (p == NULL) {
        return 0x80084003;
    }
    sce_paf_private_memset((s32) p, 0, 0x13C);
    sce_paf_private_sprintf(p->dir, D_000228DC, name);
    p->chunk = chunk;
    r = func_00013F38(p, path);
    if (r < 0) {
        return 0x80082009;
    }
    p->unk11C = r;
    return (s32) p;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00013630);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_000228C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_000228DC);

#if FW_VERSION == 100
s32 func_0001378C(SuRdr *p, void *buf, s32 unused2, s32 unused3) {
    char dir[0xE0];
    char path[0x100];
    s32 fd;
    s32 n;
    s32 r;

    if (p->unk120 == 1 && p->pos == 0) {
        if (func_00015068("ms0:/PSP") != 1) {
            r = sceIoMkdir("ms0:/PSP", 0x1FF);
            if (r != 0) {
                return r;
            }
        }
        r = func_00015068(D_000228C8);
        if (r != 1) {
            r = sceIoMkdir(D_000228C8, 0x1FF);
            if (r != 0) {
                return r;
            }
        }
        if (func_000141D4(D_000228C8, "_COPY_", (s32) p->name2, 0x20) != 0) {
            return 0x80082106;
        }
        sce_paf_private_sprintf(dir, D_000228D4, D_000228C8, p->name2);
        sce_paf_private_sprintf(path, D_000228D4, dir, p->file);
        r = sceIoMkdir(dir, 0x1FF);
        if (r != 0) {
            return r;
        }
    } else {
        sce_paf_private_sprintf(dir, D_000228D4, D_000228C8, p->name2);
        sce_paf_private_sprintf(path, D_000228D4, dir, p->file);
    }
    r = func_00015068(path);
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
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_0001378C);
#endif

s32 func_000139C4(s32 arg0) {
    SuPair120 *p = (SuPair120 *) arg0;
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    const char *name;
    s32 renamed;
    s32 r;

    if (p == NULL) {
        return 0x8008400D;
    }
    if (func_00013E50(p) != 0) {
        name = (const char *) p + 0xC;
        renamed = 0;
        r = func_00014ABC((s32) name);
        if (r == 1) {
            func_00014174((s32) tmp, 0x20);
            sce_paf_private_sprintf(src, D_000228D4, D_000228C8, name);
            sce_paf_private_sprintf(dst, D_000228D4, D_000228C8, tmp);
            r = sceIoRename(src, dst);
            renamed = 1;
            if (r != 0) {
                goto out;
            }
        }
        sce_paf_private_sprintf(src, D_000228D4, D_000228C8, (const char *) p + 0xEC);
        sce_paf_private_sprintf(dst, D_000228D4, D_000228C8, name);
        r = sceIoRename(src, dst);
        if (r != 0) {
            goto out;
        }
        if (renamed) {
            r = func_000142E8((s32) tmp);
            if (r != 0) {
                goto out;
            }
        }
    }
    r = 0;
out:
    if (p != NULL) {
        func_00013D04((s32) p);
    }
    return r;
}

#if FW_VERSION == 100
s32 func_00013B3C(SuRdr *p) {
    char dir[0xE0];
    char dst[0x100];
    char src[0x100];
    const char *name;
    s32 r;

    if (p == NULL) {
        return 0x80084002;
    }
    if (p->count & 1) {
        ((SuLog *) &D_00022F0C)->printf("NOW WRITING.\n");
        name = p->name2;
    } else {
        ((SuLog *) &D_00022F0C)->printf("NOW READING.\n");
        name = p->dir;
    }
    if (p->unk120 == 1 && p->pos == 0 && (p->count & 1)) {
    } else {
        if ((p->count & 1) == 0) {
            sce_paf_private_sprintf(dir, D_000228D4, D_000228C8, p->name2);
            r = func_00015068(dir);
            if (r == 1) {
                ((SuLog *) &D_00022F0C)->printf("exist dest dir(%s, %d)\n", dir, p->count);
                return -1;
            }
        } else {
            sce_paf_private_sprintf(dir, D_000228D4, D_000228C8, name);
            r = func_00015068(dir);
            if (r == 1) {
                ((SuLog *) &D_00022F0C)->printf("%s, %d\n", dir, p->count);
                return 1;
            }
            ((SuLog *) &D_00022F0C)->printf("no exist target dir(%s, %d)\n", dir, p->count);
            return -2;
        }
    }
    ((SuLog *) &D_00022F0C)->printf("in out now : %d\n", p->count);
    if (p->count & 1) {
        ((SuLog *) &D_00022F0C)->printf("file no : %d, finished size : %d\n", p->count, p->pos);
        if (p->unk120 == 1 && p->pos > 0) {
            sce_paf_private_sprintf(dst, "%s/%s/%s", D_000228C8, p->name2, p->file);
            r = func_000131E0(dst, p->pos);
            if (r != 1) {
                ((SuLog *) &D_00022F0C)->printf("different target dir(%s : %s)\n", dst, r == -1 ? "size different" : "failed to stat");
                return 0;
            }
        }
        ((SuLog *) &D_00022F0C)->printf("%s, %d, %d\n", dir, p->count, 0x1E0);
    } else {
        if (p->unk120 == 0 || p->pos == 0) {
            return 1;
        }
        sce_paf_private_sprintf(src, "%s/%s/%s", D_000228C8, p->dir, p->file);
        r = func_00015068(src);
        if (r != 1) {
            ((SuLog *) &D_00022F0C)->printf("no exist target file(%s)\n", src);
            return 0;
        }
        ((SuLog *) &D_00022F0C)->printf("%s, %d, %d\n", dir, p->count, 0x1F1);
    }
    ((SuLog *) &D_00022F0C)->printf("%s, %d, %d\n", dir, p->count, 0x1F4);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00013B3C);
#endif

s32 func_00013E50(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00013E84(void *arg0, s32 *arg1, s32 *arg2) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        if (arg2 != NULL) {
            *arg2 = M2C_FIELD(arg0, s32 *, 0x138);
        }
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(arg0, s32 *, 0x134);
        }
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
s32 func_00013EBC(void *o, char *buf, s32 size) {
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
#endif

#if FW_VERSION == 100
s32 func_00013F38(SuRdr *p, const char *dir) {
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
        func_000151EC(dir, (const char *) (de + 0x58), path);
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

s32 func_00014040(void *self, const char *dir) {
    SuRdr *p = (SuRdr *) self;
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
        func_000151EC(dir, (const char *) (de + 0x58), path);
        if ((*(s32 *) de & 0x2000) == 0) {
            continue;
        }
        if (n < p->unk120) {
            n++;
            continue;
        }
        sce_paf_private_sprintf(p->file, D_000228DC, de + 0x58);
        break;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return 0;
}

s32 func_00014144(s32 a, s32 b) {
    return func_000141D4(D_000228C8, "_NEW_", a, b);
}

s32 func_00014174(s32 a, s32 b) {
    return func_000141D4(D_000228C8, "_OLD_", a, b);
}

s32 func_000141A4(s32 a, s32 b) {
    return func_000141D4(D_000228C8, "_OWRITE_", a, b);
}

s32 func_000141D4(const char *dir, const char *tag, s32 a, s32 b) {
    char *out = (char *) a;
    u32 t[2];
    char path[0xE0];

    do {
        while (sceKernelGetSystemTime(t) != 0) {
        }
        sce_paf_private_sprintf(out, "%s%010d%010d", tag, t[1], t[0]);
        sce_paf_private_sprintf(path, D_000228D4, dir, out);
    } while (func_00015068(path) == 1);
    return 0;
}
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00014284(const char *dir, const char *file) {
    char path[0x100];

    if (__builtin_expect(dir == NULL || file == NULL, 0)) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, "%s/%s/%s", D_000228C8, dir, file);
    return sceIoRemove(path);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00014284);
#endif
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_000142E8(s32 arg0) {
    const char *name = (const char *) arg0;
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    s32 r;

    sce_paf_private_sprintf(src, D_000228D4, D_000228C8, name);
    r = 0x80082106;
    if (__builtin_expect(func_000141D4(D_000228C8, "_DELETE_", (s32) tmp, 0x20) == 0, 1)) {
        sce_paf_private_sprintf(dst, D_000228D4, D_000228C8, tmp);
        r = sceIoRename(src, dst);
        if (r == 0) {
            r = func_000143B4(dst, 0);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_000142E8);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_000143B4);

s32 func_00014574(const char *a, const char *b) {
    char from[0xE0];
    char to[0xE0];
    s32 r;

    sce_paf_private_sprintf(from, D_000228D4, D_000228C8, a);
    sce_paf_private_sprintf(to, D_000228D4, D_000228C8, b);
    r = sceIoRename(from, to);
    if (r != 0) {
        return r;
    }
    return 0;
}

s32 func_000154C8(s32 arg0) {
    const char *name = (const char *) arg0;
    if (name[0] == '.') {
        return 0;
    }
    if (sce_paf_private_memcmp("__SCE", name, 6) == 0) {
        return 0;
    }
    return name[0] == '_' ? 2 : 1;
}

s32 func_0001466C(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00022908, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00015574(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00022908, 1, 0);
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

s32 func_000155F4(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00022908, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}

s32 func_00015650(void) {
    s32 v;
    s32 fd = sceIoOpen((void *) &D_00022908, 1, 0);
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

s32 func_000156D4(s32 arg0, s32 arg1) {
    u8 de[0x160];
    s32 fd;
    s32 r;
    s32 n;

    sce_paf_private_memset((s32) de, 0, 0x160);
    r = func_00015068(D_000228C8);
    if (r != 1) {
        return r;
    }
    fd = sceIoDopen(D_000228C8);
    if (fd < 0) {
        return fd;
    }
    n = 0;
    while ((r = sceIoDread(fd, de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        if ((*(s32 *) de & 0xF000) != 0x1000) {
            continue;
        }
        n += func_000154C8((s32) (de + 0x58)) > 0;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return n;
}

s32 func_00014900(u8 *out, s32 max, s32 skip) {
    u8 de[0x160];
    char path[0x10];
    u8 st[0x60];
    s32 fd;
    s32 r;
    s32 n;
    s32 count;
    u8 *p;

    sce_paf_private_memset(de, 0, 0x160);
    fd = sceIoDopen(D_000228C8);
    if (fd < 0) {
        return fd;
    }
    p = out;
    n = 0;
    count = 0;
    while ((r = sceIoDread(fd, de)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return r;
        }
        if ((*(s32 *) de & 0xF000) != 0x1000) {
            continue;
        }
        if (func_000154C8((s32) (de + 0x58)) <= 0) {
            continue;
        }
        if (n < skip) {
            n++;
            continue;
        }
        if (count > max) {
            break;
        }
        sce_paf_private_memcpy(p, de + 0x58, 0x20);
        sce_paf_private_sprintf(path, "%s/%s/%s", D_000228C8, de + 0x58, D_00022914);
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

s32 func_00014A84(s32 arg0) {
    return (-(func_000154C8(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022908);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022914);

s32 func_00014ABC(s32 arg0) {
    const char *pDirName = (const char *) arg0;
    char path[0xE0];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002169C, 0x536, "sceSdIsExistDir", D_00021688);
    }
    sce_paf_private_sprintf(path, D_000228D4, D_000228C8, pDirName);
    if (func_00015068(path) != 1 || func_000154C8((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00021688);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_0002169C);

s32 func_00014B5C(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002169C, 0x54F, "sceSdIsExistFile", D_00021688);
    }
    if (pFileName == NULL) {
        sce_paf_private___assert(D_0002169C, 0x550, "sceSdIsExistFile", "pFileName != NULL");
    }
    sce_paf_private_sprintf(path, "%s/%s/%s", D_000228C8, pDirName, pFileName);
    if (func_00015068(path) != 1) {
        if (((s32 (*)(const char *)) func_00015EAC)(pFileName) < 0) return -1;
        return 0;
    }
    return 1;
}

s32 func_00014C34(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, "%s/%s/%s", &D_000228C8, arg0, D_00022914);
    return func_00015068(path) == 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00014C7C);

s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00014D5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00015EAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_0002295C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_0001646C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00015374);

void func_000155D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_000155FC(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_00016988(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_00016998(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_000169AC(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00015654);

void func_00016C28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_000157E8(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_0001C2A0(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00013D04(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00013D04((s32) arg0);
    }
}

s32 func_00016CA4(u8 *out, const void *data, u32 size, u32 asize, u8 mode) {
    u8 ctx[0x30];
    s32 ret;

    ret = 0x80082002;
    if (__builtin_expect(sceSdSetIndex(ctx, mode) < 0, 0)) {
        return ret;
    }
    sce_paf_private_memset((s32) ((u8 *) data + size), 0, asize - size);
    if (__builtin_expect(sceSdRemoveValue(ctx, data, asize) < 0, 0)) {
        return ret;
    }
    ret = sceSdGetLastIndex(ctx, out, 0);
    if (ret < 0) {
        ret = 0x80082002;
    } else {
        ret = 0;
    }
    return ret;
}

s32 func_000158FC(void *sfo) {
    char buf[0x20];
    void *val;
    s32 len;
    s32 ret;

    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[0], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[1], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[4], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(*(u16 *) val != 0x534D, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[5], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[7], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[6], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(len == 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00015A58((char *) sfo + 0xC, buf, 0x20) == 0, 0)) {
        return 0x80083007;
    }
    if (sce_paf_private_memcmp(val, buf, len) != 0) {
        return 0x80083004;
    }
    return 0;
}

s32 func_00015A58(const char *s, char *out, s32 size) {
    s32 n;
    s32 i;

    n = sce_paf_private_strlen((s32) s);
    if (n == 0) {
        return -1;
    }
    for (i = n; i > 0; i--) {
        if (s[i - 1] == '/') {
            if (i == n) {
                continue;
            }
            break;
        }
    }
    n -= i;
    if (n < 0) {
        return 0;
    }
    if (size < n) {
        return 0;
    }
    sce_paf_private_memcpy(out, s + i, n);
    out[n] = 0;
    return n;
}

s32 func_00015B18(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != 0) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00015B2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00015E20);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00015FF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00016250);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00016428);

void func_00016560(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_00021CB8), s8 *, 6) = arg1;
}

s32 func_00016578(void) {
    s32 i;

    for (i = 0; i < D_00021CBC; i++) {
        if (M2C_FIELD(((i * 8) + D_00021CB8), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_000229A0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00017FD4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_000166D8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_000180FC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00016840);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00016944);

Class_00022B58::Class_00022B58(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_000229D0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_000229DC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_000229F0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022A18);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022A38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022A6C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022A74);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022A94);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022AA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022AC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022AD8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022AE8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022AF4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022B00);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013554", D_00022B0C);

void func_00018C8C(void *arg0, s32 arg1) {
    s32 *o = (s32 *) arg0;

    o[1] = arg1;
    o[2] = paf::View::Find("system_plugin");
    if (o[2] != 0) {
        o[4] = (s32) ((paf::View *) o[2])->GetInterface(1);
    }
    o[3] = paf::View::Find("topmenu_plugin");
    if (o[3] != 0) {
        o[5] = (s32) ((paf::View *) o[3])->GetInterface(1);
    }
    o[6] = (s32) *(void **) (o[1] + 0x50);
    o[7] = 0;
    func_00013680((s32) (o + 8));
}

void func_00018D20(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_00016D30(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00013680(arg0 + 0x20);
}

s32 func_00018D78(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)((void *) arg0);
    (**M2C_FIELD(arg0, void (***)(s32), 0x14))(arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00018DC4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00018ED0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_00016F84);

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_000170C8);

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

void func_0001717C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000190E0((s32) arg0, arg1);
    }
}

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_0001906C(struct Unk_func_0001906C_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_00011150 *) ((arg0->unk0 + (arg0->unk4 * 0xC)) - 0xC))->~Str_00011150();
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000190E0((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013554", func_000190E0);

Class_00022B58_2::~Class_00022B58_2() {
    func_00013604((s32) ((u8 *) this + 0x20));
}
#endif
