/* cflags: -O2 -ffunction-sections */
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

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_0001AE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_0001AF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_0001AF10);

s32 func_00012FEC(const char *name, s32 chunk) {
    char path[0xE0];
    SuRdr *p;
    s32 r;

    sce_paf_private_sprintf(path, D_0001AF08, D_0001AE90, name);
    r = func_00009330(path);
    if (r != 1) {
        return 0x80082009;
    }
    p = (SuRdr *) ((void *(*)(s32)) func_00007F74)(0x13C);
    if (p == NULL) {
        return 0x80084003;
    }
    sce_paf_private_memset((s32) p, 0, 0x13C);
    sce_paf_private_sprintf(p->dir, D_0001AF10, name);
    p->chunk = chunk;
    r = func_000139D0(p, path);
    if (r < 0) {
        return 0x80082009;
    }
    p->unk11C = r;
    return (s32) p;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_000130C8);

s32 func_00013224(SuRdr *p, void *buf, s32 unused2, s32 unused3) {
    char dir[0xE0];
    char path[0x100];
    s32 fd;
    s32 n;
    s32 r;

    if (p->unk120 == 1 && p->pos == 0) {
        if (func_00009330("ms0:/PSP") != 1) {
            r = sceIoMkdir("ms0:/PSP", 0x1FF);
            if (r != 0) {
                return r;
            }
        }
        r = func_00009330(D_0001AE90);
        if (r != 1) {
            r = sceIoMkdir(D_0001AE90, 0x1FF);
            if (r != 0) {
                return r;
            }
        }
        if (func_00013C6C(D_0001AE90, "_COPY_", (s32) p->name2, 0x20) != 0) {
            return 0x80082106;
        }
        sce_paf_private_sprintf(dir, D_0001AF08, D_0001AE90, p->name2);
        sce_paf_private_sprintf(path, D_0001AF08, dir, p->file);
        r = sceIoMkdir(dir, 0x1FF);
        if (r != 0) {
            return r;
        }
    } else {
        sce_paf_private_sprintf(dir, D_0001AF08, D_0001AE90, p->name2);
        sce_paf_private_sprintf(path, D_0001AF08, dir, p->file);
    }
    r = func_00009330(path);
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

s32 func_0001345C(s32 arg0) {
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
    if (func_000138E8(p) != 0) {
        name = (const char *) p + 0xC;
        renamed = 0;
        r = func_00014554((s32) name);
        if (r == 1) {
            func_00013C0C((s32) tmp, 0x20);
            sce_paf_private_sprintf(src, D_0001AF08, D_0001AE90, name);
            sce_paf_private_sprintf(dst, D_0001AF08, D_0001AE90, tmp);
            r = sceIoRename(src, dst);
            renamed = 1;
            if (r != 0) {
                goto out;
            }
        }
        sce_paf_private_sprintf(src, D_0001AF08, D_0001AE90, (const char *) p + 0xEC);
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
    }
    r = 0;
out:
    if (p != NULL) {
        func_00007FCC((s32) p);
    }
    return r;
}

#if FW_VERSION == 100
s32 func_000135D4(SuRdr *p) {
    char dir[0xE0];
    char dst[0x100];
    char src[0x100];
    const char *name;
    s32 r;

    if (p == NULL) {
        return 0x80084002;
    }
    if (p->count & 1) {
        ((SuLog *) &D_00047D24)->printf("NOW WRITING.\n");
        name = p->name2;
    } else {
        ((SuLog *) &D_00047D24)->printf("NOW READING.\n");
        name = p->dir;
    }
    if (p->unk120 == 1 && p->pos == 0 && (p->count & 1)) {
    } else {
        if ((p->count & 1) == 0) {
            sce_paf_private_sprintf(dir, D_0001AF08, D_0001AE90, p->name2);
            r = func_00009330(dir);
            if (r == 1) {
                ((SuLog *) &D_00047D24)->printf("exist dest dir(%s, %d)\n", dir, p->count);
                return -1;
            }
        } else {
            sce_paf_private_sprintf(dir, D_0001AF08, D_0001AE90, name);
            r = func_00009330(dir);
            if (r == 1) {
                ((SuLog *) &D_00047D24)->printf("%s, %d\n", dir, p->count);
                return 1;
            }
            ((SuLog *) &D_00047D24)->printf("no exist target dir(%s, %d)\n", dir, p->count);
            return -2;
        }
    }
    ((SuLog *) &D_00047D24)->printf("in out now : %d\n", p->count);
    if (p->count & 1) {
        ((SuLog *) &D_00047D24)->printf("file no : %d, finished size : %d\n", p->count, p->pos);
        if (p->unk120 == 1 && p->pos > 0) {
            sce_paf_private_sprintf(dst, "%s/%s/%s", D_0001AE90, p->name2, p->file);
            r = func_00012C78(dst, p->pos);
            if (r != 1) {
                ((SuLog *) &D_00047D24)->printf("different target dir(%s : %s)\n", dst, r == -1 ? "size different" : "failed to stat");
                return 0;
            }
        }
        ((SuLog *) &D_00047D24)->printf("%s, %d, %d\n", dir, p->count, 0x1E0);
    } else {
        if (p->unk120 == 0 || p->pos == 0) {
            return 1;
        }
        sce_paf_private_sprintf(src, "%s/%s/%s", D_0001AE90, p->dir, p->file);
        r = func_00009330(src);
        if (r != 1) {
            ((SuLog *) &D_00047D24)->printf("no exist target file(%s)\n", src);
            return 0;
        }
        ((SuLog *) &D_00047D24)->printf("%s, %d, %d\n", dir, p->count, 0x1F1);
    }
    ((SuLog *) &D_00047D24)->printf("%s, %d, %d\n", dir, p->count, 0x1F4);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_000135D4);
#endif

s32 func_000138E8(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_0001391C(void *arg0, s32 *arg1, s32 *arg2) {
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
#endif

#if FW_VERSION == 100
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

s32 func_00013AD8(void *self, const char *dir) {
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

s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

s32 func_00013C6C(const char *dir, const char *tag, s32 a, s32 b) {
    char *out = (char *) a;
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
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00013D1C(const char *dir, const char *file) {
    char path[0x100];

    if (__builtin_expect(dir == NULL || file == NULL, 0)) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, "%s/%s/%s", D_0001AE90, dir, file);
    return sceIoRemove(path);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00013D1C);
#endif
#endif

#if FW_VERSION == 100
s32 func_00013D80(s32 arg0) {
    const char *name = (const char *) arg0;
    char src[0xE0];
    char dst[0xE0];
    char tmp[0x20];
    s32 r;

    sce_paf_private_sprintf(src, D_0001AF08, D_0001AE90, name);
    r = 0x80082106;
    if (__builtin_expect(func_00013C6C(D_0001AE90, "_DELETE_", (s32) tmp, 0x20) == 0, 1)) {
        sce_paf_private_sprintf(dst, D_0001AF08, D_0001AE90, tmp);
        r = sceIoRename(src, dst);
        if (r == 0) {
            r = func_00013E4C(dst, 0);
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00013E4C);

s32 func_0001400C(const char *a, const char *b) {
    char from[0xE0];
    char to[0xE0];
    s32 r;

    sce_paf_private_sprintf(from, D_0001AF08, D_0001AE90, a);
    sce_paf_private_sprintf(to, D_0001AF08, D_0001AE90, b);
    r = sceIoRename(from, to);
    if (r != 0) {
        return r;
    }
    return 0;
}

s32 func_0001409C(s32 arg0) {
    const char *name = (const char *) arg0;
    if (name[0] == '.') {
        return 0;
    }
    if (sce_paf_private_memcmp("__SCE", name, 6) == 0) {
        return 0;
    }
    return name[0] == '_' ? 2 : 1;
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

s32 func_000142A8(s32 arg0, s32 arg1) {
    u8 de[0x160];
    s32 fd;
    s32 r;
    s32 n;

    sce_paf_private_memset((s32) de, 0, 0x160);
    r = func_00009330(D_0001AE90);
    if (r != 1) {
        return r;
    }
    fd = sceIoDopen(D_0001AE90);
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
        n += func_0001409C((s32) (de + 0x58)) > 0;
    }
    r = sceIoDclose(fd);
    if (r < 0) {
        return r;
    }
    return n;
}

#if FW_VERSION == 100
s32 func_00014398(u8 *out, s32 max, s32 skip) {
    u8 de[0x160];
    char path[0x10];
    u8 st[0x60];
    s32 fd;
    s32 r;
    s32 n;
    s32 count;
    u8 *p;

    sce_paf_private_memset(de, 0, 0x160);
    fd = sceIoDopen(D_0001AE90);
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
        if (func_0001409C((s32) (de + 0x58)) <= 0) {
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
        sce_paf_private_sprintf(path, "%s/%s/%s", D_0001AE90, de + 0x58, D_0002053C);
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
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00014398);
#endif

s32 func_0001451C(s32 arg0) {
    return (-(func_0001409C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_00020530);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_0002053C);

s32 func_00014554(s32 arg0) {
    const char *pDirName = (const char *) arg0;
    char path[0xE0];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x536, "sceSdIsExistDir", D_00020558);
    }
    sce_paf_private_sprintf(path, D_0001AF08, D_0001AE90, pDirName);
    if (func_00009330(path) != 1 || func_0001409C((s32) pDirName) == 0) {
        return 0;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_0002056C);

s32 func_000145F4(const char *pDirName, const char *pFileName) {
    char path[0x100];

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x54F, "sceSdIsExistFile", D_00020558);
    }
    if (pFileName == NULL) {
        sce_paf_private___assert(D_0002056C, 0x550, "sceSdIsExistFile", "pFileName != NULL");
    }
    sce_paf_private_sprintf(path, "%s/%s/%s", D_0001AE90, pDirName, pFileName);
    if (func_00009330(path) != 1) {
        if (((s32 (*)(const char *)) func_00014A00)(pFileName) < 0) return -1;
        return 0;
    }
    return 1;
}

s32 func_000146CC(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, "%s/%s/%s", D_0001AE90, arg0, D_0002053C);
    return func_00009330(path) == 1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00014714);

s32 func_000147C0(s32 arg0) {
    return __builtin_allegrex_max(func_00011AB8(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_000147F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00014A00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_00020618);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_0000A734);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00014E0C);

void func_00015070(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_00015094(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_0000AC50(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0000AC60(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0000AC74(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_000150EC);

void func_0000AEF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_00015280(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00019028(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00007FCC(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00007FCC((s32) arg0);
    }
}

s32 func_0000AF6C(u8 *out, const void *data, u32 size, u32 asize, u8 mode) {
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

s32 func_00015394(void *sfo) {
    char buf[0x20];
    void *val;
    s32 len;
    s32 ret;

    if (__builtin_expect(func_00009278(sfo, D_0002097C[0], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[1], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[4], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(*(u16 *) val != 0x534D, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[5], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[7], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[6], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(len == 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_000154F0((char *) sfo + 0xC, buf, 0x20) == 0, 0)) {
        return 0x80083007;
    }
    if (sce_paf_private_memcmp(val, buf, len) != 0) {
        return 0x80083004;
    }
    return 0;
}

s32 func_000154F0(const char *s, char *out, s32 size) {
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

s32 func_000155B0(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_000155C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_000158B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00015A90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00015CE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00015EC0);

void func_00015FF8(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_00020A2C), s8 *, 6) = arg1;
}

s32 func_00016010(void) {
    s32 i;

    for (i = 0; i < D_00020A30; i++) {
        if (M2C_FIELD(((i * 8) + D_00020A2C), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_012FEC", D_0001AF54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00016060);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_00016170);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_0000C3C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_000162D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_012FEC", func_000163DC);
#endif
