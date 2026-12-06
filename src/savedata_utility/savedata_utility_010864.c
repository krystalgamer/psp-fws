/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
void func_00017678(s32 arg) {
    if (D_00025B34 != 0) {
        D_00025B34(arg);
    }
}

void func_00010898(void *arg0) {
    sce_paf_private_memset((s32) &D_00025B2C, 0, 0x10);
    sce_paf_private_memcpy(&D_00025B2C, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000108E8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025348);


INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FC80);


INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FC98);


INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FCF0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FD00);


#if FW_VERSION == 100
s32 Class_0001FD00::Release() {
    if (D_000205BC != 0) {
        for (s32 i = 0; i < D_000205C0; i++) {
            s32 p = ((s32 *) D_000205BC)[i * 2];
            if (p != 0) {
                func_00017678(p);
            }
        }
        func_00017678(D_000205BC);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010A8C);
#endif

s32 func_00010B1C(void) {
    s32 fd = sceIoOpen((void *) "msstor0p1:/", 3, 0);
    if (fd < 0) {
        return -1;
    }
    sceIoClose(fd);
    sceIoAssign((const char *) &D_00025370, "msstor0p1:/", (const char *) &D_0001FD24, 0, 0, 0);
    return 0;
}

void func_00010B90(void) {
    sceIoUnassign(&D_00025370);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025370);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FD24);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010BB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002537C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025390);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010D44);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000179AC);

s32 func_00017CCC(const char *name, void *out) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    sce_paf_private_sprintf(path, D_0001FDB8, D_0002537C, name, D_0001FDAC);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        return r;
    }
    sce_paf_private_memcpy(out, st + 0x30, 0x10);
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FDAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FDB8);

#if FW_VERSION == 100
s32 func_00017D48(const char *pFilePath, s32 *size) {
    u8 st[0x60];
    s32 r;

    if (pFilePath == NULL) {
        sce_paf_private___assert(D_000253C8, 0x2CB, "sceSdGetFileSize", "pFilePath != NULL");
    }
    r = sceIoGetstat(pFilePath, st);
    if (r != 0) {
        *size = 0;
        return r;
    }
    *size = *(s32 *) (st + 8);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00017D48);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000253C8);

#if FW_VERSION == 100
s32 func_00017DD0(s32 arg0, s32 arg1, s32 arg2) {
    const char *pDirName = (const char *) arg0;
    const char *pFileName = (const char *) arg1;
    s32 *size = (s32 *) arg2;
    u8 st[0x60];
    char path[0x100];
    s32 r;

    if (pFileName == NULL) {
        sce_paf_private___assert(D_000253C8, 0x2DF, "sceSdGetFileSize2", "pFileName != NULL");
    }
    if (pDirName == NULL) {
        sce_paf_private___assert(D_000253C8, 0x2E0, "sceSdGetFileSize2", D_0002540C);
    }
    sce_paf_private_sprintf(path, D_0001FDB8, D_0002537C, pDirName, pFileName);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        *size = 0;
        return r;
    }
    *size = *(s32 *) (st + 8);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00017DD0);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002540C);

#if FW_VERSION == 100
s32 func_0001137C(const char *pDirName, s32 type, s32 *size) {
    char path[0x100];
    s32 sz;
    s32 r;

    if (pDirName == NULL) {
        sce_paf_private___assert(D_000253C8, 0x2FC, "sceSdGetExtFileSize", D_0002540C);
    }
    sce_paf_private_sprintf(path, D_0001FDB8, D_0002537C, pDirName, D_00020560[type]);
    r = func_00017D48(path, &sz);
    if (r < 0) {
        return r;
    }
    *size = sz;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_0001137C);
#endif

s32 func_00011438(s32 n, u32 blk)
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

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000114A8);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000116A8);

u32 func_00011964(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018498);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000186CC);

#if FW_VERSION == 100
s32 func_00011CA4(void *self, u8 *buf) {
    u8 *p = buf;
    SfEntryRef *ref;
    s32 i;
    s32 n;
    for (i = 0; i < 3; i++) {
        if (func_0001B830(M2C_FIELD(self, SfFile **, 8), D_00020530[i], (void **) &ref) != 0) {
            continue;
        }
        {
            n = func_00018BF4((const char *) p, D_00020510[i]);
            if (n > 0 && n < D_00020510[i]) {
                if (func_000187B0(M2C_FIELD(self, SfFile **, 8), ref, p, n) != 0) {
                    continue;
                }
            }
            p += D_00020510[i];
        }
    }
    if (buf[0x500] < 12) {
        func_000187B0(M2C_FIELD(self, SfFile **, 8), ref, buf + 0x500, D_00020510[3]);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011CA4);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011DB0);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018924);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011F2C);

s32 func_000189DC(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

s32 func_00011FF4(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (M2C_FIELD(stat, s64 *, 8) == size) {
        return 1;
    }
    return -1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012048);

s32 func_00018A08(const char *a, const char *b, s32 len) {
    char buf[0xE0];
    if (len < 0xE0) {
        return 0;
    }
    sce_paf_private_sprintf(buf, "%s/", a);
    return func_00018B60(buf, D_0001FDAC, (char *) b);
}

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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018B60);
#endif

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
    func_00017DD0(arg0, (s32) &D_0001FDAC, arg1);
}
#endif
