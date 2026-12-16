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

/* allocate the buffer pool: count buffers of size bytes (rounded up to 16) */
s32 func_0001156C(u8 count, u16 reqSize) {
    D_00020A2C = 0;
    D_00020A30 = count;
    if (D_00020A30 <= 0) {
        return 0x80084006;
    }
    D_00020A2C = (s32) func_00007F74(count * sizeof(SdPoolBuf));
    if (D_00020A2C == 0) {
        return 0x80084006;
    }
    s32 ret;
    s32 size = reqSize;
    if (size < 0x800) {
        func_00007FCC(D_00020A2C);
        ret = 0x80084005;
        D_00020A2C = 0;
        return ret;
    }
    size = (size + 15) / 16 * 16;
    s32 i;
    for (i = 0; i < D_00020A30; i++) {
        SdPoolBuf *e = (SdPoolBuf *) (i * sizeof(SdPoolBuf) + D_00020A2C);
        e->used = 0;
        e->size = 0;
        e->buf = 0;
    }
    for (i = 0; i < D_00020A30; i++) {
        ((SdPoolBuf *) D_00020A2C)[i].buf = func_00007FA0(16, size);
        if (((SdPoolBuf *) D_00020A2C)[i].buf == 0) {
            for (s32 j = 0; j < i; j++) {
                if (((SdPoolBuf *) D_00020A2C)[j].buf != 0) {
                    func_00007FCC((s32) ((SdPoolBuf *) D_00020A2C)[j].buf);
                    ((SdPoolBuf *) D_00020A2C)[j].buf = 0;
                }
            }
            goto fail;
        }
        ((SdPoolBuf *) D_00020A2C)[i].size = size;
    }
    return 0;
fail:
    func_00007FCC(D_00020A2C);
    D_00020A2C = 0;
    return 0x80084003;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000201C8);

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

#if FW_VERSION == 100
extern const char D_0001ADA0[];
extern const char D_0001ADB4[];
extern "C" s32 func_000119C8(const char *);

extern "C" s32 func_00011834(const char *dirName, s32 a1, const char *a2, u16 a3) {
    char path[0xE0];
    s32 r;

    if (func_00009448(dirName) != 0) {
        return 0x80083014;
    }
    r = func_00009330("ms0:/PSP");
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
    r = func_00009330((const char *) &D_0001ADA0);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir((const char *) &D_0001ADA0, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    sce_paf_private_sprintf(path, (const char *) &D_0001ADB4, (const char *) &D_0001ADA0, dirName);
    r = func_00009330(path);
    if (r != 1) {
        r = sceIoMkdir(path, 0x1FF);
        if (r != 0) {
            return r;
        }
    }
    r = func_000119C8(a2);
    if (r != 0) {
        return r;
    }
    return func_00011AB8((s32) path, a1, (s32) a2, a3, 1);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011834);
#endif

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);

#if FW_VERSION == 100
struct LogTbl119C8 {
    void *f0;
    void *f4;
    void *f8;
    s32 (*log)(const char *, ...);
};

extern "C" {
extern s32 D_0002095C[];
extern s32 (*D_00020A44)(const char *, ...);
}

extern "C" s32 func_000119C8(const char *arg0) {
    const char *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        s32 n = func_00009548(p, D_0002095C[i]);
        if (n <= 0 || n > D_0002095C[i]) {
            if ((u32)i < 2) {
                ((LogTbl119C8 *)&D_00047D24)->log("need system file param(%s).\n", i == 0 ? "title" : "savedata_title");
                return (s32)0x8008400D;
            }
        }
        p += D_0002095C[i];
    }
    if ((u8)arg0[0x500] >= 12) {
        D_00020A44("parental lock level : %d.\n", (u8)arg0[0x500]);
        return (s32)0x8008400D;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000119C8);
#endif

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

#if FW_VERSION == 100
extern "C" const char D_0001ADB4[];

