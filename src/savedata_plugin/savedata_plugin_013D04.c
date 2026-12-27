/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
void func_00013D04(s32 arg) {
    if (D_00022F14 != NULL) {
        D_00022F14(arg);
    }
}
#endif

#if FW_VERSION < 150
void func_00011A84(SuStateObj *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00011A84(SuStateObj *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
    func_0001FDE8(arg0->unk00, arg0->unk08);
}
#endif

#if FW_VERSION == 100
/* one preallocated work buffer of the pool */
struct SdPoolBuf {
    void *buf;
    u16 size;
    u8 used;
};

/* allocate the buffer pool: count buffers of size bytes (rounded up to 16) */

extern "C" s32 func_00011AD4(u8 count, u16 reqSize) {
    D_00021CB8 = 0;
    D_00021CBC = count;
    if (D_00021CBC <= 0) {
        return 0x80084006;
    }
    D_00021CB8 = (s32) func_00013CAC(count * sizeof(SdPoolBuf));
    if (D_00021CB8 == 0) {
        return 0x80084006;
    }
    s32 ret;
    s32 size = reqSize;
    if (size < 0x800) {
        func_00013D04(D_00021CB8);
        ret = 0x80084005;
        D_00021CB8 = 0;
        return ret;
    }
    size = (size + 15) / 16 * 16;
    s32 i;
    for (i = 0; i < D_00021CBC; i++) {
        SdPoolBuf *e = (SdPoolBuf *) (i * sizeof(SdPoolBuf) + D_00021CB8);
        e->used = 0;
        e->size = 0;
        e->buf = 0;
    }
    for (i = 0; i < D_00021CBC; i++) {
        ((SdPoolBuf *) D_00021CB8)[i].buf = func_00013CD8(16, size);
        if (((SdPoolBuf *) D_00021CB8)[i].buf == 0) {
            for (s32 j = 0; j < i; j++) {
                if (((SdPoolBuf *) D_00021CB8)[j].buf != 0) {
                    func_00013D04((s32) ((SdPoolBuf *) D_00021CB8)[j].buf);
                    ((SdPoolBuf *) D_00021CB8)[j].buf = 0;
                }
            }
            goto fail;
        }
        ((SdPoolBuf *) D_00021CB8)[i].size = size;
    }
    return 0;
fail:
    func_00013D04(D_00021CB8);
    D_00021CB8 = 0;
    return 0x80084003;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00011C78(void) {
    if (D_00021CB8 != 0) {
        for (s32 i = 0; i < D_00021CBC; i++) {
            s32 p = ((s32 *) D_00021CB8)[i * 2];
            if (p != 0) {
                func_00013D04(p);
            }
        }
        func_00013D04(D_00021CB8);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00011D08(void) {
    s32 fd = sceIoOpen((void *) "msstor0p1:/", 3, 0);
    if (fd < 0) {
        return -1;
    }
    sceIoClose(fd);
    sceIoAssign((const char *) &D_000227E0, "msstor0p1:/", (const char *) &D_00021364, 0, 0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011D08);
#endif

#if FW_VERSION < 201
void func_00011D7C(void) {
    sceIoUnassign(&D_000227E0);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013040);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002292C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013124);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013040);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002293C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013124);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);

extern const char D_000227EC[];
extern const char D_00022800[];
extern "C" s32 func_00011F30(const char *);

extern "C" s32 func_00011D9C(const char *dirName, s32 a1, const char *a2, u16 a3) {
    char path[0xE0];
    s32 r;

    if (func_00015180(dirName) != 0) {
        return 0x80083014;
    }
    r = func_00015068("ms0:/PSP");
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
    r = func_00015068((const char *) &D_000227EC);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir((const char *) &D_000227EC, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    sce_paf_private_sprintf(path, (const char *) &D_00022800, (const char *) &D_000227EC, dirName);
    r = func_00015068(path);
    if (r != 1) {
        r = sceIoMkdir(path, 0x1FF);
        if (r != 0) {
            return r;
        }
    }
    r = func_00011F30(a2);
    if (r != 0) {
        return r;
    }
    return func_00014038((s32) path, a1, (s32) a2, a3, 1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011D9C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011D9C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);

struct LogTbl11F30 {
    void *f0;
    void *f4;
    void *f8;
    s32 (*log)(const char *, ...);
};

extern "C" {
extern s32 D_00021C04[];
extern s32 (*D_00021CD0)(const char *, ...);
}

extern "C" s32 func_00011F30(const char *arg0) {
    const char *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        s32 n = func_00015280(p, D_00021C04[i]);
        if (n <= 0 || n > D_00021C04[i]) {
            if ((u32)i < 2) {
                D_00022F0C.printf("need system file param(%s).\n", i == 0 ? "title" : "savedata_title");
                return (s32)0x8008400D;
            }
        }
        p += D_00021C04[i];
    }
    if ((u8)arg0[0x500] >= 12) {
        D_00021CD0("parental lock level : %d.\n", (u8)arg0[0x500]);
        return (s32)0x8008400D;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011F30);
#endif

#if FW_VERSION == 100
struct SfoObj14038 {
    u8 *buf;
    u32 size;
    SfFile *sfo;
    char path[0xEE];
    u16 flagFA;
    u8 padFC[8];
};

extern "C" {
extern void *D_00021BE4[];
extern u32 D_00021BF4[];
extern u16 D_00021C44[];
}

extern "C" s32 func_00014038(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
    char tmp[0x40];
    SfFile *sfo = NULL;
    void *entry;
    u32 sfoSize = 0;
    u8 *p;
    s32 i;
    s32 tlen;
    SfoObj14038 *obj = (SfoObj14038 *)func_00013CAC(0x104);
    if (obj == NULL) {
        return 0;
    }
    func_00016C28((SuSfoData *)obj);
    if (func_0001C38C(&sfo) < 0) {
        goto fail;
    }
    p = data;
    for (i = 0; i < 3; i++) {
        s32 len = func_00015280((const char *)p, D_00021C04[i]);
        if (func_0001E6A4(sfo, D_00021C24[i], p, D_00021C44[i], len, D_00021C04[i]) != 0) {
            goto fail;
        }
        p += D_00021C04[i];
    }
    if (func_0001E6A4(sfo, D_00021C24[i], data + 0x500, D_00021C44[i], 1, D_00021C04[i]) != 0) {
        goto fail;
    }
    func_0001E6A4(sfo, D_00021C24[4], D_00021BE4[0], D_00021C44[4], D_00021BF4[0], D_00021C04[4]);
    if (func_0001E0CC(sfo, D_00021C24[4], &entry) == 0) {
        func_0001DDBC(sfo, entry, D_00021C04[4]);
    }
    func_0001E6A4(sfo, D_00021C24[5], NULL, D_00021C44[5], D_00021BF4[1], D_00021C04[5]);
    if (func_0001E0CC(sfo, D_00021C24[5], &entry) == 0) {
        func_0001DDBC(sfo, entry, D_00021C04[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001E6A4(sfo, D_00021C24[6], tmp, D_00021C44[6], tlen, D_00021C04[6]) != 0) {
        goto fail;
    }
    if (func_0001E6A4(sfo, D_00021C24[7], NULL, D_00021C44[7], D_00021BF4[3], D_00021C04[7]) != 0) {
        goto fail;
    }
    if (func_0001B628(sfo, &sfoSize) != 0) {
        goto fail;
    }
    if (alloc == 0) {
        func_0001C2A0(sfo);
        func_000157E8((SuStateObj *)(obj));
        return sfoSize;
    }
    obj->buf = (u8 *)func_00013CAC(((sfoSize + 15) >> 4) << 4);
    if (obj->buf == NULL) {
        goto fail;
    }
    obj->size = sfoSize;
    sce_paf_private_memset(obj->buf + sfoSize, 0, (((sfoSize + 15) >> 4) << 4) - sfoSize);
    if (func_0001D2A4((char *)obj->buf, obj->size, (s32)sfo) != 0) {
        goto fail;
    }
    func_0001C2A0(sfo);
    obj->sfo = NULL;
    func_0001B984(obj->buf, &obj->sfo);
    sce_paf_private_sprintf(obj->path, "%s", path_v);
    obj->flagFA = func_00012B50(flag);
    return (s32)obj;
fail:
    func_0001C2A0(sfo);
    func_000157E8((SuStateObj *)(obj));
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014038);
#endif

#if FW_VERSION < 103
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014358);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213F8);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000143D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000229AC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000143D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000229AC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000143D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000220CC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000143D4);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022838);
#endif

#if FW_VERSION == 100
s32 func_0001445C(const char *pDirName, const char *pFileName, s32 *size) {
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001445C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213F8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002287C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001445C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213F8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002287C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001445C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213F8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002287C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001445C);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002287C);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012568);

