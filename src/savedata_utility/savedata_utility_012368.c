/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025458);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025464);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_0002546C);

#if FW_VERSION == 100
s32 func_00012368(const char *name, s32 chunk) {
    char path[0xE0];
    SuRdr *p;
    s32 r;

    sce_paf_private_sprintf(path, D_00025464, D_00025458, name);
    r = func_000189DC(path);
    if (r != 1) {
        return 0x80082009;
    }
    p = (SuRdr *) ((void *(*)(s32)) func_00017620)(0x13C);
    if (p == NULL) {
        return 0x80084003;
    }
    sce_paf_private_memset((s32) p, 0, 0x13C);
    sce_paf_private_sprintf(p->dir, D_0002546C, name);
    p->chunk = chunk;
    r = func_00012D4C(p, path);
    if (r < 0) {
        return 0x80082009;
    }
    p->unk11C = r;
    return (s32) p;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00012368);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00012444);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_000125A0);
#endif

#if FW_VERSION == 100
s32 func_000127D8(s32 arg0) {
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
    if (func_00012C64(p) != 0) {
        name = (const char *) p + 0xC;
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
        sce_paf_private_sprintf(src, D_00025464, D_00025458, (const char *) p + 0xEC);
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
    if (p != NULL) {
        func_00017678((s32) p);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_000127D8);
#endif

#if FW_VERSION == 100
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
        ((SuLog *) &D_00025B2C)->printf("NOW WRITING.\n");
        name = p->name2;
    } else {
        ((SuLog *) &D_00025B2C)->printf("NOW READING.\n");
        name = p->dir;
    }
    if (p->unk120 == 1 && p->pos == 0 && (p->count & 1)) {
    } else {
        if ((p->count & 1) == 0) {
            sce_paf_private_sprintf(dir, D_00025464, D_00025458, p->name2);
            r = func_000189DC(dir);
            if (r == 1) {
                ((SuLog *) &D_00025B2C)->printf("exist dest dir(%s, %d)\n", dir, p->count);
                return -1;
            }
        } else {
            sce_paf_private_sprintf(dir, D_00025464, D_00025458, name);
            r = func_000189DC(dir);
            if (r == 1) {
                ((SuLog *) &D_00025B2C)->printf("%s, %d\n", dir, p->count);
                return 1;
            }
            ((SuLog *) &D_00025B2C)->printf("no exist target dir(%s, %d)\n", dir, p->count);
            return -2;
        }
    }
    ((SuLog *) &D_00025B2C)->printf("in out now : %d\n", p->count);
    if (p->count & 1) {
        ((SuLog *) &D_00025B2C)->printf("file no : %d, finished size : %d\n", p->count, p->pos);
        if (p->unk120 == 1 && p->pos > 0) {
            sce_paf_private_sprintf(dst, "%s/%s/%s", D_00025458, p->name2, p->file);
            r = func_00011FF4(dst, p->pos);
            if (r != 1) {
                ((SuLog *) &D_00025B2C)->printf("different target dir(%s : %s)\n", dst, r == -1 ? "size different" : "failed to stat");
                return 0;
            }
        }
        ((SuLog *) &D_00025B2C)->printf("%s, %d, %d\n", dir, p->count, 0x1E0);
    } else {
        if (p->unk120 == 0 || p->pos == 0) {
            return 1;
        }
        sce_paf_private_sprintf(src, "%s/%s/%s", D_00025458, p->dir, p->file);
        r = func_000189DC(src);
        if (r != 1) {
            ((SuLog *) &D_00025B2C)->printf("no exist target file(%s)\n", src);
            return 0;
        }
        ((SuLog *) &D_00025B2C)->printf("%s, %d, %d\n", dir, p->count, 0x1F1);
    }
    ((SuLog *) &D_00025B2C)->printf("%s, %d, %d\n", dir, p->count, 0x1F4);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00012950);
#endif

s32 func_00012C64(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00012C98(void *arg0, s32 *arg1, s32 *arg2) {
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
#if FW_VERSION == 100
s32 func_00012CD0(void *o, char *buf, s32 size) {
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00012CD0);
#endif
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00012D4C(SuRdr *p, const char *dir) {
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
        func_00018B60(dir, (const char *) (de + 0x58), path);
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00012D4C);
#endif

#if FW_VERSION == 100
s32 func_00012E54(void *self, const char *dir) {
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
        func_00018B60(dir, (const char *) (de + 0x58), path);
        if ((*(s32 *) de & 0x2000) == 0) {
            continue;
        }
        if (n < p->unk120) {
            n++;
            continue;
        }
        sce_paf_private_sprintf(p->file, D_0002546C, de + 0x58);
        break;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00012E54);
#endif

s32 func_00012F58(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_NEW_", a, b);
}

s32 func_00012F88(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OLD_", a, b);
}

s32 func_00012FB8(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OWRITE_", a, b);
}

#if FW_VERSION == 100
s32 func_00012FE8(const char *dir, const char *tag, s32 a, s32 b) {
    char *out = (char *) a;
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00012FE8);
#endif
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00013098(const char *dir, const char *file) {
    char path[0x100];

    if (__builtin_expect(dir == NULL || file == NULL, 0)) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, dir, file);
    return sceIoRemove(path);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00013098);
#endif
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_000130FC(s32 arg0) {
    const char *name = (const char *) arg0;
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    s32 r;

    sce_paf_private_sprintf(src, D_00025464, D_00025458, name);
    r = 0x80082106;
    if (__builtin_expect(func_00012FE8(D_00025458, "_DELETE_", (s32) tmp, 0x20) == 0, 1)) {
        sce_paf_private_sprintf(dst, D_00025464, D_00025458, tmp);
        r = sceIoRename(src, dst);
        if (r == 0) {
            r = func_000131C8(dst, 0);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_000130FC);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_000131C8);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00013388);
#endif

#if FW_VERSION == 100
s32 func_00018E3C(s32 arg0) {
    const char *name = (const char *) arg0;
    if (name[0] == '.') {
        return 0;
    }
    if (sce_paf_private_memcmp("__SCE", name, 6) == 0) {
        return 0;
    }
    return name[0] == '_' ? 2 : 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00018E3C);
#endif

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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00018EE8);
#endif

