/* cflags: -O2 -ffunction-sections */
/* compiler[152]: 1.5.1 */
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

#if FW_VERSION < 201
/* allocate the buffer pool: count buffers of size bytes (rounded up to 16) */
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_0001020C[]; /* "ms0:/PSP" */
extern const char D_0001ADA0[];
extern const char D_0001ADB4[];
extern "C" s32 func_000119C8(const char *);





/* create ms0:/PSP and ms0:/PSP/SAVEDATA when they do not exist */
extern "C" s32 func_000026B0(void) {
    s32 r;

    r = func_00009330(D_0001020C);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir(D_0001020C, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    r = func_00009330(D_0001ADA0);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir(D_0001ADA0, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    return 0;
}

extern "C" s32 func_00011834(const char *dirName, s32 title, const char *data, u16 flag) {
    char path[0xE0];
    s32 r;

    if (func_00009448(dirName) != 0) {
        return 0x80083014;
    }
    r = func_00009330(D_0001020C);
    if (r != 1) {
        if (r == (s32) 0x80010002 || r == (s32) 0x80000202) {
            r = sceIoMkdir(D_0001020C, 0x1FF);
            if (r != 0) {
                return r;
            }
        } else {
            return r;
        }
    }
    sce_paf_private_sprintf(path, D_0001ADB4, D_0001ADA0, dirName);
    r = func_00009330(path);
    if (r != 1) {
        r = sceIoMkdir(path, 0x1FF);
        if (r != 0) {
            return r;
        }
    }
    r = func_000026B0();
    if (r < 0) {
        return r;
    }
    r = func_000119C8(data);
    if (r != 0) {
        return r;
    }
    return func_00011AB8((s32) path, title, (s32) data, flag, 1);
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AD94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020234);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001020C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);
#endif

#if FW_VERSION < 201
extern const char D_0001ADA0[];
extern const char D_0001ADB4[];
extern "C" s32 func_000119C8(const char *);
#endif

#if FW_VERSION < 150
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

extern "C" s32 func_000119C8(const char *arg0) {
    const char *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        s32 n = func_00009548(p, D_0002095C[i]);
        if (n <= 0 || n > D_0002095C[i]) {
            if ((u32)i < 2) {
#if FW_VERSION == 100
                D_00047D24.printf("need system file param(%s).\n", i == 0 ? "title" : "savedata_title");
#endif
                goto err;
            }
        }
        p += D_0002095C[i];
    }
    if ((u8)arg0[0x500] >= 12) {
        D_00020A44("parental lock level : %d.\n", (u8)arg0[0x500]);
        goto err;
    }
    return 0;
err:
    return (s32)0x8008400D;
}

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

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00011AB8(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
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
#if FW_VERSION >= 150
    level = data[0x500];
    if (func_0001C328(sfo, D_0002097C[i], &level, D_0002099C[i], sizeof(level), D_0002095C[i]) != 0) {
#else
    if (func_0001C328(sfo, D_0002097C[i], data + 0x500, D_0002099C[i], 1, D_0002095C[i]) != 0) {
#endif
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

#if FW_VERSION == 103
extern "C" extern u32 D_000217B8[];
extern "C" extern void *D_000217A8[];
extern "C" extern u16 D_00021808[];

extern "C" s32 func_00011AB8(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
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
        if (func_0001C328(sfo, D_0002097C[i], p, D_00021808[i], len, D_0002095C[i]) != 0) {
            goto fail;
        }
        p += D_0002095C[i];
    }
#if FW_VERSION >= 103
    level = data[0x500];
    if (func_0001C328(sfo, D_0002097C[i], &level, D_00021808[i], sizeof(level), D_0002095C[i]) != 0) {
#else
    if (func_0001C328(sfo, D_0002097C[i], data + 0x500, D_00021808[i], 1, D_0002095C[i]) != 0) {
#endif
        goto fail;
    }
    func_0001C328(sfo, D_0002097C[4], D_000217A8[0], D_00021808[4], D_000217B8[0], D_0002095C[4]);
    if (func_0001BC10(sfo, D_0002097C[4], &entry) == 0) {
        func_0001B818(sfo, entry, D_0002095C[4]);
    }
    func_0001C328(sfo, D_0002097C[5], NULL, D_00021808[5], D_000217B8[1], D_0002095C[5]);
    if (func_0001BC10(sfo, D_0002097C[5], &entry) == 0) {
        func_0001B818(sfo, entry, D_0002095C[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001C328(sfo, D_0002097C[6], tmp, D_00021808[6], tlen, D_0002095C[6]) != 0) {
        goto fail;
    }
    if (func_0001C328(sfo, D_0002097C[7], NULL, D_00021808[7], D_000217B8[3], D_0002095C[7]) != 0) {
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

#if FW_VERSION == 102
extern "C" extern u32 D_000213E0[];
extern "C" extern void *D_000213D0[];
extern "C" extern u16 D_00021430[];

extern "C" s32 func_00011AB8(s32 path_v, s32 title_v, u8 *data, u16 flag, s8 alloc) {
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
        if (func_0001C328(sfo, D_0002097C[i], p, D_00021430[i], len, D_0002095C[i]) != 0) {
            goto fail;
        }
        p += D_0002095C[i];
    }
#if FW_VERSION >= 102
    level = data[0x500];
    if (func_0001C328(sfo, D_0002097C[i], &level, D_00021430[i], sizeof(level), D_0002095C[i]) != 0) {
#else
    if (func_0001C328(sfo, D_0002097C[i], data + 0x500, D_00021430[i], 1, D_0002095C[i]) != 0) {
#endif
        goto fail;
    }
    func_0001C328(sfo, D_0002097C[4], D_000213D0[0], D_00021430[4], D_000213E0[0], D_0002095C[4]);
    if (func_0001BC10(sfo, D_0002097C[4], &entry) == 0) {
        func_0001B818(sfo, entry, D_0002095C[4]);
    }
    func_0001C328(sfo, D_0002097C[5], NULL, D_00021430[5], D_000213E0[1], D_0002095C[5]);
    if (func_0001BC10(sfo, D_0002097C[5], &entry) == 0) {
        func_0001B818(sfo, entry, D_0002095C[5]);
    }
    sce_paf_private_sprintf(tmp, "%s", title_v);
    tlen = sce_paf_private_strlen((s32)tmp) + 1;
    if (func_0001C328(sfo, D_0002097C[6], tmp, D_00021430[6], tlen, D_0002095C[6]) != 0) {
        goto fail;
    }
    if (func_0001C328(sfo, D_0002097C[7], NULL, D_00021430[7], D_000213E0[3], D_0002095C[7]) != 0) {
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002D00(const char *name, void *out) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    sce_paf_private_sprintf(path, D_0001ADB4, D_0001ADA0, name);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        return r;
    }
    sce_paf_private_memcpy(out, st + 0x30, 0x10);
    return 0;
}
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
extern "C" s32 func_00011E08(const char *name, void *out) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    sce_paf_private_sprintf(path, D_0001ADB4, D_0001ADA0, name);
    r = sceIoGetstat(path, st);
    if (r != 0) {
        return r;
    }
    sce_paf_private_memcpy(out, st + 0x30, 0x10);
    return 0;
}
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202BC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202C8);
#endif

#if FW_VERSION < 201
s32 func_0000869C(const char *pFilePath, s32 *size) {
    u8 st[0x60];
    s32 r;

    if (pFilePath == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0001ADEC, 0x2CB, "sceSdGetFileSize", "pFilePath != NULL");
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0001ADEC, 0x2CC, "sceSdGetFileSize", "pFilePath != NULL");
#elif FW_VERSION == 103
        sce_paf_private___assert(D_0002123C, 0x2CE, "sceSdGetFileSize", "pFilePath != NULL");
#else
        sce_paf_private___assert(D_0001027C, 0x306, "sceSdGetFileSize", "pFilePath != NULL");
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001027C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0002123C);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADEC);
#endif

#if FW_VERSION < 201
s32 func_00008724(const char *pDirName, const char *pFileName, s32 *size) {
    u8 st[0x60];
    char path[0x100];
    s32 r;

    if (pFileName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0001ADEC, 0x2DF, "sceSdGetFileSize2", "pFileName != NULL");
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0001ADEC, 0x2E0, "sceSdGetFileSize2", "pFileName != NULL");
#elif FW_VERSION == 103
        sce_paf_private___assert(D_0001ADEC, 0x2E2, "sceSdGetFileSize2", "pFileName != NULL");
#else
        sce_paf_private___assert(D_0001ADEC, 0x31A, "sceSdGetFileSize2", "pFileName != NULL");
#endif
    }
    if (pDirName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0001ADEC, 0x2E0, "sceSdGetFileSize2", D_0001AE30);
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0001ADEC, 0x2E1, "sceSdGetFileSize2", D_0001AE30);
#elif FW_VERSION == 103
        sce_paf_private___assert(D_0001ADEC, 0x2E3, "sceSdGetFileSize2", D_0001AE30);
#else
        sce_paf_private___assert(D_0001ADEC, 0x31B, "sceSdGetFileSize2", D_0001AE30);
#endif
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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202C8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE30);

