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
/* the out values are loosely typed: the struct field types steer the store/load scheduling */
enum SuDevCount { SU_DEV_COUNT_0 };
struct SuDevInfo {
    s32 f0;
    SuDevCount f1;
    s32 f2;
    long f3;
    long f4;
};

extern "C" s32 func_00014714(long *a, long *b, SuDevCount *c, s32 *d) {
    SuDevInfo st;
    s32 arg[1];
    s32 r;
    sce_paf_private_memset((s32) &st, 0, 0x14);
    arg[0] = (s32) &st;
    r = sceIoDevctl("ms0:", 0x2425818, arg, 4, 0, 0);
    if (r >= 0) {
        *a = st.f4;
        *c = st.f1;
        *b = st.f3;
        *d = st.f0;
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014714);
#endif

#if FW_VERSION < 201
s32 func_000147C0(s32 arg0) {
    return __builtin_allegrex_max(func_00011AB8(0, 0, arg0, 0, 0), -1);
}

struct DbgVtbl147F4 {
    void *f0, *f4, *f8;
    s32 (*log)(const char *, ...);
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000147F4(const u8 *titleId, const char *saveName, char *outBuf, s32 outSize) {

    if (titleId == NULL || saveName == NULL || outBuf == NULL || outSize < 0x20) {
        return 0x80084002;
    }
    sce_paf_private_memset((s32) outBuf, 0, outSize);
    if ((u32) (sce_paf_private_strlen((s32) titleId) + 1) >= 14) {
        return 0x80083014;
    }
    s32 outLen = 0;
    for (s32 i = 0; i < 13; i++) {
        if ((titleId[i] >= 'A' && titleId[i] <= 'Z') || (titleId[i] >= '0' && titleId[i] <= '9')) {
            outBuf[i] = titleId[i];
            outLen++;
        } else {
            if (i > 0) {
                if (titleId[i] == '\0') {
                    break;
                }
            }
            sce_paf_private_memset((s32) outBuf, 0, outSize);
            D_00047D24.printf("error title id\n");
            return 0x80083014;
        }
    }
    if ((u32) (sce_paf_private_strlen((s32) saveName) + 1) >= 21) {
        sce_paf_private_memset((s32) outBuf, 0, outSize);
        return 0x80083014;
    }
    s32 j;
    for (j = 0; j < 20; j++) {
        if (j > 0) {
            if (saveName[j] == '\0') {
                outBuf[outLen + j] = '\0';
                return j;
            }
        }
        u8 uc = (u8) saveName[j];
        char c = (char) uc;
        s32 ok = (c != '\\' && c != '/');
        if (!ok) {
            sce_paf_private_memset((s32) outBuf, 0, outSize);
            return 0x80083014;
        }
        if (c == ':') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '*') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '?') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '"') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '<') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '>') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '|') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        outBuf[outLen + j] = uc;
    }
    return j;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_000147F4);
#endif

