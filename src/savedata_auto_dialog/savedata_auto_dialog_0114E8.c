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

#if FW_VERSION < 201
void func_00007FCC(s32 arg0) {
    s32 fn = D_00047D2C;

    if (fn != 0) {
        ((void (*)(s32)) fn)(arg0);
    }
}
#endif

#if FW_VERSION == 100
/* int: the caller (func_0000037C) schedules as for an int callee; the body returns nothing */

int func_0001151C(SuStateObj *obj) {
    sce_paf_private_memset((M2C_UNK *) &D_00047D24, 0, 0x10);
    sce_paf_private_memcpy((M2C_UNK *) &D_00047D24, obj, 0x10);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001151C(SuStateObj *obj) {
    sce_paf_private_memset((M2C_UNK *) &D_00047D24, 0, 0x10);
    sce_paf_private_memcpy((M2C_UNK *) &D_00047D24, obj, 0x10);
    func_0000EBB4(obj->unk00, obj->unk08);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0001151C(SuStateObj *obj) {
    sce_paf_private_memset((M2C_UNK *) &D_00047D24, 0, 0x10);
    sce_paf_private_memcpy((M2C_UNK *) &D_00047D24, obj, 0x10);
}
#endif

#if FW_VERSION == 100
/* allocate the buffer pool: count buffers of size bytes (rounded up to 16) */
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001156C(u8 count, u16 reqSize) {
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
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000201C8);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
s32 func_000117A0(void) {
    s32 fd = sceIoOpen((void *) "msstor0p1:/", 3, 0);
    if (fd < 0) {
        return -1;
    }
    sceIoClose(fd);
    sceIoAssign((const char *) &D_0001AD94, "msstor0p1:/", (const char *) &D_00020234, 0, 0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000117A0);
#endif

#if FW_VERSION < 201
void func_00011814(void) {
    sceIoUnassign(&D_0001AD94);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000026B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00002794);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AD94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020234);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001020C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000026B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00002794);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AD94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020234);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001020C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AD94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020234);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AD94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020234);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AD94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020234);
#endif

#if FW_VERSION < 201
extern const char D_0001ADA0[];
extern const char D_0001ADB4[];
extern "C" s32 func_000119C8(const char *);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011834);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011834);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
extern "C" s32 func_000119C8(const char *arg0) {
    const char *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        s32 n = func_00009548(p, D_0002095C[i]);
        if (n <= 0 || n > D_0002095C[i]) {
            if ((u32)i < 2) {
                D_00047D24.printf("need system file param(%s).\n", i == 0 ? "title" : "savedata_title");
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000119C8);
#endif

#if FW_VERSION < 201
struct SfoObj11AB8 {
    u8 *buf;
    u32 size;
    SfFile *sfo;
    char path[0xEE];
    u16 flagFA;
    u8 padFC[8];
};

extern "C" {
extern void *D_0002093C[];
extern u32 D_0002094C[];
extern u16 D_0002099C[];
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011AB8(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
    char tmp[0x40];
    SfFile *sfo = NULL;
    void *entry;
    u32 sfoSize = 0;
    u8 *p;
    s32 i;
    s32 tlen;
    SfoObj11AB8 *obj = (SfoObj11AB8 *)func_00007F74(0x104);
    if (obj == NULL) {
        return 0;
    }
    func_0000AEF0((SuSfoData *)obj);
    if (func_00019168(&sfo) < 0) {
        goto fail;
    }
    p = data;
    for (i = 0; i < 3; i++) {
        s32 len = func_00009548((const char *)p, D_0002095C[i]);
        if (func_0001C328(sfo, D_0002097C[i], p, D_0002099C[i], len, D_0002095C[i]) != 0) {
            goto fail;
        }
        p += D_0002095C[i];
    }
    if (func_0001C328(sfo, D_0002097C[i], data + 0x500, D_0002099C[i], 1, D_0002095C[i]) != 0) {
        goto fail;
    }
    func_0001C328(sfo, D_0002097C[4], D_0002093C[0], D_0002099C[4], D_0002094C[0], D_0002095C[4]);
    if (func_0001BC10(sfo, D_0002097C[4], &entry) == 0) {
        func_0001B818(sfo, entry, D_0002095C[4]);
    }
    func_0001C328(sfo, D_0002097C[5], NULL, D_0002099C[5], D_0002094C[1], D_0002095C[5]);
    if (func_0001BC10(sfo, D_0002097C[5], &entry) == 0) {
        func_0001B818(sfo, entry, D_0002095C[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001C328(sfo, D_0002097C[6], tmp, D_0002099C[6], tlen, D_0002095C[6]) != 0) {
        goto fail;
    }
    if (func_0001C328(sfo, D_0002097C[7], NULL, D_0002099C[7], D_0002094C[3], D_0002095C[7]) != 0) {
        goto fail;
    }
    if (func_0001A81C(sfo, &sfoSize) != 0) {
        goto fail;
    }
    if (alloc == 0) {
        func_00019028(sfo);
        func_00015280((SuStateObj *)(obj));
        return sfoSize;
    }
    obj->buf = (u8 *)func_00007F74(((sfoSize + 15) >> 4) << 4);
    if (obj->buf == NULL) {
        goto fail;
    }
    obj->size = sfoSize;
    sce_paf_private_memset(obj->buf + sfoSize, 0, (((sfoSize + 15) >> 4) << 4) - sfoSize);
    if (func_0001A75C((char *)obj->buf, obj->size, (s32)sfo) != 0) {
        goto fail;
    }
    func_00019028(sfo);
    obj->sfo = NULL;
    func_00018578(obj->buf, &obj->sfo);
    sce_paf_private_sprintf(obj->path, "%s", path_v);
    obj->flagFA = func_000125E8(flag);
    return (s32)obj;
fail:
    func_00019028(sfo);
    func_00015280((SuStateObj *)(obj));
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011AB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00002D00);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011AB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00002D00);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011AB8);
#endif

#if FW_VERSION < 103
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011E08);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202BC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202C8);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000869C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001027C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000869C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001027C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000869C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0002123C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000869C);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADEC);
#endif

