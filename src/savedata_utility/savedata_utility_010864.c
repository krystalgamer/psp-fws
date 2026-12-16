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

/* one preallocated work buffer of the pool */
struct SdPoolBuf {
    void *buf;
    u16 size;
    u8 used;
};

/* allocate the buffer pool: count buffers of size bytes (rounded up to 16) */
extern "C" s32 func_000108E8(u8 count, u16 reqSize) {
    D_000205BC = 0;
    D_000205C0 = count;
    if (D_000205C0 <= 0) {
        return 0x80084006;
    }
    D_000205BC = (s32) func_00017620(count * sizeof(SdPoolBuf));
    if (D_000205BC == 0) {
        return 0x80084006;
    }
    s32 ret;
    s32 size = reqSize;
    if (size < 0x800) {
        func_00017678(D_000205BC);
        ret = 0x80084005;
        D_000205BC = 0;
        return ret;
    }
    size = (size + 15) / 16 * 16;
    s32 i;
    for (i = 0; i < D_000205C0; i++) {
        SdPoolBuf *e = (SdPoolBuf *) (i * sizeof(SdPoolBuf) + D_000205BC);
        e->used = 0;
        e->size = 0;
        e->buf = 0;
    }
    for (i = 0; i < D_000205C0; i++) {
        ((SdPoolBuf *) D_000205BC)[i].buf = func_0001764C(16, size);
        if (((SdPoolBuf *) D_000205BC)[i].buf == 0) {
            for (s32 j = 0; j < i; j++) {
                if (((SdPoolBuf *) D_000205BC)[j].buf != 0) {
                    func_00017678((s32) ((SdPoolBuf *) D_000205BC)[j].buf);
                    ((SdPoolBuf *) D_000205BC)[j].buf = 0;
                }
            }
            goto fail;
        }
        ((SdPoolBuf *) D_000205BC)[i].size = size;
    }
    return 0;
fail:
    func_00017678(D_000205BC);
    D_000205BC = 0;
    return 0x80084003;
}


INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025348);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FC80);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FC98);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FCF0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FD00);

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

#if FW_VERSION == 100
extern const char D_0002537C[];
extern const char D_00025390[];
extern "C" s32 func_00010D44(const char *);

extern "C" s32 func_00010BB0(const char *dirName, s32 a1, const char *a2, u16 a3) {
    char path[0xE0];
    s32 r;

    if (func_00018AF4(dirName) != 0) {
        return 0x80083014;
    }
    r = func_000189DC("ms0:/PSP");
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir("ms0:/PSP", 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    r = func_000189DC((const char *) &D_0002537C);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir((const char *) &D_0002537C, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    sce_paf_private_sprintf(path, (const char *) &D_00025390, (const char *) &D_0002537C, dirName);
    r = func_000189DC(path);
    if (r != 1) {
        r = sceIoMkdir(path, 0x1FF);
        if (r != 0) {
            return r;
        }
    }
    r = func_00010D44(a2);
    if (r != 0) {
        return r;
    }
    return func_000179AC((s32) path, a1, (s32) a2, a3, 1);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010BB0);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002537C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025390);

#if FW_VERSION == 100
struct LogTbl10D44 {
    void *f0;
    void *f4;
    void *f8;
    s32 (*log)(const char *, ...);
};

extern "C" {
extern s32 D_00020510[];
extern s32 (*D_000205D4)(const char *, ...);
}

extern "C" s32 func_00010D44(const char *arg0) {
    const char *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        s32 n = func_00018BF4(p, D_00020510[i]);
        if (n <= 0 || n > D_00020510[i]) {
            if ((u32)i < 2) {
                ((LogTbl10D44 *)&D_00025B2C)->log("need system file param(%s).\n", i == 0 ? "title" : "savedata_title");
                return (s32)0x8008400D;
            }
        }
        p += D_00020510[i];
    }
    if ((u8)arg0[0x500] >= 12) {
        D_000205D4("parental lock level : %d.\n", (u8)arg0[0x500]);
        return (s32)0x8008400D;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010D44);
#endif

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

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000253C8);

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

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002540C);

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

#if FW_VERSION == 100
extern "C" const char D_00025390[];

/* total size of a save data directory in blocks of `blk` bytes (+ the directory entries when `withEntries`) */
s32 func_000114A8(const char *dirName, s32 (*isCanceled)(s32), s32 job, u32 blk, u8 withEntries) {
    SceIoDirent ent;
    char path[0xE0];
    s32 fd;
    s32 r;
    s32 count = 0;
    u32 blocks = 0;

    sce_paf_private_memset((s32) &ent, 0, sizeof(ent));
    sce_paf_private_sprintf(path, D_00025390, D_0002537C, dirName);
    fd = sceIoDopen(path);
    if (fd < 0) {
        sce_paf_private_printf("%s(0x%x)\n", path, fd);
        return fd;
    }
    while ((r = sceIoDread(fd, &ent)) != 0) {
        if (r < 0) {
            sceIoDclose(fd);
            return fd;
        }
        if (isCanceled != 0 && isCanceled(job) != 0) {
            sceIoDclose(fd);
            return 0x80084001;
        }
        if ((ent.d_stat.st_mode & 0xF000) == 0x1000) {
            if (sce_paf_private_strcmp(ent.d_name, ".") != 0 && sce_paf_private_strcmp(ent.d_name, "..") != 0) {
                count++;
                blocks += ((u32) ent.d_stat.st_size + blk - 1) / blk;
                continue;
            }
        }
        if ((ent.d_stat.st_mode & 0xF000) == 0x2000 || (ent.d_stat.st_mode & 0xF000) == 0x4000) {
            count++;
            blocks += ((u32) ent.d_stat.st_size + blk - 1) / blk;
        }
    }
    sceIoDclose(fd);
    if (withEntries) {
        return blocks * blk + func_00011438(count, blk);
    }
    return blocks * blk;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000114A8);