#if FW_VERSION < 201
struct DbgVtbl14A00 {
    void *f0, *f4, *f8;
    s32 (*log)(const char *, ...);
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00014A00(const u8 *fileName) {
    if ((u32)(sce_paf_private_strlen((s32)fileName) + 1) >= 14) {
        goto err;
    }
    {
        s32 i = sce_paf_private_strlen((s32)fileName);
        while (i > 0) {
            if ((char)fileName[i - 1] == '.') {
                break;
            }
            i--;
        }
        if (i != 0) {
            if (sce_paf_private_memcmp(".SFO", fileName + sce_paf_private_strlen((s32)fileName) - 4, 4) == 0) {
                return 0x80083015;
            }
            if (sce_paf_private_memcmp("ICON", fileName, 4) == 0) {
                return 0x80083015;
            }
            if (sce_paf_private_memcmp("PIC", fileName, 3) == 0) {
                return 0x80083015;
            }
            if (__builtin_expect(sce_paf_private_memcmp("SND", fileName, 3) == 0, 0)) {
                return 0x80083015;
            }
        }
    }
    {
        s32 hasDot = 0;
        s32 extLen = 0;
        for (s32 idx = 0; idx < 13; idx++) {
            if ((fileName[idx] >= 'A' && fileName[idx] <= 'Z') || (fileName[idx] >= '0' && fileName[idx] <= '9')) {
                if (hasDot == 1) {
                    extLen++;
                }
                if (hasDot == 0 && idx >= 8) {
                    goto err;
                }
            } else {
                char c = (char)fileName[idx];
                if (c == '.') {
                    if (idx >= 9) {
                        goto err;
                    }
                    hasDot = 1;
                } else if (c == '\0') {
                    if (hasDot != 1) {
                        goto err;
                    }
                    if (extLen != 3) {
                        goto err;
                    }
                    return idx;
                } else {
                    D_00047D24.printf("bad fileName(index=%d, char=%c).\n", idx, c);
                    goto err;
                }
            }
        }
    }
err:
    return 0x80083015;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014A00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00005AE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00005B2C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00010480);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014A00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00005AE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00005B2C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00010480);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014A00);
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_00020610[];
extern const char D_00020618[];
s32 func_00008DEC(void *sfo, const char *path);
s32 func_00014E0C(void *sfo);
}
#endif

#if FW_VERSION == 100
s32 func_00014BE0(const char *name, u16 mode) {
    char path[0xE0];
    void *sfo;
    s32 ret;

    if (__builtin_expect(func_00009448(name) == 0, 0)) {
        sce_paf_private_sprintf(path, D_00020610, "ms0:/PSP/SAVEDATA", name);
        ret = func_00009330(path);
        if (ret != 1) {
            return ret;
        }
        sfo = ((void *(*)(s32))func_00007F74)(0x104);
        if (sfo == NULL) {
            return 0;
        }
        func_0000AEF0(sfo);
        sce_paf_private_sprintf(path, D_00020610, "ms0:/PSP/SAVEDATA", name);
        ret = func_00008DEC(sfo, path);
        if (ret != 0) {
            func_00015280((SuStateObj *)(sfo));
            return ret;
        }
        sce_paf_private_sprintf((char *)sfo + 0xC, D_00020618, path);
        ret = func_00014E0C(sfo);
        if (ret < 0) {
            func_00015280((SuStateObj *)(sfo));
            return ret;
        }
        ret = func_00015394(sfo);
        if (ret != 0) {
            func_00015280((SuStateObj *)(sfo));
            return ret;
        }
        ((SuSfoData *)sfo)->unkFA = func_000125E8(mode);
        return (s32)sfo;
    }
    return (s32)0x80083014;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020618);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020618);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020618);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020618);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020618);
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_00020610[];
s32 func_000150EC(struct SfoCtx14E0C *obj);
}
#endif

#if FW_VERSION == 100
s32 func_0000A734(SuBufHdr *arg0) {
    char path[0x100];
    s32 ret;
    s32 fd;
    if (arg0 == NULL) {
        return (s32)0x80082007;
    }
    sce_paf_private_sprintf(path, D_00020610, (char *)arg0 + 0xC, "PARAM.SFO");
    ret = func_00009330(path);
    if (ret == 1) {
        func_00015280((SuStateObj *)(arg0));
        return 0;
    }
    if (__builtin_expect(func_000150EC((struct SfoCtx14E0C *)arg0) < 0, 0)) {
        ret = (s32)0x8008200D;
        goto fail;
    }
    fd = sceIoOpen(path, 0x202, 0x1FF);
    if (fd < 0) {
        ret = fd;
        goto fail;
    }
    ret = sceIoWrite(fd, arg0->data, arg0->size);
    if (ret < 0) {
        sceIoClose(fd);
        goto fail;
    }
    ret = sceIoClose(fd);
    if (ret < 0) {
        goto fail;
    }
    func_00015280((SuStateObj *)(arg0));
    return 0;
fail:
    func_00015280((SuStateObj *)arg0);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_0000A734);
#endif