#if FW_VERSION == 100
s32 func_00008724(const char *pDirName, const char *pFileName, s32 *size) {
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008724);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202C8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE30);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008724);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202C8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE30);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008724);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202C8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE30);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008724);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE30);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012000);

s32 func_00002FAC(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00002FD4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012000);

s32 func_00002FAC(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00002FD4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012000);

s32 func_00012C44(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012000);

s32 func_00012C44(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
extern "C" const char D_0001ADB4[];

/* total size of a save data directory in blocks of `blk` bytes (+ the directory entries when `withEntries`) */
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001232C);
#endif

#if FW_VERSION < 201
u32 func_000125E8(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

struct SdDSF_8DEC {
    void *buf;
    s32 size;
    SfFile *sf;
};
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008DEC);
#endif

#if FW_VERSION < 201
extern s32 D_0002095C[];

s32 func_00009020(s32 h, u8 *buf) {
    void *data = NULL;
    s32 size;
    u8 *p = buf;
    sce_paf_private_memset((s32)buf, 0, 0x500);
    for (s32 i = 0; i < 3; i++) {
        func_00009278((void *)h, D_0002097C[i], &data, &size);
        sce_paf_private_memcpy(p, data, size);
        p[D_0002095C[i] - 1] = 0;
        p += D_0002095C[i];
    }
    func_00009278((void *)h, D_0002097C[3], &data, &size);
    buf[0x500] = ((u8 *)data)[0];
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012928);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012BB0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012928);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012BB0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012928);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012BB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009330);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012C78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012CCC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000935C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000093C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009448);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000094B4);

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
    func_00008724((const char *)arg0, (const char *) &D_000202BC, (s32 *)arg1);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202BC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013B2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013C08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013DA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001400C_h);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014184);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000141DC);

s32 func_000138E8(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_0001391C(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013954);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000139D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013AD8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020400);

s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013C6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014A7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013D80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000148B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014DF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001409C);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014148);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000141C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014224);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000142A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014EB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00015040);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020530);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014554);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0002056C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000145F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000146CC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012928);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012BB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009330);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012C78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012CCC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000935C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000093C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009448);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000094B4);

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
    func_00008724((const char *)arg0, (const char *) &D_000202BC, (s32 *)arg1);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013B2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013C08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013DA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001400C_h);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014184);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000141DC);

s32 func_000138E8(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_0001391C(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013954);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000139D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013AD8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020400);

s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013C6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013D1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013D80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000148B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001400C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001409C);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014148);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000141C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014224);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000142A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014EB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00015040);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020530);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014554);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0002056C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000145F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000146CC);
#endif

#if FW_VERSION < 201
extern s32 D_00020968;
extern "C" s32 func_0001BC10(SfFile *f, const char *key, void **out);
extern "C" s32 func_00018B90(SfFile *f, SfEntryRef *e, const void *data, u32 size);
#endif

#if FW_VERSION == 100
s32 SuSfoWrap::ReadSfo(u8 * buf) {
    u8 *p = buf;
    SfEntryRef *ref;
    s32 i;
    s32 n;
    for (i = 0; i < 3; i++) {
        if (func_0001BC10(this->file, D_0002097C[i], (void **) &ref) != 0) {
            continue;
        }
        {
            n = func_00009548((const char *) p, D_0002095C[i]);
            if (n > 0 && n < D_0002095C[i]) {
                if (func_00018B90(this->file, ref, p, n) != 0) {
                    continue;
                }
            }
            p += D_0002095C[i];
        }
    }
    if (buf[0x500] < 12) {
        func_00018B90(this->file, ref, buf + 0x500, D_00020968);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Obj12A34 { u32 m00, m04; s32 m08; s32 Read(u32 idx, void *buf, s32 size); };
#endif

#if FW_VERSION == 100
s32 Obj12A34::Read(u32 idx, void *buf, s32 size) {
    Obj12A34 *self = this;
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
#endif
