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
void func_00007FCC(s32 arg0) {
    s32 fn = D_00047D2C;

    if (fn != 0) {
        ((void (*)(s32)) fn)(arg0);
    }
}

void func_0001151C(s32 arg0) {
    sce_paf_private_memset((M2C_UNK *) &D_00047D24, 0, 0x10);
    sce_paf_private_memcpy((M2C_UNK *) &D_00047D24, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001156C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000201C8);

__asm__(".globl _ZTV14Class_000201C8\n_ZTV14Class_000201C8 = D_000201C8 - 8\n");

__asm__(".globl _ZTV16Class_000201C8_2\n_ZTV16Class_000201C8_2 = D_000201C8 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011710);

s32 func_000117A0(void) {
    s32 fd = sceIoOpen((void *) "msstor0p1:/", 3, 0);
    if (fd < 0) {
        return -1;
    }
    sceIoClose(fd);
    sceIoAssign((const char *) &D_0001AD94, "msstor0p1:/", (const char *) &D_00020234, 0, 0, 0);
    return 0;
}

void func_00011814(void) {
    sceIoUnassign(&D_0001AD94);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AD94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020234);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011834);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000119C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011AB8);

s32 func_00011E08(const char *name, void *out) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    sce_paf_private_sprintf(path, D_000202C8, D_0001ADA0, name, D_000202BC);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        return r;
    }
    sce_paf_private_memcpy(out, st + 0x30, 0x10);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202BC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202C8);

s32 func_0000869C(const char *pFilePath, s32 *size) {
    u8 st[0x60];
    s32 r;

    if (pFilePath == NULL) {
        sce_paf_private___assert(D_0001ADEC, 0x2CB, "sceSdGetFileSize", "pFilePath != NULL");
    }
    r = sceIoGetstat(pFilePath, st);
    if (r != 0) {
        *size = 0;
        return r;
    }
    *size = *(s32 *) (st + 8);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADEC);

s32 func_00008724(s32 arg0, s32 arg1, s32 arg2) {
    const char *pDirName = (const char *) arg0;
    const char *pFileName = (const char *) arg1;
    s32 *size = (s32 *) arg2;
    u8 st[0x60];
    char path[0x100];
    s32 r;

    if (pFileName == NULL) {
        sce_paf_private___assert(D_0001ADEC, 0x2DF, "sceSdGetFileSize2", "pFileName != NULL");
    }
    if (pDirName == NULL) {
        sce_paf_private___assert(D_0001ADEC, 0x2E0, "sceSdGetFileSize2", D_0001AE30);
    }
    sce_paf_private_sprintf(path, D_000202C8, D_0001ADA0, pDirName, pFileName);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        *size = 0;
        return r;
    }
    *size = *(s32 *) (st + 8);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE30);

s32 func_00012000(const char *pDirName, s32 type, s32 *size) {
    char path[0x100];
    s32 sz;
    s32 r;

    if (pDirName == NULL) {
        sce_paf_private___assert(D_0001ADEC, 0x2FC, "sceSdGetExtFileSize", D_0001AE30);
    }
    sce_paf_private_sprintf(path, D_000202C8, D_0001ADA0, pDirName, D_000209AC[type]);
    r = func_0000869C(path, &sz);
    if (r < 0) {
        return r;
    }
    *size = sz;
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000120BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001212C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001232C);

u32 func_000125E8(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008DEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009020);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012928);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012BB0);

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
    if (M2C_FIELD(stat, s64 *, 8) == size) {
        return 1;
    }
    return -1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012CCC);

s32 func_0000935C(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_000094B4(buf, D_000202BC, b);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000093C0);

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
    func_00008724(arg0, (s32) &D_000202BC, arg1);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012FEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000130C8);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000135D4);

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