s32 func_0001393C(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012568);

s32 func_0001393C(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012568);

s32 func_00012C80(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012568);

s32 func_00012C80(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION == 100
s32 func_00012624(s32 n, u32 blk)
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

extern "C" const char D_00022800[];

/* total size of a save data directory in blocks of `blk` bytes (+ the directory entries when `withEntries`) */

s32 func_00012694(const char *dirName, s32 (*isCanceled)(s32), s32 job, u32 blk, u8 withEntries) {
    SceIoDirent ent;
    char path[0xE0];
    s32 fd;
    s32 r;
    s32 count = 0;
    u32 blocks = 0;

    sce_paf_private_memset((s32) &ent, 0, sizeof(ent));
    sce_paf_private_sprintf(path, D_00022800, D_000227EC, dirName);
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
        return blocks * blk + func_00012624(count, blk);
    }
    return blocks * blk;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012694);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013AD8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012694);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013AD8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012694);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012EA8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012694);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012EA8);
#endif

#if FW_VERSION == 100
/* size of a save in blocks of `blk` bytes: PARAM.SFO, the data file and the four optional files */

s32 func_00012894(SdSaveParam *p, u32 blk, u8 withEntries) {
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
        return blocks * blk + func_00012624(count, blk);
    }
    return blocks * blk;
}
#endif