/* total size of a save data directory in blocks of `blk` bytes (+ the directory entries when `withEntries`) */
s32 func_0001212C(const char *dirName, s32 (*isCanceled)(s32), s32 job, u32 blk, u8 withEntries) {
    SceIoDirent ent;
    char path[0xE0];
    s32 fd;
    s32 r;
    s32 count = 0;
    u32 blocks = 0;

    sce_paf_private_memset((s32) &ent, 0, sizeof(ent));
    sce_paf_private_sprintf(path, D_0001ADB4, D_0001ADA0, dirName);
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
        return blocks * blk + func_000120BC(count, blk);
    }
    return blocks * blk;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001212C);
#endif

#if FW_VERSION == 100
/* size of a save in blocks of `blk` bytes: PARAM.SFO, the data file and the four optional files */
s32 func_0001232C(SdSaveParam *p, u32 blk, u8 withEntries) {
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
        return blocks * blk + func_000120BC(count, blk);
    }
    return blocks * blk;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001232C);
#endif

u32 func_000125E8(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

#if FW_VERSION == 100
struct SdDSF_8DEC {
    void *buf;
    s32 size;
    SfFile *sf;
};

extern "C" s32 func_00008DEC(SdDSF_8DEC *pDSF, const char *pDirPath) {
    char path[0x100];
    SceIoStat st;
    s32 fd = -1;
    s32 ret;
    if (!pDSF) sce_paf_private___assert(D_0001ADEC, 0x3FE, "readSystemFile", "pDSF != NULL");
    if (!pDirPath) sce_paf_private___assert(D_0001ADEC, 0x3FF, "readSystemFile", "pDirPath != NULL");
    if (pDSF == 0) {
        return 0x8008400D;
    }
    if (func_0000935C(pDirPath, path, 0xF3) == 0) {
        ret = 0x80083015;
        goto end;
    }
    ret = func_00012C78(path, 0x1330);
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
        func_00007FCC((s32) pDSF->buf);
    }
    pDSF->buf = func_00007FA0(0x10, (u32) (((st.st_size + 0xF) / 0x10) * 0x10));
    if (pDSF->buf == 0) {
        ret = 0x80084003;
        goto end;
    }
    ret = sceIoRead(fd, pDSF->buf, (s32) st.st_size);
    if (ret != (s32) st.st_size) {
        if (pDSF->buf != 0) {
            func_00007FCC((s32) pDSF->buf);
            pDSF->buf = 0;
        }
        sceIoClose(fd);
        goto end;
    }
    pDSF->size = ret;
    ret = func_00018578(pDSF->buf, &pDSF->sf);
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
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008DEC);
#endif

extern s32 D_0002095C[];

s32 func_00009020(s32 h, void *buf) {
    void *data = NULL;
    s32 size;
    u8 *p = (u8 *)buf;
    sce_paf_private_memset((s32)buf, 0, 0x500);
    for (s32 i = 0; i < 3; i++) {
        func_00009278((void *)h, D_0002097C[i], &data, &size);
        sce_paf_private_memcpy(p, data, size);
        p[D_0002095C[i] - 1] = 0;
        p += D_0002095C[i];
    }
    func_00009278((void *)h, D_0002097C[3], &data, &size);
    ((u8 *)buf)[0x500] = ((u8 *)data)[0];
    return 0;
}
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

#if FW_VERSION == 100
struct Obj12A34 { u32 m00, m04; s32 m08; };
extern "C" s32 func_00012A34(Obj12A34 *self, u32 idx, void *buf, s32 size) {
    s32 r;
    s32 key, a, b, len;
    if (__builtin_expect(idx >= 4, 0)) return 0x8008400D;
    r = func_0001BC10(self->m08, D_0002097C[idx], (s32)&key);
    if (__builtin_expect(r != 0, 0)) return 0x80083016;
    r = func_0001CEAC(self->m08, key, (s32)&a, (s32)&b, (s32)&len);
    if (__builtin_expect(r != 0, 0)) return 0x80083007;
    if (__builtin_expect(len < size, 1)) return 0x8008400D;
    r = func_00018B90(self->m08, key, (s32)buf, size);
    if (r != 0) return 0x80083016;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012A34);
#endif

#endif