s32 func_00018F68(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00025498, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00018FC4);
#endif

#if FW_VERSION == 100
s32 func_00019048(s32 arg0, s32 arg1) {
    u8 de[0x160];
    s32 fd;
    s32 r;
    s32 n;

    sce_paf_private_memset((s32) de, 0, 0x160);
    r = func_000189DC(D_00025458);
    if (r != 1) {
        return r;
    }
    fd = sceIoDopen(D_00025458);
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
        n += func_00018E3C((s32) (de + 0x58)) > 0;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00019048);
#endif

#if FW_VERSION == 100
s32 func_00013714(u8 *out, s32 max, s32 skip) {
    u8 de[0x160];
    char path[0x10];
    u8 st[0x60];
    s32 fd;
    s32 r;
    s32 n;
    s32 count;
    u8 *p;

    sce_paf_private_memset(de, 0, 0x160);
    fd = sceIoDopen(D_00025458);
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
        if (func_00018E3C((s32) (de + 0x58)) <= 0) {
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
        sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, de + 0x58, D_000254A4);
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00013714);
#endif

s32 func_00013898(s32 arg0) {
    return (-(func_00018E3C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025498);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000254A4);

#if FW_VERSION == 100
s32 func_000138D0(s32 arg0) {
    const char *pDirName = (const char *) arg0;
    char path[0xE0];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x536, "sceSdIsExistDir", D_000254C4);
    }
    sce_paf_private_sprintf(path, D_00025464, D_00025458, pDirName);
    if (func_000189DC(path) != 1 || func_00018E3C((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_000138D0);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_0002005C);

#if FW_VERSION == 100
s32 func_00013970(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x54F, "sceSdIsExistFile", D_000254C4);
    }
    if (pFileName == NULL) {
        sce_paf_private___assert(D_0002005C, 0x550, "sceSdIsExistFile", "pFileName != NULL");
    }
    sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, pDirName, pFileName);
    if (func_000189DC(path) != 1) {
        if (((s32 (*)(const char *)) func_00013D7C)(pFileName) < 0) return -1;
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00013970);
#endif

s32 func_00013A48(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, "%s/%s/%s", D_00025458, arg0, D_000254A4);
    return func_000189DC(path) == 1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00013A90);

s32 func_00013B3C(s32 arg0) {
    return __builtin_allegrex_max(func_000179AC(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00013B70);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00013D7C);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00013F5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000254E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000254EC);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00019DE0);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00014188);

void func_000143EC(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_00014410(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_0001A2FC(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0001A30C(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0001A320(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00014468);

void func_0001A59C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_000145FC(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00018C48(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00017678(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00017678((s32) arg0);
    }
}

#if FW_VERSION == 100
s32 func_0001A618(u8 *out, const void *data, u32 size, u32 asize, u8 mode) {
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_0001A618);
#endif

#if FW_VERSION == 100
s32 func_00014710(void *sfo) {
    char buf[0x20];
    void *val;
    s32 len;
    s32 ret;

    if (__builtin_expect(func_00018924(sfo, D_00020530[0], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[1], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[4], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(*(u16 *) val != 0x534D, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[5], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[7], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[6], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(len == 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_0001486C((char *) sfo + 0xC, buf, 0x20) == 0, 0)) {
        return 0x80083007;
    }
    if (sce_paf_private_memcmp(val, buf, len) != 0) {
        return 0x80083004;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00014710);
#endif

#if FW_VERSION == 100
s32 func_0001486C(const char *s, char *out, s32 size) {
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_0001486C);
#endif

s32 func_0001492C(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00014940);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00014C34);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00014E0C);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00015064);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_0001523C);

void func_00015374(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_000205BC), s8 *, 6) = arg1;
}

s32 func_0001538C(void) {
    s32 i;

    for (i = 0; i < D_000205C0; i++) {
        if (M2C_FIELD(((i * 8) + D_000205BC), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025530);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_0001B948);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_000154EC);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_0001BA70);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00015654);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00015758);

Class_000202C8::Class_000202C8(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025560);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_0002556C);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025580);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025598);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000255A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000255C8);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000255DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_000255FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025604);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025614);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025624);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025634);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025640);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025654);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025668);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025678);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025684);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_00025690);

INCLUDE_RODATA("nonmatchings/savedata_utility_012368", D_0002569C);

#if FW_VERSION == 100
void func_00015A90(void *arg0, s32 arg1) {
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
    func_000100F4((s32) (o + 8));
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00015A90);
#endif

void func_00015B24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_00015B44(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_000100F4((s32) (arg0 + 0x20));
}

s32 func_00015B7C(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)((void *) arg0);
    (**M2C_FIELD(arg0, void (***)(s32), 0x14))(arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00015BC8);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00015CD4);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00015D98);

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_00015EDC);

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

void func_00015F90(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000160CC((s32) arg0, arg1);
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

void func_00016058(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((SuMem_00000464 *) ((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC))->~SuMem_00000464();
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000160CC((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_012368", func_000160CC);

Class_000202C8_2::~Class_000202C8_2() {
    func_00010078((s32) ((u8 *) this + 0x20));
}
#endif