#if FW_VERSION < 201
u32 func_00012B50(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}
#endif

#if FW_VERSION == 100
struct SdDSF_14B24 {
    void *buf;
    s32 size;
    SfFile *sf;
};

extern "C" s32 func_00014B24(SdDSF_14B24 *pDSF, const char *pDirPath) {
    char path[0x100];
    SceIoStat st;
    s32 fd = -1;
    s32 ret;
    if (!pDSF) sce_paf_private___assert(D_00022838, 0x3FE, "readSystemFile", "pDSF != NULL");
    if (!pDirPath) sce_paf_private___assert(D_00022838, 0x3FF, "readSystemFile", "pDirPath != NULL");
    if (pDSF == 0) {
        return 0x8008400D;
    }
    if (func_00015094(pDirPath, path, 0xF3) == 0) {
        ret = 0x80083015;
        goto end;
    }
    ret = func_000131E0(path, 0x1330);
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
        func_00013D04((s32) pDSF->buf);
    }
    pDSF->buf = func_00013CD8(0x10, (u32) (((st.st_size + 0xF) / 0x10) * 0x10));
    if (pDSF->buf == 0) {
        ret = 0x80084003;
        goto end;
    }
    ret = sceIoRead(fd, pDSF->buf, (s32) st.st_size);
    if (ret != (s32) st.st_size) {
        if (pDSF->buf != 0) {
            func_00013D04((s32) pDSF->buf);
            pDSF->buf = 0;
        }
        sceIoClose(fd);
        goto end;
    }
    pDSF->size = ret;
    ret = func_0001B984(pDSF->buf, &pDSF->sf);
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
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014B24);
#endif

#if FW_VERSION == 100
extern s32 D_00021C04[];

s32 func_00014D58(s32 h, u8 *buf) {
    void *data = NULL;
    s32 size;
    u8 *p = buf;
    sce_paf_private_memset((s32)buf, 0, 0x500);
    for (s32 i = 0; i < 3; i++) {
        func_00014FB0((void *)h, D_00021C24[i], &data, &size);
        sce_paf_private_memcpy(p, data, size);
        p[D_00021C04[i] - 1] = 0;
        p += D_00021C04[i];
    }
    func_00014FB0((void *)h, D_00021C24[3], &data, &size);
    buf[0x500] = ((u8 *)data)[0];
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013118);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015068);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000131E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013234);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015094);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000150F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015180);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000151EC);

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

