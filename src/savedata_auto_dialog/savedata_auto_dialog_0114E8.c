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

/* int: the caller (func_0000037C) schedules as for an int callee; the body returns nothing */

int func_0001151C(s32 arg0) {
    sce_paf_private_memset((M2C_UNK *) &D_00047D24, 0, 0x10);
    sce_paf_private_memcpy((M2C_UNK *) &D_00047D24, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001156C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000201C8);



#if FW_VERSION == 100
extern "C" s32 func_00011710(void) {
    if (D_00020A2C != 0) {
        for (s32 i = 0; i < D_00020A30; i++) {
            s32 p = ((s32 *) D_00020A2C)[i * 2];
            if (p != 0) {
                func_00007FCC(p);
            }
        }
        func_00007FCC(D_00020A2C);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011710);
#endif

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

s32 func_000120BC(s32 n, u32 blk)
{
    s32 per;

    switch (blk) {
    case 0x2000:
        per = 0x100;
        break;
    case 0x4000:
        per = 0x200;
        break;
    case 0x8000:
        per = 0x400;
        break;
    case 0x10000:
        per = 0x800;
        break;
    case 0x20000:
        per = 0x1000;
        break;
    default:
        per = 0x400;
        break;
    }
    return ((n + 1) / per + 1) * blk;
}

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

#if FW_VERSION == 100
extern s32 D_0002095C[];
extern s32 D_00020968;
extern "C" s32 func_0001BC10(SfFile *f, const char *key, void **out);
extern "C" s32 func_00018B90(SfFile *f, SfEntryRef *e, const void *data, u32 size);
s32 func_00012928(void *self, u8 *buf) {
    u8 *p = buf;
    SfEntryRef *ref;
    s32 i;
    s32 n;
    for (i = 0; i < 3; i++) {
        if (func_0001BC10(M2C_FIELD(self, SfFile **, 8), D_0002097C[i], (void **) &ref) != 0) {
            continue;
        }
        {
            n = func_00009548((const char *) p, D_0002095C[i]);
            if (n > 0 && n < D_0002095C[i]) {
                if (func_00018B90(M2C_FIELD(self, SfFile **, 8), ref, p, n) != 0) {
                    continue;
                }
            }
            p += D_0002095C[i];
        }
    }
    if (buf[0x500] < 12) {
        func_00018B90(M2C_FIELD(self, SfFile **, 8), ref, buf + 0x500, D_00020968);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012928);
#endif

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
    func_00008724(arg0, (s32) &D_000202BC, arg1);
}
#endif
