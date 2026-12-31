/* cflags: -O2 -ffunction-sections */
/* compiler[152]: 1.5.1 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
void func_00017678(s32 arg) {
    if (D_00025B34 != 0) {
        D_00025B34(arg);
    }
}
#endif

#if FW_VERSION < 150
void func_00010898(SuStateObj *arg0) {
    sce_paf_private_memset((s32) &D_00025B2C, 0, 0x10);
    sce_paf_private_memcpy(&D_00025B2C, arg0, 0x10);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00010898(SuStateObj *arg0) {
    sce_paf_private_memset((s32) &D_00025B2C, 0, 0x10);
    sce_paf_private_memcpy(&D_00025B2C, arg0, 0x10);
    func_0001F664(arg0->unk00, arg0->unk08);
}
#endif

#if FW_VERSION < 250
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
#endif

#if FW_VERSION == 152
extern "C" extern const char D_00021E54[];
#endif

#if FW_VERSION == 150
extern "C" extern const char D_00021E54[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
/* create ms0:/PSP and ms0:/PSP/SAVEDATA when they do not exist */
extern "C" s32 func_000128BC(void) {
    s32 r;

    r = func_000189DC(D_00021E54);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir(D_00021E54, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    r = func_000189DC(D_0002537C);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir(D_0002537C, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00010D44(const char *arg0);

extern "C" extern const char D_00025390[];
#endif

#if FW_VERSION == 150
extern "C" s32 func_00010D44(const char *arg0);

extern "C" extern const char D_00025390[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 func_000129A0(const char *dirName, s32 title, const char *data, u16 flag) {
    char path[0xE0];
    s32 r;

    if (func_00018AF4(dirName) != 0) {
        return 0x80083014;
    }
    r = func_000189DC(D_00021E54);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir(D_00021E54, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    sce_paf_private_sprintf(path, D_00025390, D_0002537C, dirName);
    r = func_000189DC(path);
    if (r != 1) {
        r = sceIoMkdir(path, 0x1FF);
        if (r != 0) {
            return r;
        }
    }
    r = func_000128BC();
    if (r < 0) {
        return r;
    }
    r = func_00010D44(data);
    if (r != 0) {
        return r;
    }
    return func_000179AC((s32) path, title, (s32) data, flag, 1);
}
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025370);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FD24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00021E54);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002537C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025390);
#endif

#if FW_VERSION < 250
extern const char D_0002537C[];
extern const char D_00025390[];
extern "C" s32 func_00010D44(const char *);
#endif

#if FW_VERSION < 150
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

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002537C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025390);
#endif

#if FW_VERSION < 250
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
#if FW_VERSION == 100
                D_00025B2C.printf("need system file param(%s).\n", i == 0 ? "title" : "savedata_title");
#endif
                goto err;
            }
        }
        p += D_00020510[i];
    }
    if ((u8)arg0[0x500] >= 12) {
        D_000205D4("parental lock level : %d.\n", (u8)arg0[0x500]);
        goto err;
    }
    return 0;
err:
    return (s32)0x8008400D;
}

struct SfoObj179AC {
    u8 *buf;
    u32 size;
    SfFile *sfo;
    char path[0xEE];
    u16 flagFA;
    u8 padFC[8];
};