void func_00013530(const char *arg0, s32 *arg1) {
    func_0001445C(arg0, (const char *) &D_000213EC, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013554);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013630);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001378C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000139C4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014E64);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013B3C);

s32 func_00013E50(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00013E84(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013EBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013F38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021530);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014040);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014144);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014174);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015460);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000142E8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000155BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000157D8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000154C8);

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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015574);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000155F4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015650);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000156D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015C1C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015DAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022908);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014ABC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022AF0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022B04);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015E84);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C34);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C7C);

s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015EAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022BA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016470);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000164BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002295C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001646C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013118);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015068);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000131E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013234);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015094);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000150F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015180);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000151EC);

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

void func_00013530(const char *arg0, s32 *arg1) {
    func_0001445C(arg0, (const char *) &D_000213EC, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013554);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013630);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001378C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000139C4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014E64);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013B3C);

s32 func_00013E50(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00013E84(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013EBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013F38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021530);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014040);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014144);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014174);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015460);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000142E8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000155BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000157D8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000154C8);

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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015574);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000155F4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015650);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000156D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015C1C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015DAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022908);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014ABC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022B00_v150);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022B14);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015E84);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C34);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C7C);

s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015EAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016470);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000164BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022BB0_v150);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002295C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001646C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013118);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015068);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000131E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013234);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015094);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000150F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015180);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000151EC);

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

void func_00013530(const char *arg0, s32 *arg1) {
    func_0001445C(arg0, (const char *) &D_000213EC, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013554);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013C44);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013DE0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000139C4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141C0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014218);

s32 func_00013E50(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00013E84(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013EBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013F38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021530);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014040);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014144);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014174);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D5C_v103);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000142E8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000148EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000150D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000154C8);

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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015574);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000155F4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015650);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000156D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014EEC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001507C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022908);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014ABC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022234);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022248);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015780);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C34);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C7C);

s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015EAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002295C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001646C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013118);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015068);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000131E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013234);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015094);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000150F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015180);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000151EC);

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

void func_00013530(const char *arg0, s32 *arg1) {
    func_0001445C(arg0, (const char *) &D_000213EC, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013554);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013C44);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013DE0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000139C4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141C0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014218);

s32 func_00013E50(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00013E84(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013EBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013F38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021530);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014040);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014144);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014174);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014284);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000142E8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000148EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014B08);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000154C8);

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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015574);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000155F4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015650);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000156D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014EEC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001507C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022908);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014ABC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021B84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021B98);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015154);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C34);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C7C);

s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015EAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002295C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001646C);
#endif

#if FW_VERSION == 100
extern s32 D_00021C10;

s32 SuSfoWrap::ReadSfo(u8 * buf) {
    u8 *p = buf;
    SfEntryRef *ref;
    s32 i;
    s32 n;
    for (i = 0; i < 3; i++) {
        if (func_0001E0CC(this->file, D_00021C24[i], (void **) &ref) != 0) {
            continue;
        }
        {
            n = func_00015280((const char *) p, D_00021C04[i]);
            if (n > 0 && n < D_00021C04[i]) {
                if (func_0001BF30(this->file, ref, p, n) != 0) {
                    continue;
                }
            }
            p += D_00021C04[i];
        }
    }
    if (buf[0x500] < 12) {
        func_0001BF30(this->file, ref, buf + 0x500, D_00021C10);
    }
    return 0;
}

struct Obj12F9C { u32 m00, m04; s32 m08; s32 Read(u32 idx, void *buf, s32 size); };

s32 Obj12F9C::Read(u32 idx, void *buf, s32 size) {
    Obj12F9C *self = this;
    s32 r;
    s32 key, a, b, len;
    if (__builtin_expect(idx >= 4, 0)) return 0x8008400D;
    r = func_0001E0CC(self->m08, D_00021C24[idx], (s32)&key);
    if (__builtin_expect(r != 0, 0)) return 0x80083016;
    r = func_0001DCB8(self->m08, key, (s32)&a, (s32)&b, (s32)&len);
    if (__builtin_expect(r != 0, 0)) return 0x80083007;
    if (__builtin_expect(len < size, 1)) return 0x8008400D;
    r = func_0001BF30(self->m08, key, (s32)buf, size);
    if (r != 0) return 0x80083016;
    return 0;
}
#endif