#endif

#if FW_VERSION == 100
/* size of a save in blocks of `blk` bytes: PARAM.SFO, the data file and the four optional files */
s32 func_000116A8(SdSaveParam *p, u32 blk, u8 withEntries) {
    SceIoStat st;
    s32 count = 2;
    u32 blocks = (0x1330 + blk - 1) / blk + (p->dataSize + blk - 1) / blk;

    if (p->icon0.buf != 0 && p->icon0.size != 0) {
        count++;
        blocks += (p->icon0.size + blk - 1) / blk;
    } else if (p->icon0.path != 0) {
        SceIoStat st0;
        if (sceIoGetstat(p->icon0.path, &st0) == 0) {
            count++;
            blocks += (st0.st_size + (blk - 1)) / blk;
        }
    }
    if (p->icon1.buf != 0 && p->icon1.size != 0) {
        count++;
        blocks += (p->icon1.size + blk - 1) / blk;
    } else if (p->icon1.path != 0 && sceIoGetstat(p->icon1.path, &st) == 0) {
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (p->pic1.buf != 0 && p->pic1.size != 0) {
        count++;
        blocks += (p->pic1.size + blk - 1) / blk;
    } else if (p->pic1.path != 0 && sceIoGetstat(p->pic1.path, &st) == 0) {
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (p->snd0.buf != 0 && p->snd0.size != 0) {
        count++;
        blocks += (p->snd0.size + blk - 1) / blk;
    } else if (p->snd0.path != 0 && sceIoGetstat(p->snd0.path, &st) == 0) {
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (withEntries) {
        return blocks * blk + func_00011438(count, blk);
    }
    return blocks * blk;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000116A8);
#endif

u32 func_00011964(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

#if FW_VERSION == 100
struct SdDSF_18498 {
    void *buf;
    s32 size;
    SfFile *sf;
};

extern "C" s32 func_00018498(void *pDSF_raw, const char *pDirPath) {
    SdDSF_18498 *pDSF = (SdDSF_18498 *) pDSF_raw;
    char path[0x100];
    SceIoStat st;
    s32 fd = -1;
    s32 ret;
    if (!pDSF) sce_paf_private___assert(D_000253C8, 0x3FE, "readSystemFile", "pDSF != NULL");
    if (!pDirPath) sce_paf_private___assert(D_000253C8, 0x3FF, "readSystemFile", "pDirPath != NULL");
    if (pDSF == 0) {
        return 0x8008400D;
    }
    if (func_00018A08(pDirPath, path, 0xF3) == 0) {
        ret = 0x80083015;
        goto end;
    }
    ret = func_00011FF4(path, 0x1330);
    if (ret == 0) {
        return 0x80082009;
    }
    if (ret == -1) {
        return 0x8008200E;
    }
    ret = sceIoGetstat(path, &st);
    if (ret != 0) {
        goto end;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        return fd;
    }
    if (pDSF->buf != 0) {
        func_00017678((s32) pDSF->buf);
    }
    pDSF->buf = func_0001764C(0x10, (u32) (((st.st_size + 0xF) / 0x10) * 0x10));
    if (pDSF->buf == 0) {
        ret = 0x80084003;
        goto end;
    }
    ret = sceIoRead(fd, pDSF->buf, (s32) st.st_size);
    if (ret != (s32) st.st_size) {
        if (pDSF->buf != 0) {
            func_00017678((s32) pDSF->buf);
            pDSF->buf = 0;
        }
        sceIoClose(fd);
        goto end;
    }
    pDSF->size = ret;
    ret = func_00018198(pDSF->buf, &pDSF->sf);
    if (ret != 0) {
        if (ret == (s32) 0x80120004) ret = 0x8008300B; else ret = 0x80082002;
        sceIoClose(fd);
        goto end;
    }
    ret = sceIoClose(fd);
    return (ret < 0) ? ret : 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018498);
#endif

s32 func_000186CC(s32 h, void *buf) {
    void *data = NULL;
    s32 size;
    u8 *p = (u8 *)buf;
    sce_paf_private_memset((s32)buf, 0, 0x500);
    for (s32 i = 0; i < 3; i++) {
        func_00018924((void *)h, D_00020530[i], &data, &size);
        sce_paf_private_memcpy(p, data, size);
        p[D_00020510[i] - 1] = 0;
        p += D_00020510[i];
    }
    func_00018924((void *)h, D_00020530[3], &data, &size);
    ((u8 *)buf)[0x500] = ((u8 *)data)[0];
    return 0;
}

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

#if FW_VERSION == 100
struct Obj11DB0 { u32 m00, m04; s32 m08; };
extern "C" s32 func_00011DB0(Obj11DB0 *self, u32 idx, void *buf, s32 size) {
    s32 r;
    s32 key, a, b, len;
    if (__builtin_expect(idx >= 4, 0)) return 0x8008400D;
    r = func_0001B830(self->m08, D_00020530[idx], (s32)&key);
    if (__builtin_expect(r != 0, 0)) return 0x80083016;
    r = func_0001CACC(self->m08, key, (s32)&a, (s32)&b, (s32)&len);
    if (__builtin_expect(r != 0, 0)) return 0x80083007;
    if (__builtin_expect(len < size, 1)) return 0x8008400D;
    r = func_000187B0(self->m08, key, (s32)buf, size);
    if (r != 0) return 0x80083016;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011DB0);
#endif

#endif