extern "C" {
extern void *D_000204F0[];
extern u32 D_00020500[];
extern u16 D_00020550[];
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000179AC(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
    char tmp[0x40];
    SfFile *sfo = NULL;
    void *entry;
    u32 sfoSize = 0;
    u8 *p;
    s32 i;
    s32 tlen;
    SfoObj179AC *obj = (SfoObj179AC *)func_00017620(0x104);
    if (obj == NULL) {
        return 0;
    }
    func_0001A59C((SuSfoData *)obj);
    if (func_00018D88(&sfo) < 0) {
        goto fail;
    }
    p = data;
    for (i = 0; i < 3; i++) {
        s32 len = func_00018BF4((const char *)p, D_00020510[i]);
        if (func_0001BF48(sfo, D_00020530[i], p, D_00020550[i], len, D_00020510[i]) != 0) {
            goto fail;
        }
        p += D_00020510[i];
    }
    if (func_0001BF48(sfo, D_00020530[i], data + 0x500, D_00020550[i], 1, D_00020510[i]) != 0) {
        goto fail;
    }
    func_0001BF48(sfo, D_00020530[4], D_000204F0[0], D_00020550[4], D_00020500[0], D_00020510[4]);
    if (func_0001B830(sfo, D_00020530[4], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[4]);
    }
    func_0001BF48(sfo, D_00020530[5], NULL, D_00020550[5], D_00020500[1], D_00020510[5]);
    if (func_0001B830(sfo, D_00020530[5], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001BF48(sfo, D_00020530[6], tmp, D_00020550[6], tlen, D_00020510[6]) != 0) {
        goto fail;
    }
    if (func_0001BF48(sfo, D_00020530[7], NULL, D_00020550[7], D_00020500[3], D_00020510[7]) != 0) {
        goto fail;
    }
    if (func_0001A43C(sfo, &sfoSize) != 0) {
        goto fail;
    }
    if (alloc == 0) {
        func_00018C48(sfo);
        func_000145FC((SuStateObj *)(obj));
        return sfoSize;
    }
    obj->buf = (u8 *)func_00017620(((sfoSize + 15) >> 4) << 4);
    if (obj->buf == NULL) {
        goto fail;
    }
    obj->size = sfoSize;
    sce_paf_private_memset(obj->buf + sfoSize, 0, (((sfoSize + 15) >> 4) << 4) - sfoSize);
    if (func_0001A37C((char *)obj->buf, obj->size, (s32)sfo) != 0) {
        goto fail;
    }
    func_00018C48(sfo);
    obj->sfo = NULL;
    func_00018198(obj->buf, &obj->sfo);
    sce_paf_private_sprintf(obj->path, "%s", path_v);
    obj->flagFA = func_00011964(flag);
    return (s32)obj;
fail:
    func_00018C48(sfo);
    func_000145FC((SuStateObj *)(obj));
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" extern u32 D_000224E8[];
extern "C" extern void *D_000224D8[];
extern "C" extern u16 D_00022538[];
struct SfoObj11AB8 {
    u8 *buf;
    u32 size;
    SfFile *sfo;
    char path[0xEE];
    u16 flagFA;
    u8 padFC[8];
};

extern "C" s32 func_000179AC(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
    char tmp[0x40];
    SfFile *sfo = NULL;
#if FW_VERSION >= 150
    s32 level;
#endif
    void *entry;
    u32 sfoSize = 0;
    u8 *p;
    s32 i;
    s32 tlen;
    SfoObj11AB8 *obj = (SfoObj11AB8 *)func_00017620(0x104);
    if (obj == NULL) {
        return 0;
    }
    func_0001A59C((SuSfoData *)obj);
    if (func_00018D88(&sfo) < 0) {
        goto fail;
    }
    p = data;
    for (i = 0; i < 3; i++) {
        s32 len = func_00018BF4((const char *)p, D_00020510[i]);
        if (func_0001BF48(sfo, D_00020530[i], p, D_00022538[i], len, D_00020510[i]) != 0) {
            goto fail;
        }
        p += D_00020510[i];
    }
#if FW_VERSION >= 150
    level = data[0x500];
    if (func_0001BF48(sfo, D_00020530[i], &level, D_00022538[i], sizeof(level), D_00020510[i]) != 0) {
#else
    if (func_0001BF48(sfo, D_00020530[i], data + 0x500, D_00022538[i], 1, D_00020510[i]) != 0) {
#endif
        goto fail;
    }
    func_0001BF48(sfo, D_00020530[4], D_000224D8[0], D_00022538[4], D_000224E8[0], D_00020510[4]);
    if (func_0001B830(sfo, D_00020530[4], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[4]);
    }
    func_0001BF48(sfo, D_00020530[5], NULL, D_00022538[5], D_000224E8[1], D_00020510[5]);
    if (func_0001B830(sfo, D_00020530[5], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001BF48(sfo, D_00020530[6], tmp, D_00022538[6], tlen, D_00020510[6]) != 0) {
        goto fail;
    }
    if (func_0001BF48(sfo, D_00020530[7], NULL, D_00022538[7], D_000224E8[3], D_00020510[7]) != 0) {
        goto fail;
    }
    if (func_0001A43C(sfo, &sfoSize) != 0) {
        goto fail;
    }
    if (alloc == 0) {
        func_00018C48(sfo);
        func_000145FC((SuStateObj *)(obj));
        return sfoSize;
    }
    obj->buf = (u8 *)func_00017620(((sfoSize + 15) >> 4) << 4);
    if (obj->buf == NULL) {
        goto fail;
    }
    obj->size = sfoSize;
    sce_paf_private_memset(obj->buf + sfoSize, 0, (((sfoSize + 15) >> 4) << 4) - sfoSize);
    if (func_0001A37C((char *)obj->buf, obj->size, (s32)sfo) != 0) {
        goto fail;
    }
    func_00018C48(sfo);
    obj->sfo = NULL;
    func_00018198(obj->buf, &obj->sfo);
    sce_paf_private_sprintf(obj->path, "%s", path_v);
    obj->flagFA = func_00011964(flag);
    return (s32)obj;
fail:
    func_00018C48(sfo);
    func_000145FC((SuStateObj *)(obj));
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" extern u32 D_000224F8[];
extern "C" extern void *D_000224E8[];
extern "C" extern u16 D_00022548[];
struct SfoObj11AB8 {
    u8 *buf;
    u32 size;
    SfFile *sfo;
    char path[0xEE];
    u16 flagFA;
    u8 padFC[8];
};

extern "C" s32 func_000179AC(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
    char tmp[0x40];
    SfFile *sfo = NULL;
#if FW_VERSION >= 150
    s32 level;
#endif
    void *entry;
    u32 sfoSize = 0;
    u8 *p;
    s32 i;
    s32 tlen;
    SfoObj11AB8 *obj = (SfoObj11AB8 *)func_00017620(0x104);
    if (obj == NULL) {
        return 0;
    }
    func_0001A59C((SuSfoData *)obj);
    if (func_00018D88(&sfo) < 0) {
        goto fail;
    }
    p = data;
    for (i = 0; i < 3; i++) {
        s32 len = func_00018BF4((const char *)p, D_00020510[i]);
        if (func_0001BF48(sfo, D_00020530[i], p, D_00022548[i], len, D_00020510[i]) != 0) {
            goto fail;
        }
        p += D_00020510[i];
    }
#if FW_VERSION >= 150
    level = data[0x500];
    if (func_0001BF48(sfo, D_00020530[i], &level, D_00022548[i], sizeof(level), D_00020510[i]) != 0) {
#else
    if (func_0001BF48(sfo, D_00020530[i], data + 0x500, D_00022548[i], 1, D_00020510[i]) != 0) {
#endif
        goto fail;
    }
    func_0001BF48(sfo, D_00020530[4], D_000224E8[0], D_00022548[4], D_000224F8[0], D_00020510[4]);
    if (func_0001B830(sfo, D_00020530[4], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[4]);
    }
    func_0001BF48(sfo, D_00020530[5], NULL, D_00022548[5], D_000224F8[1], D_00020510[5]);
    if (func_0001B830(sfo, D_00020530[5], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001BF48(sfo, D_00020530[6], tmp, D_00022548[6], tlen, D_00020510[6]) != 0) {
        goto fail;
    }
    if (func_0001BF48(sfo, D_00020530[7], NULL, D_00022548[7], D_000224F8[3], D_00020510[7]) != 0) {
        goto fail;
    }
    if (func_0001A43C(sfo, &sfoSize) != 0) {
        goto fail;
    }
    if (alloc == 0) {
        func_00018C48(sfo);
        func_000145FC((SuStateObj *)(obj));
        return sfoSize;
    }
    obj->buf = (u8 *)func_00017620(((sfoSize + 15) >> 4) << 4);
    if (obj->buf == NULL) {
        goto fail;
    }
    obj->size = sfoSize;
    sce_paf_private_memset(obj->buf + sfoSize, 0, (((sfoSize + 15) >> 4) << 4) - sfoSize);
    if (func_0001A37C((char *)obj->buf, obj->size, (s32)sfo) != 0) {
        goto fail;
    }
    func_00018C48(sfo);
    obj->sfo = NULL;
    func_00018198(obj->buf, &obj->sfo);
    sce_paf_private_sprintf(obj->path, "%s", path_v);
    obj->flagFA = func_00011964(flag);
    return (s32)obj;
fail:
    func_00018C48(sfo);
    func_000145FC((SuStateObj *)(obj));
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" extern u32 D_00021258[];
extern "C" extern void *D_00021248[];
extern "C" extern u16 D_000212A8[];
struct SfoObj11AB8 {
    u8 *buf;
    u32 size;
    SfFile *sfo;
    char path[0xEE];
    u16 flagFA;
    u8 padFC[8];
};

extern "C" s32 func_000179AC(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
    char tmp[0x40];
    SfFile *sfo = NULL;
#if FW_VERSION >= 103
    s32 level;
#endif
    void *entry;
    u32 sfoSize = 0;
    u8 *p;
    s32 i;
    s32 tlen;
    SfoObj11AB8 *obj = (SfoObj11AB8 *)func_00017620(0x104);
    if (obj == NULL) {
        return 0;
    }
    func_0001A59C((SuSfoData *)obj);
    if (func_00018D88(&sfo) < 0) {
        goto fail;
    }
    p = data;
    for (i = 0; i < 3; i++) {
        s32 len = func_00018BF4((const char *)p, D_00020510[i]);
        if (func_0001BF48(sfo, D_00020530[i], p, D_000212A8[i], len, D_00020510[i]) != 0) {
            goto fail;
        }
        p += D_00020510[i];
    }
#if FW_VERSION >= 103
    level = data[0x500];
    if (func_0001BF48(sfo, D_00020530[i], &level, D_000212A8[i], sizeof(level), D_00020510[i]) != 0) {
#else
    if (func_0001BF48(sfo, D_00020530[i], data + 0x500, D_000212A8[i], 1, D_00020510[i]) != 0) {
#endif
        goto fail;
    }
    func_0001BF48(sfo, D_00020530[4], D_00021248[0], D_000212A8[4], D_00021258[0], D_00020510[4]);
    if (func_0001B830(sfo, D_00020530[4], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[4]);
    }
    func_0001BF48(sfo, D_00020530[5], NULL, D_000212A8[5], D_00021258[1], D_00020510[5]);
    if (func_0001B830(sfo, D_00020530[5], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001BF48(sfo, D_00020530[6], tmp, D_000212A8[6], tlen, D_00020510[6]) != 0) {
        goto fail;
    }
    if (func_0001BF48(sfo, D_00020530[7], NULL, D_000212A8[7], D_00021258[3], D_00020510[7]) != 0) {
        goto fail;
    }
    if (func_0001A43C(sfo, &sfoSize) != 0) {
        goto fail;
    }
    if (alloc == 0) {
        func_00018C48(sfo);
        func_000145FC((SuStateObj *)(obj));
        return sfoSize;
    }
    obj->buf = (u8 *)func_00017620(((sfoSize + 15) >> 4) << 4);
    if (obj->buf == NULL) {
        goto fail;
    }
    obj->size = sfoSize;
    sce_paf_private_memset(obj->buf + sfoSize, 0, (((sfoSize + 15) >> 4) << 4) - sfoSize);
    if (func_0001A37C((char *)obj->buf, obj->size, (s32)sfo) != 0) {
        goto fail;
    }
    func_00018C48(sfo);
    obj->sfo = NULL;
    func_00018198(obj->buf, &obj->sfo);
    sce_paf_private_sprintf(obj->path, "%s", path_v);
    obj->flagFA = func_00011964(flag);
    return (s32)obj;
fail:
    func_00018C48(sfo);
    func_000145FC((SuStateObj *)(obj));
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" extern u32 D_00020E84[];
extern "C" extern void *D_00020E74[];
extern "C" extern u16 D_00020ED4[];
struct SfoObj11AB8 {
    u8 *buf;
    u32 size;
    SfFile *sfo;
    char path[0xEE];
    u16 flagFA;
    u8 padFC[8];
};

extern "C" s32 func_000179AC(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
    char tmp[0x40];
    SfFile *sfo = NULL;
#if FW_VERSION >= 102
    s32 level;
#endif
    void *entry;
    u32 sfoSize = 0;
    u8 *p;
    s32 i;
    s32 tlen;
    SfoObj11AB8 *obj = (SfoObj11AB8 *)func_00017620(0x104);
    if (obj == NULL) {
        return 0;
    }
    func_0001A59C((SuSfoData *)obj);
    if (func_00018D88(&sfo) < 0) {
        goto fail;
    }
    p = data;
    for (i = 0; i < 3; i++) {
        s32 len = func_00018BF4((const char *)p, D_00020510[i]);
        if (func_0001BF48(sfo, D_00020530[i], p, D_00020ED4[i], len, D_00020510[i]) != 0) {
            goto fail;
        }
        p += D_00020510[i];
    }
#if FW_VERSION >= 102
    level = data[0x500];
    if (func_0001BF48(sfo, D_00020530[i], &level, D_00020ED4[i], sizeof(level), D_00020510[i]) != 0) {
#else
    if (func_0001BF48(sfo, D_00020530[i], data + 0x500, D_00020ED4[i], 1, D_00020510[i]) != 0) {
#endif
        goto fail;
    }
    func_0001BF48(sfo, D_00020530[4], D_00020E74[0], D_00020ED4[4], D_00020E84[0], D_00020510[4]);
    if (func_0001B830(sfo, D_00020530[4], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[4]);
    }
    func_0001BF48(sfo, D_00020530[5], NULL, D_00020ED4[5], D_00020E84[1], D_00020510[5]);
    if (func_0001B830(sfo, D_00020530[5], &entry) == 0) {
        func_0001B438(sfo, entry, D_00020510[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001BF48(sfo, D_00020530[6], tmp, D_00020ED4[6], tlen, D_00020510[6]) != 0) {
        goto fail;
    }
    if (func_0001BF48(sfo, D_00020530[7], NULL, D_00020ED4[7], D_00020E84[3], D_00020510[7]) != 0) {
        goto fail;
    }
    if (func_0001A43C(sfo, &sfoSize) != 0) {
        goto fail;
    }
    if (alloc == 0) {
        func_00018C48(sfo);
        func_000145FC((SuStateObj *)(obj));
        return sfoSize;
    }
    obj->buf = (u8 *)func_00017620(((sfoSize + 15) >> 4) << 4);
    if (obj->buf == NULL) {
        goto fail;
    }
    obj->size = sfoSize;
    sce_paf_private_memset(obj->buf + sfoSize, 0, (((sfoSize + 15) >> 4) << 4) - sfoSize);
    if (func_0001A37C((char *)obj->buf, obj->size, (s32)sfo) != 0) {
        goto fail;
    }
    func_00018C48(sfo);
    obj->sfo = NULL;
    func_00018198(obj->buf, &obj->sfo);
    sce_paf_private_sprintf(obj->path, "%s", path_v);
    obj->flagFA = func_00011964(flag);
    return (s32)obj;
fail:
    func_00018C48(sfo);
    func_000145FC((SuStateObj *)(obj));
    return 0;
}
#endif

#if FW_VERSION < 103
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
extern "C" s32 func_00017CCC(const char *name, void *out) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    sce_paf_private_sprintf(path, D_00025390, D_0002537C, name);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        return r;
    }
    sce_paf_private_memcpy(out, st + 0x30, 0x10);
    return 0;
}
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FDAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FDB8);
#endif

#if FW_VERSION == 103
extern const char D_00020C1C[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern const char D_00021EC4[];
#endif

#if FW_VERSION < 250
s32 func_00017D48(const char *pFilePath, s32 *size) {
    u8 st[0x60];
    s32 r;

    if (pFilePath == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_000253C8, 0x2CB, "sceSdGetFileSize", "pFilePath != NULL");
#elif FW_VERSION == 102
        sce_paf_private___assert(D_000253C8, 0x2CC, "sceSdGetFileSize", "pFilePath != NULL");
#elif FW_VERSION == 103
        sce_paf_private___assert(D_00020C1C, 0x2CE, "sceSdGetFileSize", "pFilePath != NULL");
#else
        sce_paf_private___assert(D_00021EC4, 0x306, "sceSdGetFileSize", "pFilePath != NULL");
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00021EC4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00020C1C);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000253C8);
#endif

#if FW_VERSION < 250
s32 func_00017DD0(const char *pDirName, const char *pFileName, s32 *size) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    if (pFileName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_000253C8, 0x2DF, "sceSdGetFileSize2", "pFileName != NULL");
#elif FW_VERSION == 102
        sce_paf_private___assert(D_000253C8, 0x2E0, "sceSdGetFileSize2", "pFileName != NULL");
#elif FW_VERSION == 103
        sce_paf_private___assert(D_000253C8, 0x2E2, "sceSdGetFileSize2", "pFileName != NULL");
#else
        sce_paf_private___assert(D_000253C8, 0x31A, "sceSdGetFileSize2", "pFileName != NULL");
#endif
    }
    if (pDirName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_000253C8, 0x2E0, "sceSdGetFileSize2", D_0002540C);
#elif FW_VERSION == 102
        sce_paf_private___assert(D_000253C8, 0x2E1, "sceSdGetFileSize2", D_0002540C);
#elif FW_VERSION == 103
        sce_paf_private___assert(D_000253C8, 0x2E3, "sceSdGetFileSize2", D_0002540C);
#else
        sce_paf_private___assert(D_000253C8, 0x31B, "sceSdGetFileSize2", D_0002540C);
#endif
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FDB8);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002540C);

s32 func_0001137C(const char *pDirName, s32 type, s32 *size) {
    char path[0x100];
    s32 sz;
    s32 r;

    if (pDirName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_000253C8, 0x2FC, "sceSdGetExtFileSize", D_0002540C);
#elif FW_VERSION == 102
        sce_paf_private___assert(D_000253C8, 0x2FD, "sceSdGetExtFileSize", D_0002540C);
#elif FW_VERSION == 103
        sce_paf_private___assert(D_000253C8, 0x2FF, "sceSdGetExtFileSize", D_0002540C);
#else
        sce_paf_private___assert(D_000253C8, 0x337, "sceSdGetExtFileSize", D_0002540C);
#endif
    }
    sce_paf_private_sprintf(path, D_0001FDB8, D_0002537C, pDirName, D_00020560[type]);
    r = func_00017D48(path, &sz);
    if (r < 0) {
        return r;
    }
    *size = sz;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_000131B8(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}

extern "C" s32 func_000131E0(const char *dirName, s32 (*isCanceled)(s32), s32 job, u32 blk, u8 withEntries) {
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
        if ((ent.d_stat.st_mode & 0xF000) == 0x2000 || (ent.d_stat.st_mode & 0xF000) == 0x4000) {
            count++;
            blocks += ((u32) ent.d_stat.st_size + blk - 1) / blk;
        }
    }
    sceIoDclose(fd);
    if (withEntries) {
        return blocks * blk + func_000131B8(count, blk);
    }
    return blocks * blk;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00011EB8(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 250
extern "C" const char D_00025390[];

/* total size of a save data directory in blocks of `blk` bytes (+ the directory entries when `withEntries`) */
#endif

#if FW_VERSION < 150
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
#if FW_VERSION >= 150
    s32 size = blocks * blk;
    if (withEntries) {
        size += func_00011438(count, blk);
    }
    return size;
#else
    if (withEntries) {
        return blocks * blk + func_00011438(count, blk);
    }
    return blocks * blk;
#endif
}
#endif

#if FW_VERSION == 100
/* size of a save in blocks of `blk` bytes: PARAM.SFO, the data file and the four optional files */
s32 func_000116A8(SdSaveParam *p, u32 blk, u8 withEntries) {
#if FW_VERSION >= 150
    s32 ret;
    s32 count = 2;
    u32 blocks = (0x1330 + blk - 1) / blk + (p->dataSize + 0x10 + blk - 1) / blk;

    if (p->icon0.buf != 0 && p->icon0.size != 0) {
        count++;
        blocks += (p->icon0.size + blk - 1) / blk;
    } else if (p->icon0.path != 0) {
        SceIoStat st;
        ret = sceIoGetstat(p->icon0.path, &st);
        if (ret != 0) {
            return ret;
        }
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (p->icon1.buf != 0 && p->icon1.size != 0) {
        count++;
        blocks += (p->icon1.size + blk - 1) / blk;
    } else if (p->icon1.path != 0) {
        SceIoStat st;
        ret = sceIoGetstat(p->icon1.path, &st);
        if (ret != 0) {
            return ret;
        }
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (p->pic1.buf != 0 && p->pic1.size != 0) {
        count++;
        blocks += (p->pic1.size + blk - 1) / blk;
    } else if (p->pic1.path != 0) {
        SceIoStat st;
        ret = sceIoGetstat(p->pic1.path, &st);
        if (ret != 0) {
            return ret;
        }
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (p->snd0.buf != 0 && p->snd0.size != 0) {
        count++;
        blocks += (p->snd0.size + blk - 1) / blk;
    } else if (p->snd0.path != 0) {
        SceIoStat st;
        ret = sceIoGetstat(p->snd0.path, &st);
        if (ret != 0) {
            return ret;
        }
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    ret = blocks * blk;
    if (withEntries) {
        ret += func_00011438(count, blk);
    }
    return ret;
#else
    SceIoStat st;
    s32 count = 2;
#if FW_VERSION >= 102
    u32 blocks = (0x1330 + blk - 1) / blk + (p->dataSize + 0x10 + blk - 1) / blk;
#else
    u32 blocks = (0x1330 + blk - 1) / blk + (p->dataSize + blk - 1) / blk;
#endif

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
#endif
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000116A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
/* size of a save in blocks of `blk` bytes: PARAM.SFO, the data file and the four optional files */
extern "C" s32 func_000116A8(SdSaveParam *p, u32 blk, u8 withEntries) {
#if FW_VERSION >= 150
    SceIoStat st;
    s32 ret;
    s32 count = 2;
    u32 blocks = (0x1330 + blk - 1) / blk + (p->dataSize + 0x10 + blk - 1) / blk;

    if (p->icon0.buf != 0 && p->icon0.size != 0) {
        count++;
        blocks += (p->icon0.size + blk - 1) / blk;
    } else if (p->icon0.path != 0) {
        SceIoStat st0;
        ret = sceIoGetstat(p->icon0.path, &st0);
        if (ret != 0) {
            return ret;
        }
        count++;
        blocks += (st0.st_size + (blk - 1)) / blk;
    }
    if (p->icon1.buf != 0 && p->icon1.size != 0) {
        count++;
        blocks += (p->icon1.size + blk - 1) / blk;
    } else if (p->icon1.path != 0) {
        ret = sceIoGetstat(p->icon1.path, &st);
        if (ret != 0) {
            return ret;
        }
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (p->pic1.buf != 0 && p->pic1.size != 0) {
        count++;
        blocks += (p->pic1.size + blk - 1) / blk;
    } else if (p->pic1.path != 0) {
        ret = sceIoGetstat(p->pic1.path, &st);
        if (ret != 0) {
            return ret;
        }
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (p->snd0.buf != 0 && p->snd0.size != 0) {
        count++;
        blocks += (p->snd0.size + blk - 1) / blk;
    } else if (p->snd0.path != 0) {
        ret = sceIoGetstat(p->snd0.path, &st);
        if (ret != 0) {
            return ret;
        }
        count++;
        blocks += (st.st_size + (blk - 1)) / blk;
    }
    if (withEntries) {
        return blocks * blk + func_000131B8(count, blk);
    }
    return blocks * blk;
#else
    SceIoStat st;
    s32 count = 2;
#if FW_VERSION >= 102
    u32 blocks = (0x1330 + blk - 1) / blk + (p->dataSize + 0x10 + blk - 1) / blk;
#else
    u32 blocks = (0x1330 + blk - 1) / blk + (p->dataSize + blk - 1) / blk;
#endif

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
#endif
}
#endif

#if FW_VERSION < 250
u32 func_00011964(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

struct SdDSF_18498 {
    void *buf;
    s32 size;
    SfFile *sf;
};
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 250)
extern "C" s32 func_00018498(struct SdDSF_18498 *pDSF, const char *pDirPath) {
    char path[0x100];
    SceIoStat st;
    s32 fd = -1;
    s32 ret;
#if FW_VERSION >= 150
    if (!pDSF) sce_paf_private___assert(D_000253C8, 0x428, "readSystemFile", "pDSF != NULL");
#elif FW_VERSION >= 102
    if (!pDSF) sce_paf_private___assert(D_000253C8, 0x402, "readSystemFile", "pDSF != NULL");
#else
    if (!pDSF) sce_paf_private___assert(D_000253C8, 0x3FE, "readSystemFile", "pDSF != NULL");
#endif
#if FW_VERSION >= 150
    if (!pDirPath) sce_paf_private___assert(D_000253C8, 0x429, "readSystemFile", "pDirPath != NULL");
#elif FW_VERSION >= 102
    if (!pDirPath) sce_paf_private___assert(D_000253C8, 0x403, "readSystemFile", "pDirPath != NULL");
#else
    if (!pDirPath) sce_paf_private___assert(D_000253C8, 0x3FF, "readSystemFile", "pDirPath != NULL");
#endif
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018498);
#endif

#if FW_VERSION < 250
s32 func_000186CC(s32 h, u8 *buf) {
    void *data = NULL;
    s32 size;
    u8 *p = buf;
    sce_paf_private_memset((s32)buf, 0, 0x500);
    for (s32 i = 0; i < 3; i++) {
        func_00018924((void *)h, D_00020530[i], &data, &size);
        sce_paf_private_memcpy(p, data, size);
        p[D_00020510[i] - 1] = 0;
        p += D_00020510[i];
    }
    func_00018924((void *)h, D_00020530[3], &data, &size);
    buf[0x500] = ((u8 *)data)[0];
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
extern "C" s32 func_000187B0(SfFile *f, SfEntryRef *entry, const void *val, u32 len);

extern "C" s32 func_00011CA4(struct SuSfoWrap *obj, const u8 *buf) {
    void *entry;
    s32 i;
    const u8 *p = buf;

    for (i = 0; i < 3; i++) {
        if (func_0001B830(obj->file, D_00020530[i], &entry) != 0) {
            continue;
        }
        s32 n = func_00018BF4((const char *) p, D_00020510[i]);
        if (n > 0 && n < D_00020510[i]) {
            if (func_000187B0(obj->file, (SfEntryRef *) entry, p, n) != 0) {
                continue;
            }
        }
        p += D_00020510[i];
    }
    if (buf[0x500] < 12) {
        func_000187B0(obj->file, (SfEntryRef *) entry, &buf[0x500], D_00020510[3]);
    }
    return 0;
}

extern "C" s32 func_00011DB0(struct SuSfoWrap *obj, u32 idx, const void *val, s32 len) {
    void *entry;
    const char *name;
    u32 cur;
    s32 max;
    s32 r;

    if (__builtin_expect(idx >= 4, 0)) {
        return 0x8008400D;
    }
    if (__builtin_expect(func_0001B830(obj->file, D_00020530[idx], &entry) != 0, 0)) {
        return 0x80083016;
    }
    if (__builtin_expect(func_0001CACC(obj->file, entry, &name, &cur, (u32 *) &max) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(max >= len, 1)) {
        r = func_000187B0(obj->file, (SfEntryRef *) entry, val, len);
        r = r == 0;
        r = -r;
        r &= 0x7FF7CFEA;
        return r - 0x7FF7CFEA;
    }
    return 0x8008400D;
}

extern "C" s32 func_00018924(struct SuSfoWrap *obj, const char *key, void **out, s32 *size) {
    void *entry;
    const char *name;
    u32 max;
    s32 r;

    if (__builtin_expect(func_0001B830(obj->file, key, &entry) != 0, 0)) {
        return (s32) 0x80083006;
    }
    if (__builtin_expect(func_0001B688(obj->file, (SfEntryRef *) entry, out) != 0, 0)) {
        return (s32) 0x80083007;
    }
    r = func_0001CACC(obj->file, (SfEntryRef *) entry, &name, (u32 *) size, &max);
    r = r == 0;
    r = -r;
    r &= 0x7FF7CFF9;
    return r - 0x7FF7CFF9;
}

extern "C" s32 func_00011F2C(SfFile *f, const char *key, void **out, s32 *size) {
    void *entry;
    const char *name;
    u32 max;
    s32 r;

    if (__builtin_expect(func_0001B830(f, key, &entry) != 0, 0)) {
        return (s32) 0x80083006;
    }
    if (__builtin_expect(func_0001B688(f, (SfEntryRef *) entry, out) != 0, 0)) {
        return (s32) 0x80083007;
    }
    r = func_0001CACC(f, (SfEntryRef *) entry, &name, (u32 *) size, &max);
    r = r == 0;
    r = -r;
    r &= 0x7FF7CFF9;
    return r - 0x7FF7CFF9;
}
#endif

#if FW_VERSION == 100
s32 func_00011CA4(SuSfoWrap *obj, u8 *buf) {
    u8 *p = buf;
    SfEntryRef *ref;
    s32 i;
    s32 n;
    for (i = 0; i < 3; i++) {
        if (func_0001B830(obj->file, D_00020530[i], (void **) &ref) != 0) {
            continue;
        }
        {
            n = func_00018BF4((const char *) p, D_00020510[i]);
            if (n > 0 && n < D_00020510[i]) {
                if (func_000187B0(obj->file, ref, p, n) != 0) {
                    continue;
                }
            }
            p += D_00020510[i];
        }
    }
    if (buf[0x500] < 12) {
        func_000187B0(obj->file, ref, buf + 0x500, D_00020510[3]);
    }
    return 0;
}
#endif

#if FW_VERSION < 250
struct Obj11DB0 { u32 m00, m04; s32 m08; s32 Read(u32 idx, void *buf, s32 size); };
#endif

#if FW_VERSION == 100
s32 Obj11DB0::Read(u32 idx, void *buf, s32 size) {
    Obj11DB0 *self = this;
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
#endif

#if FW_VERSION == 102
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"
#endif