s32 func_00012000(const char *pDirName, s32 type, s32 *size) {
    char path[0x100];
    s32 sz;
    s32 r;

    if (pDirName == NULL) {
#if FW_VERSION == 100
        sce_paf_private___assert(D_0001ADEC, 0x2FC, "sceSdGetExtFileSize", D_0001AE30);
#elif FW_VERSION == 102
        sce_paf_private___assert(D_0001ADEC, 0x2FD, "sceSdGetExtFileSize", D_0001AE30);
#elif FW_VERSION == 103
        sce_paf_private___assert(D_0001ADEC, 0x2FF, "sceSdGetExtFileSize", D_0001AE30);
#else
        sce_paf_private___assert(D_0001ADEC, 0x337, "sceSdGetExtFileSize", D_0001AE30);
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002FAC(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}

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
        return blocks * blk + func_00002FAC(count, blk);
    }
    return blocks * blk;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION < 150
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

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
/* size of a save in blocks of `blk` bytes: PARAM.SFO, the data file and the four optional files */
s32 func_0001232C(SdSaveParam *p, u32 blk, u8 withEntries) {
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
        return blocks * blk + func_00002FAC(count, blk);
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

#if FW_VERSION >= 102 && FW_VERSION < 150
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

extern "C" s32 func_00008DEC(SdDSF_8DEC *pDSF, const char *pDirPath) {
    char path[0x100];
    SceIoStat st;
    s32 fd = -1;
    s32 ret;
#if FW_VERSION >= 150
    if (!pDSF) sce_paf_private___assert(D_0001ADEC, 0x428, "readSystemFile", "pDSF != NULL");
    if (!pDirPath) sce_paf_private___assert(D_0001ADEC, 0x429, "readSystemFile", "pDirPath != NULL");
#elif FW_VERSION == 103
    if (!pDSF) sce_paf_private___assert(D_0001ADEC, 0x404, "readSystemFile", "pDSF != NULL");
    if (!pDirPath) sce_paf_private___assert(D_0001ADEC, 0x405, "readSystemFile", "pDirPath != NULL");
#else
#if FW_VERSION >= 102
    if (!pDSF) sce_paf_private___assert(D_0001ADEC, 0x402, "readSystemFile", "pDSF != NULL");
    if (!pDirPath) sce_paf_private___assert(D_0001ADEC, 0x403, "readSystemFile", "pDirPath != NULL");
#else
    if (!pDSF) sce_paf_private___assert(D_0001ADEC, 0x3FE, "readSystemFile", "pDSF != NULL");
    if (!pDirPath) sce_paf_private___assert(D_0001ADEC, 0x3FF, "readSystemFile", "pDirPath != NULL");
#endif
#endif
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

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" s32 func_00018B90(SfFile *f, SfEntryRef *entry, const void *val, u32 len);

extern "C" s32 func_00012928(struct SuSfoWrap *obj, const u8 *buf) {
    void *entry;
    s32 i;
    const u8 *p = buf;

    for (i = 0; i < 3; i++) {
        if (func_0001BC10(obj->file, D_0002097C[i], &entry) != 0) {
            continue;
        }
        s32 n = func_00009548((const char *) p, D_0002095C[i]);
        if (n > 0 && n < D_0002095C[i]) {
            if (func_00018B90(obj->file, (SfEntryRef *) entry, p, n) != 0) {
                continue;
            }
        }
        p += D_0002095C[i];
    }
    if (buf[0x500] < 12) {
        func_00018B90(obj->file, (SfEntryRef *) entry, &buf[0x500], D_0002095C[3]);
    }
    return 0;
}

extern "C" s32 func_00012A34(struct SuSfoWrap *obj, u32 idx, const void *val, s32 len) {
    void *entry;
    const char *name;
    u32 cur;
    s32 max;
    s32 r;

    if (__builtin_expect(idx >= 4, 0)) {
        return 0x8008400D;
    }
    if (__builtin_expect(func_0001BC10(obj->file, D_0002097C[idx], &entry) != 0, 0)) {
        return 0x80083016;
    }
    if (__builtin_expect(func_0001CEAC(obj->file, entry, &name, &cur, (u32 *) &max) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(max >= len, 1)) {
        r = func_00018B90(obj->file, (SfEntryRef *) entry, val, len);
        r = r == 0;
        r = -r;
        r &= 0x7FF7CFEA;
        return r - 0x7FF7CFEA;
    }
    return 0x8008400D;
}

extern "C" s32 func_00009278(struct SuSfoWrap *obj, const char *key, void **out, s32 *size) {
    void *entry;
    const char *name;
    u32 max;
    s32 r;

    if (__builtin_expect(func_0001BC10(obj->file, key, &entry) != 0, 0)) {
        return 0x80083006;
    }
    if (__builtin_expect(func_0001BA68(obj->file, entry, out) != 0, 0)) {
        return 0x80083007;
    }
    r = func_0001CEAC(obj->file, entry, &name, (u32 *) size, &max);
    r = r == 0;
    r = -r;
    r &= 0x7FF7CFF9;
    return r - 0x7FF7CFF9;
}

extern "C" s32 func_00012BB0(SfFile *f, const char *key, void **out, u32 *size) {
    void *entry;
    const char *name;
    u32 max;
    s32 r;

    if (__builtin_expect(func_0001BC10(f, key, &entry) != 0, 0)) {
        return 0x80083006;
    }
    if (__builtin_expect(func_0001BA68(f, entry, out) != 0, 0)) {
        return 0x80083007;
    }
    r = func_0001CEAC(f, entry, &name, size, &max);
    r = r == 0;
    r = -r;
    r &= 0x7FF7CFF9;
    return r - 0x7FF7CFF9;
}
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
