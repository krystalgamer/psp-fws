/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
void func_00013D04(s32 arg) {
    if (D_00022F14 != NULL) {
        D_00022F14(arg);
    }
}

void func_00011A84(void *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);

__asm__(".globl _ZTV14Class_000227B8\n_ZTV14Class_000227B8 = D_000227B8 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);

__asm__(".globl _ZTV14Class_000212C0\n_ZTV14Class_000212C0 = D_000212C0 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);

__asm__(".globl _ZTV14Class_00022738\n_ZTV14Class_00022738 = D_00022738 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);

__asm__(".globl _ZTV14Class_00021340\n_ZTV14Class_00021340 = D_00021340 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011C78);

s32 func_00011D08(void) {
    s32 fd = sceIoOpen((void *) "msstor0p1:/", 3, 0);
    if (fd < 0) {
        return -1;
    }
    sceIoClose(fd);
    sceIoAssign((const char *) &D_000227E0, "msstor0p1:/", (const char *) &D_00021364, 0, 0, 0);
    return 0;
}

void func_00011D7C(void) {
    sceIoUnassign(&D_000227E0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011D9C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011F30);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014038);

s32 func_00014358(const char *name, void *out) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    sce_paf_private_sprintf(path, D_000213F8, D_000227EC, name, D_000213EC);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        return r;
    }
    sce_paf_private_memcpy(out, st + 0x30, 0x10);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213F8);

s32 func_000143D4(const char *pFilePath, s32 *size) {
    u8 st[0x60];
    s32 r;

    if (pFilePath == NULL) {
        sce_paf_private___assert(D_00022838, 0x2CB, "sceSdGetFileSize", "pFilePath != NULL");
    }
    r = sceIoGetstat(pFilePath, st);
    if (r != 0) {
        *size = 0;
        return r;
    }
    *size = *(s32 *) (st + 8);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022838);

s32 func_0001445C(s32 arg0, s32 arg1, s32 arg2) {
    const char *pDirName = (const char *) arg0;
    const char *pFileName = (const char *) arg1;
    s32 *size = (s32 *) arg2;
    u8 st[0x60];
    char path[0x100];
    s32 r;

    if (pFileName == NULL) {
        sce_paf_private___assert(D_00022838, 0x2DF, "sceSdGetFileSize2", "pFileName != NULL");
    }
    if (pDirName == NULL) {
        sce_paf_private___assert(D_00022838, 0x2E0, "sceSdGetFileSize2", D_0002287C);
    }
    sce_paf_private_sprintf(path, D_000213F8, D_000227EC, pDirName, pFileName);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        *size = 0;
        return r;
    }
    *size = *(s32 *) (st + 8);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002287C);

s32 func_00012568(const char *pDirName, s32 type, s32 *size) {
    char path[0x100];
    s32 sz;
    s32 r;

    if (pDirName == NULL) {
        sce_paf_private___assert(D_00022838, 0x2FC, "sceSdGetExtFileSize", D_0002287C);
    }
    sce_paf_private_sprintf(path, D_000213F8, D_000227EC, pDirName, D_00021C54[type]);
    r = func_000143D4(path, &sz);
    if (r < 0) {
        return r;
    }
    *size = sz;
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012624);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012694);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012894);

u32 func_00012B50(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014B24);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013118);

s32 func_00015068(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

s32 func_000131E0(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (M2C_FIELD(stat, s64 *, 8) == size) {
        return 1;
    }
    return -1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013234);

s32 func_00015094(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_000151EC(buf, D_000213EC, b);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000150F8);

s32 func_00015180(const char *path) {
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

s32 func_000151EC(const char *a, const char *b, char *out) {
    char buf[0x100];
    s32 nb = sce_paf_private_strlen(b);
    s32 n;

    func_000150F8(a, buf);
    n = sce_paf_private_strlen(buf);
    sce_paf_private_memcpy(out, buf, n);
    sce_paf_private_memcpy(out + n, b, nb);
    out[n + nb] = 0;
    return n + nb;
}

s32 func_00015280(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_00013528(void) {
    return 0x1330;
}

void func_00013530(s32 arg0, s32 arg1) {
    func_0001445C(arg0, (s32) &D_000213EC, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013554);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013630);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228DC);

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
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001378C);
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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013B3C);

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
